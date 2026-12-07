/*
 * XREFs of ?get_Name@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTitle@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 */

__int64 __fastcall CPlayMusicCommand::get_Name(
        CPlayMusicCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  return CPlayMusicCommand::GetTitle((CPlayMusicCommand *)((char *)this + 8), a2, a3);
}
