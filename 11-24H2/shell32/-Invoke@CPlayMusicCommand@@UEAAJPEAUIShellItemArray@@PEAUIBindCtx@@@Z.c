/*
 * XREFs of ?Invoke@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802A6400
 * Callers:
 *     ?Invoke@CPlayMusicCommand@@W7EAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802A6440 (-Invoke@CPlayMusicCommand@@W7EAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?_OnPlayMusic@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z @ 0x1802AD5DC (-_OnPlayMusic@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4EXPLORER_COMMAND_SQM_ID@@W4.c)
 */

__int64 __fastcall CPlayMusicCommand::Invoke(CPlayMusicCommand *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  __int64 v3; // r9

  if ( *((_DWORD *)this + 7) == 1 )
    v3 = 15393LL;
  else
    v3 = 0LL;
  return _OnPlayMusic(*((_QWORD *)this - 2), a2, a3, v3, *((_DWORD *)this + 8));
}
