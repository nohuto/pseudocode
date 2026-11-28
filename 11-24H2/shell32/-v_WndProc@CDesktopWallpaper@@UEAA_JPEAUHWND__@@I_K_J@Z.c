/*
 * XREFs of ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x18012E4C0
 * Callers:
 *     ?s_WndProc@CImpWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x18012E350 (-s_WndProc@CImpWndProc@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?IsIntervalShorterThanPersistedTick@CSlideshow@@QEAA_NXZ @ 0x180137E24 (-IsIntervalShorterThanPersistedTick@CSlideshow@@QEAA_NXZ.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180138498 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ @ 0x18019D840 (-_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ.c)
 *     ?ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QEAAXXZ @ 0x1801D1F34 (-ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ @ 0x1801F0564 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details.c)
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180500E90 (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::v_WndProc(HWND *this, HWND a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rdi
  __int64 v8; // rdx
  bool v10; // dl
  bool v11; // r8
  CSlideshow *v12; // rcx

  v5 = -1LL;
  v8 = 26LL;
  switch ( a3 )
  {
    case 0x1Au:
      return SHDefWindowProc(a2, v8, a4, a5);
    case 0x113u:
      switch ( a4 )
      {
        case 1LL:
          CDesktopWallpaper::_FullyInitializeSlideshow((CDesktopWallpaper *)this);
          break;
        case 2LL:
          if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
          {
            KillTimer(this[1], 2uLL);
            v12 = (CSlideshow *)this[81];
            if ( v12 )
              CSlideshow::IsIntervalShorterThanPersistedTick(v12);
            CWallpaperRenderer::Invalidate((CWallpaperRenderer *)(this + 6), v10, v11);
          }
          break;
        case 3LL:
          CDesktopWallpaper::_CommitModifiedState((CDesktopWallpaper *)this);
          break;
      }
      break;
    case 0x464u:
      break;
    case 0x465u:
      CWallpaperRenderer::ReleaseResolutionIndependentImageResources((CWallpaperRenderer *)(this + 6));
      return v5;
    default:
      v8 = a3;
      return SHDefWindowProc(a2, v8, a4, a5);
  }
  return v5;
}
