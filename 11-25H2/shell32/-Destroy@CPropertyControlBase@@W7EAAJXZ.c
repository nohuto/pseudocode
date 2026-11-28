/*
 * XREFs of ?Destroy@CPropertyControlBase@@W7EAAJXZ @ 0x180414F70
 * Callers:
 *     ?OnDestroy@CDisplayElement@@UEAAXXZ @ 0x1800F0960 (-OnDestroy@CDisplayElement@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::Destroy(__int64 a1)
{
  return CPropertyControlBase::Destroy((CPropertyControlBase *)(a1 - 8));
}
