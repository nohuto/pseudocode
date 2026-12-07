/*
 * XREFs of MiInvalidPteConforms
 * Callers:
 *     MiActOnPte
 *     MiCheckProtoPtePageState
 *     MiCombineCandidate
 *     MiDecommitHandleTransitionPte
 *     MiGetPageProtection
 *     MiGetWorkingSetInfoList
 *     MiHandleForkTransitionPte
 *     MiOutSwapWorkingSetPte
 *     MiReservePageFileSpaceForPage
 *     MiSetProtectionOnTransitionPte
 *     MiSetSystemCodeProtection
 *     MiSharePages
 *     MiTradePage
 *     MiTransferPartitionPageRun
 *     MiTryLockLeafPage
 *     MiUpdatePfnForPrefetchByPte
 *     MiUpdatePrefetchPriority
 *     MiValidFault
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiInvalidPteConforms(__int64 a1)
{
  if ( (a1 & 1) != 0 )
  {
    return 0LL;
  }
  if ( a1 && qword_140E2DE00 )
  {
    return (qword_140E2DE00 & a1) != 0;
  }
  return 1LL;
}
