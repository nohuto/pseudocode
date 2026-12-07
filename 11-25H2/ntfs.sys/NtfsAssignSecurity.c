/*
 * XREFs of NtfsAssignSecurity
 * Callers:
 *     NtfsCreateNewFile
 * Callees:
 *     NtfsEffectiveMode
 *     NtfsLoadSecurityDescriptor
 *     NtfsRaiseStatusInternal
 *     NtfsSetFcbSecurityFromDescriptor
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsStoreSecurityDescriptor
 *     NtfsWriteLog
 */

void __fastcall NtfsAssignSecurity(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER *a5,
        void *a6,
        __int64 a7,
        char *a8)
{
  __int64 v12; // rax
  BOOLEAN IsDirectoryObject; // r12
  _SECURITY_SUBJECT_CONTEXT *v14; // r13
  ULONG v15; // ebx
  KPROCESSOR_MODE v16; // al
  int v17; // edi
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS v19; // eax
  unsigned int v20; // ebx
  unsigned int v21; // ebx
  char *v22; // rdi
  char v23; // r8
  __int64 v24; // rdx
  LARGE_INTEGER *v25; // rbx
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+B8h] [rbp+20h] BYREF

  NewDescriptor = 0LL;
  if ( !*(_QWORD *)(a4 + 208) )
  {
    v12 = *(_QWORD *)(a3 + 184);
    IsDirectoryObject = *(_BYTE *)(v12 + 16) & 1;
    v14 = *(_SECURITY_SUBJECT_CONTEXT **)(*(_QWORD *)(v12 + 8) + 8LL);
    if ( !*(_QWORD *)(a2 + 208) )
    {
      NtfsLoadSecurityDescriptor(a1, a2);
    }
    v15 = SeComputeAutoInheritByObjectType(
            IoFileObjectType,
            v14[2].ClientToken,
            (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL));
    v16 = NtfsEffectiveMode(a3);
    v17 = v15 | 0x18;
    if ( v16 )
    {
      v17 = v15;
    }
    GenericMapping = IoGetFileObjectGenericMapping();
    v19 = SeAssignSecurityEx(
            (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL),
            v14[2].ClientToken,
            &NewDescriptor,
            0LL,
            IsDirectoryObject,
            v17 | 0x4000,
            v14 + 1,
            GenericMapping,
            PoolType);
    v20 = v19;
    if ( v19 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v19 < 0xFFFFFFED
        && v19 != STATUS_MORE_PROCESSING_REQUIRED
        && v19 != STATUS_END_OF_FILE
        && (unsigned int)(v19 + 2147483643) > 1
        && v19 != STATUS_CANT_WAIT )
      {
        NtfsStatusTraceAndDebugInternal(a1, v19, 0x1F032Au);
      }
      NtfsRaiseStatusInternal((__int64)a1, v20, 0LL, 0LL, 2032426LL);
    }
    v21 = RtlLengthSecurityDescriptor(NewDescriptor);
    if ( !v21 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1F033Bu);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC000000D, 0LL, 0LL, 2032443LL);
    }
    NtfsSetFcbSecurityFromDescriptor((__int64)a1, a4, NewDescriptor, v21, 1, 1);
    SeDeassignSecurity(&NewDescriptor);
    v22 = a8;
    v23 = *a8;
    if ( !*a8 )
    {
      v24 = *(_QWORD *)(a4 + 96);
      if ( v21 > 128 << *(_DWORD *)(v24 + 488) )
      {
        v25 = a5;
        v25[1] = NtfsWriteLog(
                   (__int64)a1,
                   *(_QWORD *)(v24 + 48),
                   a6,
                   2,
                   (unsigned __int64 *)&a5->QuadPart,
                   a5[3].LowPart,
                   0,
                   0LL,
                   0,
                   a7,
                   0,
                   0,
                   *(_DWORD *)(v24 + 360));
        *v22 = 1;
        v23 = 1;
      }
    }
    NtfsStoreSecurityDescriptor(a1, a4, v23);
  }
}
