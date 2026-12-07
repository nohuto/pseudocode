/*
 * XREFs of ?get_State@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@HPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetState@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 */

__int64 __fastcall CPlayMusicCommand::get_State(
        struct IUnknown **this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  return CPlayMusicCommand::GetState(this + 1, a2, a3, a4);
}
