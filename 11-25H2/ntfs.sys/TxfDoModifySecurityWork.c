/*
 * XREFs of TxfDoModifySecurityWork
 * Callers:
 *     TxfRedoModifySecurityFile
 *     TxfUndoModifySecurityFile
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedVcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCacheSharedSecurityByDescriptor
 *     NtfsCleanupAttributeContext
 *     NtfsDereferenceQuotaControlBlock
 *     NtfsDereferenceSharedSecurity
 *     NtfsInitializeQuotaControlBlock
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileQuota
 *     NtfsUpdateStandardInformation
 *     TxfUnchargeQuotaFromTxfFcb
 */

void __fastcall TxfDoModifySecurityWork(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  void *v9; // r12
  char v10; // r13
  int v11; // r15d
  __int64 v12; // rax
  __int64 v13; // r14
  __int64 v14; // rbx
  __int64 v15; // rax
  volatile signed __int32 *v16; // rax
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rcx
  volatile signed __int32 *v20; // [rsp+58h] [rbp-D0h] BYREF
  int v21; // [rsp+60h] [rbp-C8h]
  __int64 v22; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+70h] [rbp-B8h]
  PVOID v24; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+80h] [rbp-A8h]
  volatile signed __int32 *v26; // [rsp+88h] [rbp-A0h]
  volatile signed __int32 *v27; // [rsp+90h] [rbp-98h]
  _QWORD v28[12]; // [rsp+A0h] [rbp-88h] BYREF
  ULONG v29; // [rsp+148h] [rbp+20h]

  v25 = 0LL;
  v23 = 0LL;
  v26 = 0LL;
  v21 = 0;
  v22 = 0LL;
  memset(v28, 0, 0x58uLL);
  v9 = 0LL;
  v24 = 0LL;
  v10 = 0;
  if ( a4 )
  {
    v29 = *(_DWORD *)(a3 + 136);
    v11 = *(_DWORD *)(a3 + 144);
    v12 = *(unsigned int *)(a3 + 132);
  }
  else
  {
    v29 = *(_DWORD *)(a3 + 128);
    v11 = *(_DWORD *)(a3 + 140);
    v12 = *(unsigned int *)(a3 + 124);
  }
  v20 = (volatile signed __int32 *)(a3 + v12);
  v13 = *(_QWORD *)(a2 + 24);
  v25 = v13;
  v14 = *(_QWORD *)(v13 + 184);
  v23 = v14;
  if ( a5 )
  {
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v13 + 192), 0);
    v10 = 1;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v13, 0);
    v15 = a5;
  }
  else
  {
    v15 = v13;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v15, 0);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v14 + 216), 0);
  v27 = *(volatile signed __int32 **)(v14 + 208);
  v26 = v27;
  v21 = *(_DWORD *)(v14 + 280);
  *(_QWORD *)(v14 + 208) = 0LL;
  v16 = NtfsCacheSharedSecurityByDescriptor((_LIST_ENTRY *)a1, (PSECURITY_DESCRIPTOR)v20, v29, 1, 0);
  *(_QWORD *)(v14 + 208) = v16;
  *(_DWORD *)(v14 + 280) = *((_DWORD *)v16 + 3);
  v17 = *(_DWORD *)(v14 + 264);
  if ( v17 && v11 && v17 != v11 )
  {
    if ( !NtfsLookupInFileRecord((_LIST_ENTRY *)a1, v14, (_DWORD *)(v14 + 8), 16LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v28) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0xA200318067LL, v18, (_DWORD *)(v14 + 8), v14, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA200318067LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x318067u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(v14 + 8), v23, 3244135LL);
    }
    v19 = *(unsigned __int16 *)(v28[0] + 20LL);
    v22 = -*(_QWORD *)(v19 + v28[0] + 56);
    NtfsCleanupAttributeContext(v19, v28);
    NtfsUpdateFileQuota(a1, v14, &v22, 1, 0);
    v9 = *(void **)(v14 + 120);
    v24 = v9;
    *(_DWORD *)(v14 + 264) = v11;
    *(_QWORD *)(v14 + 120) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(v14 + 96), v11);
    v22 = -v22;
    NtfsUpdateFileQuota(a1, v14, &v22, 1, 0);
    if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 )
    {
      TxfUnchargeQuotaFromTxfFcb(a1, v14, *(_QWORD *)(a3 + 116));
    }
  }
  NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, v14, 0LL);
  if ( v10 )
  {
    NtfsReleaseVcb(a1, *(_QWORD *)(v13 + 192));
  }
  if ( v27 )
  {
    v20 = v27;
    NtfsDereferenceSharedSecurity(&v20);
  }
  ExReleasePushLockEx(v14 + 216, 0LL);
  if ( *(void **)(v14 + 120) != v9 && v9 )
  {
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(v14 + 96), &v24, 0);
  }
}
