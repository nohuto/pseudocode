/*
 * XREFs of RIMCmGetButtonContact
 * Callers:
 *     rimAbSuppressLowerRankActivityForFrame
 *     rimAbSuppressLowerRankActivityInFrame
 *     RIMCmActivateButtonContact
 *     rimCountContactsToDeliverWithFrame
 *     rimFinalizePointerFlags
 *     rimProcessPointerDeviceButtonContact
 *     rimStorePointersInHoldingFrame
 * Callees:
 *     <none>
 */

__int64 __fastcall RIMCmGetButtonContact(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 24) == 7 )
  {
    return *(_QWORD *)(a1 + 984);
  }
  else
  {
    return 0LL;
  }
}
