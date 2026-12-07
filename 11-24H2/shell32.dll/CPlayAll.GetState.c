/*
 * XREFs of ?GetState@CPlayAll@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z
 */

__int64 __fastcall CPlayAll::GetState(struct IUnknown **this, struct IShellItemArray *a2, __int64 a3, unsigned int *a4)
{
  return _CanPlay(*(this - 1), a2, a3, a4, 14);
}
