/*
 * XREFs of LdrpLoadKnownDll
 * Callers:
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpLoadDependentModuleInternal
 * Callees:
 *     LdrpCheckKnownDllFullPath
 *     LdrpFindKnownDll
 *     LdrpFindLoadedDllByNameLockHeld
 *     LdrpHashUnicodeString
 *     LdrpLoadContextReplaceModule
 *     LdrpLogDllState
 *     LdrpMapDllWithSectionHandle
 *     NtClose
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall LdrpLoadKnownDll(UNICODE_STRING *p_Source)
{
  int v1; // eax
  wchar_t *Buffer; // rdi
  __int64 v3; // rbx
  char v4; // al
  __int64 v5; // rsi
  __int64 result; // rax
  unsigned int LoadedDllByNameLockHeld; // edi
  UNICODE_STRING Source; // [rsp+30h] [rbp-28h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp+8h] BYREF
  volatile signed __int32 *v10; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(_DWORD *)&p_Source[2].Length;
  Buffer = p_Source[3].Buffer;
  Handle = 0LL;
  v3 = (__int64)p_Source;
  Source = 0LL;
  if ( (v1 & 0x200) != 0 )
  {
    v4 = LdrpCheckKnownDllFullPath((__int64)p_Source, (__int64)&Source);
    p_Source = &Source;
  }
  else
  {
    v4 = (v1 & 0x20) != 0 && (v1 & 8) == 0;
  }
  if ( !v4 )
  {
    return 3221225781LL;
  }
  v5 = (__int64)(Buffer + 36);
  result = LdrpFindKnownDll(p_Source, (PUNICODE_STRING)(Buffer + 44), (PUNICODE_STRING)(Buffer + 36), &Handle);
  if ( (int)result >= 0 )
  {
    LdrpLogDllState(*((_QWORD *)Buffer + 6), (__int64)(Buffer + 36), 0x14A5u);
    v10 = 0LL;
    *((_DWORD *)Buffer + 66) = LdrpHashUnicodeString(Buffer + 44);
    RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
    LoadedDllByNameLockHeld = LdrpFindLoadedDllByNameLockHeld(
                                Buffer + 44,
                                Buffer + 36,
                                *(_DWORD *)(v3 + 32),
                                &v10,
                                *((_DWORD *)Buffer + 66));
    RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
    if ( v10 )
    {
      LdrpLoadContextReplaceModule(v3, (__int64)v10);
    }
    else
    {
      LdrpLogDllState(0, v5, 0x14AAu);
      LoadedDllByNameLockHeld = LdrpMapDllWithSectionHandle(v3, Handle);
    }
    NtClose(Handle);
    return LoadedDllByNameLockHeld;
  }
  return result;
}
