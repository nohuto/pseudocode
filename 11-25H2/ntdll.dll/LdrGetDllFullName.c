/*
 * XREFs of LdrGetDllFullName
 * Callers:
 *     GetModuleFullPathNameUnicode
 * Callees:
 *     LdrpDereferenceModule
 *     memmove
 *     RtlAcquireSRWLockShared
 *     RtlReleaseSRWLockShared
 */

NTSTATUS LdrGetDllFullName(PVOID DllHandle, PUNICODE_STRING FullDllName)
{
  NTSTATUS v4; // edi
  __int64 v5; // rbp
  unsigned __int64 Root; // rcx
  unsigned __int64 v7; // rax
  __int64 v8; // rax
  unsigned __int16 *v9; // rbx
  unsigned int MaximumLength; // eax
  const void *v11; // rdx
  wchar_t *Buffer; // r14
  unsigned __int64 v13; // rsi
  _QWORD *SubSystemTib; // rax
  unsigned __int16 *v16; // rax

  v4 = 0;
  if ( !DllHandle )
  {
    v5 = LdrpImageEntry;
    SubSystemTib = NtCurrentTeb()->NtTib.SubSystemTib;
    v9 = (unsigned __int16 *)(LdrpImageEntry + 72);
    if ( SubSystemTib )
    {
      v16 = (unsigned __int16 *)SubSystemTib[1];
      if ( v16 )
      {
        v9 = v16;
      }
    }
    goto LABEL_21;
  }
  v5 = 0LL;
  if ( DllHandle == LdrpSystemDllBase )
  {
    v5 = LdrpNtDllDataTableEntry;
    goto LABEL_18;
  }
  RtlAcquireSRWLockShared(&LdrpModuleDatatableLock);
  Root = (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
  if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 )
  {
    if ( !LdrpModuleBaseAddressIndex.Root )
    {
      goto LABEL_17;
    }
    Root = (unsigned __int64)&LdrpModuleBaseAddressIndex ^ (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
  }
  if ( !Root )
  {
    goto LABEL_17;
  }
  do
  {
    if ( (unsigned __int64)DllHandle >= *(_QWORD *)(Root - 152) )
    {
      if ( (unsigned __int64)DllHandle <= *(_QWORD *)(Root - 152) )
      {
        break;
      }
      v7 = *(_QWORD *)(Root + 8);
      if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 && v7 )
      {
        Root ^= v7;
        continue;
      }
LABEL_11:
      Root = v7;
      continue;
    }
    v7 = *(_QWORD *)Root;
    if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) == 0 || !v7 )
    {
      goto LABEL_11;
    }
    Root ^= v7;
  }
  while ( Root );
  if ( Root )
  {
    v8 = *(_QWORD *)(Root - 48);
    v5 = Root - 200;
    if ( *(_DWORD *)(v8 + 24) != -1 && (*(_BYTE *)(*(_QWORD *)v8 - 56LL) & 0x20) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 276));
    }
  }
LABEL_17:
  RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
LABEL_18:
  v9 = (unsigned __int16 *)(v5 + 72);
  v4 = STATUS_DLL_NOT_FOUND;
  if ( v5 )
  {
    v4 = 0;
  }
  else
  {
    v9 = 0LL;
  }
LABEL_21:
  if ( v5 )
  {
    if ( v9 )
    {
      MaximumLength = FullDllName->MaximumLength;
      v11 = (const void *)*((_QWORD *)v9 + 1);
      if ( *v9 <= (unsigned __int16)MaximumLength )
      {
        MaximumLength = *v9;
      }
      Buffer = FullDllName->Buffer;
      v13 = MaximumLength;
      FullDllName->Length = MaximumLength;
      memmove(Buffer, v11, MaximumLength);
      if ( (unsigned __int64)FullDllName->Length + 2 <= FullDllName->MaximumLength )
      {
        Buffer[v13 >> 1] = 0;
      }
    }
    else
    {
      FullDllName->Length = 0;
    }
    if ( *v9 > FullDllName->MaximumLength )
    {
      v4 = STATUS_BUFFER_TOO_SMALL;
    }
    if ( v5 != LdrpImageEntry )
    {
      LdrpDereferenceModule((char *)v5);
    }
  }
  return v4;
}
