/*
 * XREFs of ?Reset@CModifiedState@@QEAAXXZ
 * Callers:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z
 * Callees:
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z
 *     DPA_DeleteAllPtrs
 *     DPA_EnumCallback
 */

void __fastcall CModifiedState::Reset(CFileSource **this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  SafeRelease<CFileSource>(this + 5);
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 12) = 0;
  DPA_EnumCallback(
    this[2],
    CDPA_Base<CModifiedState::WALLPAPER_ENTRY,CTContainer_PolicyNewMem>::_StandardDestroyCB,
    0LL);
  v2 = this[2];
  if ( v2 )
  {
    DPA_DeleteAllPtrs(v2);
  }
  DPA_EnumCallback(this[3], DPA_DeleteCB<CModifiedState::MONITOR_ENTRY>, 0LL);
  v3 = this[3];
  if ( v3 )
  {
    DPA_DeleteAllPtrs(v3);
  }
  *((_DWORD *)this + 13) = 0;
}
