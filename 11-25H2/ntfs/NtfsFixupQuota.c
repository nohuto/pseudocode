/*
 * XREFs of NtfsFixupQuota @ 0x14023CF24
 * Callers:
 *     NtfsConditionallyFixupQuota @ 0x14002B600 (NtfsConditionallyFixupQuota.c)
 *     NtfsRearrangeFile @ 0x1400DBBA8 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1400DF0F0 (NtfsShuffleFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1401E7630 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFcbById @ 0x140211EB0 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x140221480 (NtfsOpenFile.c)
 *     NtfsInitializeFileInDirectory @ 0x140225DD0 (NtfsInitializeFileInDirectory.c)
 *     NtfsOpenSubdirectory @ 0x1402355E0 (NtfsOpenSubdirectory.c)
 *     TxfShutdownRm @ 0x140274288 (TxfShutdownRm.c)
 * Callees:
 *     NtfsUpdateFileQuota @ 0x14020760C (NtfsUpdateFileQuota.c)
 *     NtfsCalculateQuotaAdjustment @ 0x14023D020 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsInitializeQuotaControlBlock @ 0x14023D300 (NtfsInitializeQuotaControlBlock.c)
 */

void __fastcall NtfsFixupQuota(__int64 a1, _QWORD *a2)
{
  _DWORD *v3; // rdx
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0LL;
  v3 = a2 + 33;
  if ( !*v3 )
  {
LABEL_6:
    if ( !a2[15] )
      return;
    goto LABEL_7;
  }
  if ( !a2[15] )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2[40] + 132LL), 4, 4) != 2 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2[40] + 132LL), 4, 4) != 1
        || !*(_QWORD *)(a2[40] + 288LL) )
      {
LABEL_5:
        a2[15] = NtfsInitializeQuotaControlBlock(a2[12], (unsigned int)*v3);
        goto LABEL_6;
      }
      v3 = a2 + 33;
    }
    if ( *(_QWORD **)(*(_QWORD *)(a2[40] + 288LL) + 184LL) == a2 )
      return;
    goto LABEL_5;
  }
LABEL_7:
  if ( (*(_DWORD *)(a2[12] + 4LL) & 0x2000000) == 0 )
  {
    NtfsCalculateQuotaAdjustment(a1, a2, &v5);
    if ( v5 )
      NtfsUpdateFileQuota(a1, (__int64)a2, &v5, 1, 0);
  }
}
