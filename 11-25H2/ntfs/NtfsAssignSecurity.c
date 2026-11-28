/*
 * XREFs of NtfsAssignSecurity @ 0x14024D6AC
 * Callers:
 *     NtfsCreateNewFile @ 0x140249D90 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
 *     NtfsLoadSecurityDescriptor @ 0x140191FA0 (NtfsLoadSecurityDescriptor.c)
 *     NtfsEffectiveMode @ 0x1401D21A0 (NtfsEffectiveMode.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x14028D6C8 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsStoreSecurityDescriptor @ 0x140290A00 (NtfsStoreSecurityDescriptor.c)
 */

_UNKNOWN **__fastcall NtfsAssignSecurity(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER *a5,
        void *a6,
        __int64 a7,
        char *a8)
{
  _UNKNOWN **result; // rax
  __int64 v13; // rax
  BOOLEAN IsDirectoryObject; // r12
  struct _SECURITY_SUBJECT_CONTEXT *v15; // r13
  ULONG v16; // ebx
  KPROCESSOR_MODE v17; // al
  int v18; // edi
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS v20; // eax
  int v21; // ebx
  ULONG v22; // ebx
  char *v23; // rdi
  char v24; // r8
  __int64 v25; // rdx
  LARGE_INTEGER *v26; // rbx
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+B8h] [rbp+20h] BYREF

  result = &retaddr;
  NewDescriptor = 0LL;
  if ( !*(_QWORD *)(a4 + 208) )
  {
    v13 = *(_QWORD *)(a3 + 184);
    IsDirectoryObject = *(_BYTE *)(v13 + 16) & 1;
    v15 = *(struct _SECURITY_SUBJECT_CONTEXT **)(*(_QWORD *)(v13 + 8) + 8LL);
    if ( !*(_QWORD *)(a2 + 208) )
      NtfsLoadSecurityDescriptor(a1, a2);
    v16 = SeComputeAutoInheritByObjectType(
            IoFileObjectType,
            v15[2].ClientToken,
            (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL));
    v17 = NtfsEffectiveMode(a3);
    v18 = v16 | 0x18;
    if ( v17 )
      v18 = v16;
    GenericMapping = IoGetFileObjectGenericMapping();
    v20 = SeAssignSecurityEx(
            (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL),
            v15[2].ClientToken,
            &NewDescriptor,
            0LL,
            IsDirectoryObject,
            v18 | 0x4000,
            v15 + 1,
            GenericMapping,
            PoolType);
    v21 = v20;
    if ( v20 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v20 < 0xFFFFFFED
        && v20 != -1073741802
        && v20 != -1073741807
        && (unsigned int)(v20 + 2147483643) > 1
        && v20 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v20, 0x1F032Au);
      }
      NtfsRaiseStatusInternal(a1, v21, 0, 0, 2032426LL);
    }
    v22 = RtlLengthSecurityDescriptor(NewDescriptor);
    if ( !v22 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1F033Bu);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2032443LL);
    }
    NtfsSetFcbSecurityFromDescriptor(a1, a4, (_DWORD)NewDescriptor, v22, 1, 1);
    SeDeassignSecurity(&NewDescriptor);
    v23 = a8;
    v24 = *a8;
    if ( !*a8 )
    {
      v25 = *(_QWORD *)(a4 + 96);
      if ( v22 > 128 << *(_DWORD *)(v25 + 488) )
      {
        v26 = a5;
        v26[1] = NtfsWriteLog(
                   a1,
                   *(_QWORD *)(v25 + 48),
                   a6,
                   2,
                   (__int64 *)a5,
                   a5[3].LowPart,
                   0,
                   0LL,
                   0,
                   a7,
                   0,
                   0,
                   *(_DWORD *)(v25 + 360));
        *v23 = 1;
        v24 = 1;
      }
    }
    return (_UNKNOWN **)NtfsStoreSecurityDescriptor(a1, a4, v24);
  }
  return result;
}
