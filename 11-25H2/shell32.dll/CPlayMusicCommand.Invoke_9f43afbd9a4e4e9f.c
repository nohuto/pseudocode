/*
 * XREFs of ?Invoke@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     ?Invoke@CPlayMusicCommand@@W7EAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ?_OnPlayMusic@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z
 */

__int64 __fastcall CPlayMusicCommand::Invoke(CPlayMusicCommand *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int v3; // r9d

  if ( *((_DWORD *)this + 7) == 1 )
  {
    v3 = 15393;
  }
  else
  {
    v3 = 0;
  }
  return _OnPlayMusic(*((IUnknown **)this - 2), a2, (__int64)a3, v3, *((_DWORD *)this + 8));
}
