/*
 * XREFs of NtfsFixupQuota
 * Callers:
 *     NtfsConditionallyFixupQuota
 *     NtfsInitializeFileInDirectory
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 *     NtfsOpenSubdirectory
 *     NtfsRearrangeFile
 *     NtfsShuffleFile
 *     TxfShutdownRm
 * Callees:
 *     NtfsCalculateQuotaAdjustment
 *     NtfsInitializeQuotaControlBlock
 *     NtfsUpdateFileQuota
 */

void __fastcall NtfsFixupQuota(_LIST_ENTRY *a1, __int64 *a2)
{
  int *v3; // rdx
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0LL;
  v3 = (int *)(a2 + 33);
  if ( !*v3 )
  {
LABEL_6:
    if ( !a2[15] )
    {
      return;
    }
    goto LABEL_7;
  }
  if ( !a2[15] )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2[40] + 132), 4, 4) != 2 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2[40] + 132), 4, 4) != 1
        || !*(_QWORD *)(a2[40] + 288) )
      {
LABEL_5:
        a2[15] = (__int64)NtfsInitializeQuotaControlBlock(a2[12], *v3);
        goto LABEL_6;
      }
      v3 = (int *)(a2 + 33);
    }
    if ( *(__int64 **)(*(_QWORD *)(a2[40] + 288) + 184LL) == a2 )
    {
      return;
    }
    goto LABEL_5;
  }
LABEL_7:
  if ( (*(_DWORD *)(a2[12] + 4) & 0x2000000) == 0 )
  {
    NtfsCalculateQuotaAdjustment(a1, (__int64)a2, &v5);
    if ( v5 )
    {
      NtfsUpdateFileQuota((__int64)a1, (__int64)a2, &v5, 1, 0);
    }
  }
}
