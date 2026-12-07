/*
 * XREFs of ?GetTrustLevel@CProtocolActivatedEventArgs@@WGI@EAAJPEAW4TrustLevel@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get_CanSelectMultiple@AccessibleElementBase@@UEAAJPEAH@Z
 */

__int64 __fastcall CProtocolActivatedEventArgs::GetTrustLevel(__int64 a1, int *a2)
{
  return AccessibleElementBase::get_CanSelectMultiple((AccessibleElementBase *)(a1 - 104), a2);
}
