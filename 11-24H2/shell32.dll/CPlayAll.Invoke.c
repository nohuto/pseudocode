/*
 * XREFs of ?Invoke@CPlayAll@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnPlayMusic@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z
 */

__int64 __fastcall CPlayAll::Invoke(IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  return _OnPlayMusic(*(this - 1), a2, (__int64)a3, 15393, 229377);
}
