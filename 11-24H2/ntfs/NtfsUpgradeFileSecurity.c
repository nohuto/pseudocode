/*
 * XREFs of NtfsUpgradeFileSecurity @ 0x14018CF00
 * Callers:
 *     TxfOpenFileProcessing @ 0x14018D2D0 (TxfOpenFileProcessing.c)
 *     NtfsCommonSetSecurityInfo @ 0x1401D57C0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsDeleteReparsePoint @ 0x14026E3E4 (NtfsDeleteReparsePoint.c)
 *     TxfOverwriteAttribute @ 0x14029004C (TxfOverwriteAttribute.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x140026410 (NtfsDereferenceSharedSecurity.c)
 *     McTemplateU0ppwwpi_EtwWriteTransfer @ 0x140047FB0 (McTemplateU0ppwwpi_EtwWriteTransfer.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsCommitCurrentTransaction @ 0x140154660 (NtfsCommitCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x140154F50 (NtfsUpdateStandardInformation.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     NtfsLoadSecurityDescriptor @ 0x140192080 (NtfsLoadSecurityDescriptor.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A790 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1401D7580 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsGrowStandardInformation @ 0x14027DA8C (NtfsGrowStandardInformation.c)
 */

__int64 __fastcall NtfsUpgradeFileSecurity(__int64 a1, __int64 a2, char *a3)
{
  char *v6; // rsi
  __int64 v8; // r9
  __int64 v9; // r14
  ULONG v10; // eax
  __int64 v11; // r15
  int v12; // r14d
  __int16 *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned __int16 v16; // cx
  volatile signed __int32 *v17; // [rsp+58h] [rbp-B0h] BYREF
  UNICODE_STRING v18; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+70h] [rbp-98h]
  _BYTE v20[136]; // [rsp+80h] [rbp-88h] BYREF
  char v21; // [rsp+128h] [rbp+20h] BYREF

  v17 = 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x1F063Bu);
  v6 = &v21;
  if ( a3 )
    v6 = a3;
  *v6 = 0;
  if ( !*(_QWORD *)(a2 + 208) )
    NtfsLoadSecurityDescriptor(a1, a2);
  if ( !*(_DWORD *)(a2 + 280) || (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
  {
    v8 = *(_QWORD *)(a2 + 96);
    if ( !*(_QWORD *)(v8 + 104) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v15 = *(_QWORD *)(v8 + 248);
        v16 = *(_WORD *)(v15 + 6);
        if ( v16 > 0x40u || (v16 & 1) != 0 )
          v16 = 0;
        v18.Buffer = (PWCH)(v15 + 32);
        McTemplateU0ppwwpi_EtwWriteTransfer(v16 >> 1, &secursup_c1637, KeGetCurrentThread());
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1F0671u);
      NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 2033265LL);
    }
    v9 = *(_QWORD *)(a2 + 208);
    v10 = RtlLengthSecurityDescriptor((PSECURITY_DESCRIPTOR)(v9 + 28));
    if ( !v10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1F067Du);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2033277LL);
    }
    v11 = NtfsCacheSharedSecurityByDescriptor(a1, (PSECURITY_DESCRIPTOR)(v9 + 28), v10, 0);
    v19 = v11;
    memset(v20, 0, 0x58uLL);
    ExAcquirePushLockExclusiveEx(a2 + 216, 0LL);
    v17 = *(volatile signed __int32 **)(a2 + 208);
    v12 = *(_DWORD *)(a2 + 280);
    *(_QWORD *)(a2 + 208) = v11;
    *(_DWORD *)(a2 + 280) = *(_DWORD *)(v11 + 12);
    if ( (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
    {
      NtfsGrowStandardInformation(a1, a2);
      *v6 = 1;
    }
    if ( !v12 && NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v20) )
    {
      *(_QWORD *)&v18.Length = 0x20000LL;
      v18.Buffer = (PWCH)&word_140067C40;
      NtfsDeleteAttributeRecord(a1, a2);
      v13 = NtfsCreateScb(a1, a2, 80, &v18, 1, 0LL, 0LL);
      if ( v13 )
        *((_DWORD *)v13 + 128) |= 0x40u;
      *v6 = 1;
    }
    NtfsUpdateStandardInformation(a1, a2, 0LL);
    NtfsCommitCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v14, v20);
    NtfsDereferenceSharedSecurity(&v17);
    ExReleasePushLockEx(a2 + 216, 0LL);
  }
  return 0LL;
}
