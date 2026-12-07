/*
 * XREFs of ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z
 * Callers:
 *     ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z
 *     ?CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ
 * Callees:
 *     DSA_Create
 */

_BOOL8 __fastcall CDSA_Base<_GUID>::Create(HDSA *a1)
{
  HDSA v2; // rax

  v2 = DSA_Create(16, 10);
  *a1 = v2;
  return v2 != 0LL;
}
