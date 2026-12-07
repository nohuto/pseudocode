/*
 * XREFs of MiIsStoreProcess
 * Callers:
 *     MiAgeWorkingSet
 *     MiCloneProcessAddressSpace
 *     MiComputeTrimAmount
 *     MiDecommitInitializePacket
 *     MiOrderTrimList
 *     MiProcessSuitableForCombining
 *     MiResolveDemandZeroFault
 *     MiResolvePageFileFault
 *     MiStoreCheckCandidatePage
 *     MiStoreDiscardPoisonedPage
 *     MiZeroFault
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiIsStoreProcess(__int64 a1)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)qword_140E30208 + *(unsigned __int16 *)(a1 + 1198));
  return *(_DWORD *)(v1 + 1204) != -1 && *(_QWORD *)(v1 + 1696) == a1;
}
