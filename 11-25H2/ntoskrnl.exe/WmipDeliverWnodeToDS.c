/*
 * XREFs of WmipDeliverWnodeToDS
 * Callers:
 *     WmipDereferenceEvent
 *     WmipDisableCollectionForRemovedGuid
 *     WmipEnableCollectionForNewGuid
 * Callees:
 *     WmipSendWmiIrp
 */

__int64 __fastcall WmipDeliverWnodeToDS(unsigned __int8 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF

  return WmipSendWmiIrp(a1, *(_DWORD *)(a2 + 56), (__int64 *)(a3 + 24), a4, a3, &v5);
}
