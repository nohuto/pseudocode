/*
 * XREFs of ?OnNavigateAway@CProperTreeModuleInner@@UEAAJXZ @ 0x1801C3990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeModuleInner::OnNavigateAway(IPropertyBag **this)
{
  return CProperTreeModuleInner::_SaveSettings(this - 28);
}
