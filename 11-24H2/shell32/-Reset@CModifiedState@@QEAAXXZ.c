/*
 * XREFs of ?Reset@CModifiedState@@QEAAXXZ @ 0x1801A259C
 * Callers:
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ @ 0x1801CECA0 (-_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z @ 0x1804FDB20 (-Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z.c)
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180500E90 (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     DPA_EnumCallback @ 0x18003977C (DPA_EnumCallback.c)
 *     DPA_DeleteAllPtrs @ 0x18011E848 (DPA_DeleteAllPtrs.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1801A2614 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 */

void __fastcall CModifiedState::Reset(CModifiedState *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  SafeRelease<CFileSource>((char *)this + 40);
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 12) = 0;
  DPA_EnumCallback(
    *((HDPA *)this + 2),
    CDPA_Base<CModifiedState::WALLPAPER_ENTRY,CTContainer_PolicyNewMem>::_StandardDestroyCB,
    0LL);
  v2 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v2 )
    DPA_DeleteAllPtrs(v2);
  DPA_EnumCallback(*((HDPA *)this + 3), DPA_DeleteCB<CModifiedState::MONITOR_ENTRY>, 0LL);
  v3 = (struct _DPA *)*((_QWORD *)this + 3);
  if ( v3 )
    DPA_DeleteAllPtrs(v3);
  *((_DWORD *)this + 13) = 0;
}
