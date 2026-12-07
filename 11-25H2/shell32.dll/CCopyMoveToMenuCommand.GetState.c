/*
 * XREFs of ?GetState@CCopyMoveToMenuCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsCopyMoveToAllowed@@YAJPEAUIShellItemArray@@H_NPEAK@Z
 */

__int64 __fastcall CCopyMoveToMenuCommand::GetState(
        CCopyMoveToMenuCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  return _IsCopyMoveToAllowed(a2, (__int64)a2, *((_BYTE *)this + 12), a4);
}
