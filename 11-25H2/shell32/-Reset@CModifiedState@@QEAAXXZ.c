/*
 * XREFs of ?Reset@CModifiedState@@QEAAXXZ @ 0x1801E8964
 * Callers:
 *     ??0CModifiedState@@QEAA@XZ @ 0x180509B5C (--0CModifiedState@@QEAA@XZ.c)
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z @ 0x18050C6A0 (-Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z.c)
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1805104DC (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     DPA_EnumCallback @ 0x1800682DC (DPA_EnumCallback.c)
 *     DPA_DeleteAllPtrs @ 0x180119538 (DPA_DeleteAllPtrs.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1801B72B0 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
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
    (PFNDAENUMCALLBACK)CDPA_Base<CModifiedState::WALLPAPER_ENTRY,CTContainer_PolicyNewMem>::_StandardDestroyCB,
    0LL);
  v2 = this[2];
  if ( v2 )
    DPA_DeleteAllPtrs(v2);
  DPA_EnumCallback(this[3], DPA_DeleteCB<CModifiedState::MONITOR_ENTRY>, 0LL);
  v3 = this[3];
  if ( v3 )
    DPA_DeleteAllPtrs(v3);
  *((_DWORD *)this + 13) = 0;
}
