/*
 * XREFs of TxfDoModifySecurityWork @ 0x1401EE4DC
 * Callers:
 *     TxfRedoModifySecurityFile @ 0x14011844C (TxfRedoModifySecurityFile.c)
 *     TxfUndoModifySecurityFile @ 0x1401EE03C (TxfUndoModifySecurityFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x140026410 (NtfsDereferenceSharedSecurity.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x140106984 (TxfUnchargeQuotaFromTxfFcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateStandardInformation @ 0x140154F50 (NtfsUpdateStandardInformation.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1401D7580 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsUpdateFileQuota @ 0x1402076EC (NtfsUpdateFileQuota.c)
 *     NtfsInitializeQuotaControlBlock @ 0x14023D3E0 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x140262078 (NtfsDereferenceQuotaControlBlock.c)
 */

__int64 __fastcall TxfDoModifySecurityWork(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  __int64 v9; // r12
  char v10; // r13
  unsigned int v11; // r15d
  __int64 v12; // rax
  __int64 v13; // r14
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // eax
  int v18; // r9d
  __int64 v19; // rcx
  __int64 result; // rax
  volatile signed __int32 *v21; // [rsp+58h] [rbp-D0h] BYREF
  int v22; // [rsp+60h] [rbp-C8h]
  __int64 v23; // [rsp+68h] [rbp-C0h]
  __int64 v24; // [rsp+70h] [rbp-B8h]
  __int64 v25; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+80h] [rbp-A8h]
  volatile signed __int32 *v27; // [rsp+88h] [rbp-A0h]
  volatile signed __int32 *v28; // [rsp+90h] [rbp-98h]
  _QWORD v29[12]; // [rsp+A0h] [rbp-88h] BYREF
  ULONG v30; // [rsp+148h] [rbp+20h]

  v26 = 0LL;
  v24 = 0LL;
  v27 = 0LL;
  v22 = 0;
  v23 = 0LL;
  memset(v29, 0, 0x58uLL);
  v9 = 0LL;
  v25 = 0LL;
  v10 = 0;
  if ( a4 )
  {
    v30 = *(_DWORD *)(a3 + 136);
    v11 = *(_DWORD *)(a3 + 144);
    v12 = *(unsigned int *)(a3 + 132);
  }
  else
  {
    v30 = *(_DWORD *)(a3 + 128);
    v11 = *(_DWORD *)(a3 + 140);
    v12 = *(unsigned int *)(a3 + 124);
  }
  v21 = (volatile signed __int32 *)(a3 + v12);
  v13 = *(_QWORD *)(a2 + 24);
  v26 = v13;
  v14 = *(_QWORD *)(v13 + 184);
  v24 = v14;
  if ( a5 )
  {
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v13 + 192), 0);
    v10 = 1;
    NtfsAcquireExclusiveScbEx(a1, v13, 0);
    v15 = a5;
  }
  else
  {
    v15 = v13;
  }
  NtfsAcquireExclusiveScbEx(a1, v15, 0);
  ExAcquirePushLockExclusiveEx(v14 + 216, 0LL);
  v28 = *(volatile signed __int32 **)(v14 + 208);
  v27 = v28;
  v22 = *(_DWORD *)(v14 + 280);
  *(_QWORD *)(v14 + 208) = 0LL;
  v16 = NtfsCacheSharedSecurityByDescriptor(a1, (PSECURITY_DESCRIPTOR)v21, v30, 1, 0);
  *(_QWORD *)(v14 + 208) = v16;
  *(_DWORD *)(v14 + 280) = *(_DWORD *)(v16 + 12);
  v17 = *(_DWORD *)(v14 + 264);
  if ( v17 && v11 && v17 != v11 )
  {
    if ( !NtfsLookupInFileRecord(a1, v14, (_DWORD *)(v14 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v29) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3244135, v18, (_DWORD *)(v14 + 8), v14, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA200318067LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x318067u);
      NtfsRaiseStatusInternal(a1, -1073741566, v14 + 8, v24, 3244135LL);
    }
    v19 = *(unsigned __int16 *)(v29[0] + 20LL);
    v23 = -*(_QWORD *)(v19 + v29[0] + 56);
    NtfsCleanupAttributeContext(v19, v29);
    NtfsUpdateFileQuota(a1, 0);
    v9 = *(_QWORD *)(v14 + 120);
    v25 = v9;
    *(_DWORD *)(v14 + 264) = v11;
    *(_QWORD *)(v14 + 120) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(v14 + 96), v11);
    v23 = -v23;
    NtfsUpdateFileQuota(a1, 0);
    if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 )
      TxfUnchargeQuotaFromTxfFcb(a1, v14, *(_QWORD *)(a3 + 116));
  }
  NtfsUpdateStandardInformation(a1, v14, 0LL);
  if ( v10 )
    NtfsReleaseVcb(a1, *(_QWORD *)(v13 + 192));
  if ( v28 )
  {
    v21 = v28;
    NtfsDereferenceSharedSecurity(&v21);
  }
  result = ExReleasePushLockEx(v14 + 216, 0LL);
  if ( *(_QWORD *)(v14 + 120) != v9 && v9 )
    return NtfsDereferenceQuotaControlBlock(*(_QWORD *)(v14 + 96), &v25, 0LL);
  return result;
}
