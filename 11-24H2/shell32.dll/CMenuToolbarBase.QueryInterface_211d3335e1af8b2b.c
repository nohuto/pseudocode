/*
 * XREFs of ?QueryInterface@CMenuToolbarBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CMenuToolbarBase::QueryInterface(__int64 a1, struct _GUID *a2, CMenuBand ***a3)
{
  return CMenuToolbarBase::QueryInterface((CMenuBand **)(a1 - 8), a2, a3);
}
