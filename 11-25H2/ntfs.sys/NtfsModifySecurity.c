/*
 * XREFs of NtfsModifySecurity
 * Callers:
 *     NtfsCommonSetSecurityInfo
 * Callees:
 *     memset
 *     NtfsCacheSharedSecurityByDescriptor
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsDeleteAttributeRecord
 *     NtfsDereferenceQuotaControlBlock
 *     NtfsDereferenceSharedSecurity
 *     NtfsGrowStandardInformation
 *     NtfsLoadSecurityDescriptor
 *     NtfsLookupInFileRecord
 *     NtfsMoveQuotaOwner
 *     NtfsRaiseStatusInternal
 *     NtfsSetFcbSecurityFromDescriptor
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsStoreSecurityDescriptor
 *     NtfsUpdateStandardInformation
 *     TxfModifySecurity
 */

__int64 __fastcall NtfsModifySecurity(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        ULONG *a4,
        PSECURITY_DESCRIPTOR ModificationDescriptor)
{
  volatile signed __int32 **v8; // r12
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS v10; // eax
  unsigned int v11; // r14d
  ULONG v12; // r13d
  PVOID v13; // r15
  volatile signed __int32 *v14; // r13
  volatile signed __int32 *v15; // rbx
  int v16; // r15d
  __int16 *v17; // rax
  signed __int32 v18; // eax
  bool v19; // cc
  signed __int32 v20; // eax
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+58h] [rbp-F0h] BYREF
  PVOID v23; // [rsp+60h] [rbp-E8h] BYREF
  int v24; // [rsp+68h] [rbp-E0h]
  int v25; // [rsp+6Ch] [rbp-DCh]
  volatile signed __int32 *v26; // [rsp+70h] [rbp-D8h]
  int v27; // [rsp+78h] [rbp-D0h]
  volatile signed __int32 *v28; // [rsp+80h] [rbp-C8h]
  UNICODE_STRING v29; // [rsp+88h] [rbp-C0h] BYREF
  __int128 v30; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+A8h] [rbp-A0h]
  __int16 *v32; // [rsp+B0h] [rbp-98h]
  PVOID v33[12]; // [rsp+C0h] [rbp-88h] BYREF

  v23 = 0LL;
  v25 = 0;
  v8 = (volatile signed __int32 **)(a3 + 208);
  if ( !*(_QWORD *)(a3 + 208) )
  {
    NtfsLoadSecurityDescriptor(a1, a3);
  }
  ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(*v8 + 7);
  GenericMapping = IoGetFileObjectGenericMapping();
  v10 = SeSetSecurityDescriptorInfoEx(
          0LL,
          a4,
          ModificationDescriptor,
          &ObjectsSecurityDescriptor,
          0x4000u,
          PoolType,
          GenericMapping);
  v11 = v10;
  if ( v10 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v10 < 0xFFFFFFED
      && v10 != STATUS_MORE_PROCESSING_REQUIRED
      && v10 != STATUS_END_OF_FILE
      && (unsigned int)(v10 + 2147483643) > 1
      && v10 != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal(a1, v10, 0x1F04BAu);
    }
    NtfsRaiseStatusInternal((__int64)a1, v11, 0LL, 0LL, 2032826LL);
  }
  v12 = RtlLengthSecurityDescriptor(ObjectsSecurityDescriptor);
  if ( !v12 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1F04CDu);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC000000D, 0LL, 0LL, 2032845LL);
  }
  v13 = *(PVOID *)(a3 + 120);
  v23 = v13;
  v27 = *(_DWORD *)(a3 + 264);
  v25 = v27;
  if ( *(_QWORD *)(*(_QWORD *)(a3 + 96) + 104LL) )
  {
    v28 = 0LL;
    v26 = 0LL;
    v24 = 0;
    v30 = 0LL;
    v31 = 0LL;
    v14 = NtfsCacheSharedSecurityByDescriptor(a1, ObjectsSecurityDescriptor, v12, 1, 1);
    v28 = v14;
    memset(v33, 0, 0x58uLL);
    v15 = *v8;
    v26 = *v8;
    v16 = *(_DWORD *)(a3 + 280);
    v24 = v16;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a3 + 216), 0);
    NtfsMoveQuotaOwner(a1, a3, ObjectsSecurityDescriptor, (unsigned __int64)&v30 & -(__int64)(a1[24].Blink != 0LL));
    *v8 = v14;
    *(_DWORD *)(a3 + 280) = *((_DWORD *)v14 + 3);
    if ( (*(_DWORD *)(a3 + 4) & 0x800) == 0 )
    {
      NtfsGrowStandardInformation(a1, a3);
    }
    if ( !v16 )
    {
      if ( NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 80LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v33) )
      {
        *(_QWORD *)&v29.Length = 0x20000LL;
        v29.Buffer = (PWCH)&word_140067C40;
        NtfsDeleteAttributeRecord((__int64)a1, a3, 7, (__int64)v33);
        v17 = NtfsCreateScb((__int64)a1, a3, 80, &v29, 1, 0LL, 0LL);
        v32 = v17;
        if ( v17 )
        {
          *((_DWORD *)v17 + 128) |= 0x40u;
        }
      }
    }
    if ( a1[24].Blink )
    {
      TxfModifySecurity(a1, a2, a3, v27, v16, (__int64)&v30);
    }
    NtfsUpdateStandardInformation(a1, a3, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    if ( v33[2] )
    {
      CcUnpinData(v33[2]);
      v33[2] = 0LL;
    }
    if ( v33[5] )
    {
      CcUnpinData(v33[5]);
      v33[5] = 0LL;
    }
    if ( v33[9] )
    {
      CcUnpinData(v33[9]);
      v33[9] = 0LL;
    }
    v26 = 0LL;
    v18 = _InterlockedExchangeAdd(v15, 0xFFFFFFFF);
    v19 = v18 <= 1;
    v20 = v18 - 1;
    if ( v19 )
    {
      if ( v20 )
      {
        __fastfail(0xEu);
      }
      ExFreePoolWithTag((PVOID)v15, 0);
    }
    ExReleasePushLockEx(a3 + 216, 0LL);
    v13 = v23;
  }
  else
  {
    NtfsMoveQuotaOwner(a1, a3, ObjectsSecurityDescriptor, 0LL);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a3 + 216), 0);
    NtfsDereferenceSharedSecurity(v8);
    NtfsSetFcbSecurityFromDescriptor((__int64)a1, a3, ObjectsSecurityDescriptor, v12, 1, 1);
    ExReleasePushLockEx(a3 + 216, 0LL);
    NtfsStoreSecurityDescriptor(a1, a3, 1);
    NtfsUpdateStandardInformation(a1, a3, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
  }
  if ( *(PVOID *)(a3 + 120) != v13 && v13 )
  {
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(a3 + 96), &v23, 0);
  }
  SeDeassignSecurity(&ObjectsSecurityDescriptor);
  *(_DWORD *)(a3 + 184) |= 0x100u;
  return v11;
}
