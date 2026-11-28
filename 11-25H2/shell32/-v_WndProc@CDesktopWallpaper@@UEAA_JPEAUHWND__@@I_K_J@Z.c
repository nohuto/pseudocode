/*
 * XREFs of ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x180127D70
 * Callers:
 *     ?s_WndProc@CImpWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180127C00 (-s_WndProc@CImpWndProc@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?IsIntervalShorterThanPersistedTick@CSlideshow@@QEAA_NXZ @ 0x18013EBB4 (-IsIntervalShorterThanPersistedTick@CSlideshow@@QEAA_NXZ.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180148318 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ @ 0x1801971E0 (-_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ.c)
 *     ?ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QEAAXXZ @ 0x1801CBE24 (-ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ @ 0x1801EF5F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details.c)
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1805104DC (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::v_WndProc(HWND *this, HWND a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rdi
  __int64 v10; // rdx
  __int64 v11; // r9
  bool v12; // zf
  HWND v13; // rcx
  __int64 v14; // r8
  bool v15; // dl
  bool v16; // r8
  CSlideshow *v17; // rcx

  v5 = -1LL;
  v10 = 26LL;
  switch ( a3 )
  {
    case 0x1Au:
      goto LABEL_22;
    case 0x1Eu:
      v10 = 30LL;
      goto LABEL_22;
    case 0x34u:
      v10 = 52LL;
LABEL_22:
      v11 = a5;
      v14 = a4;
      v13 = a2;
      return SHDefWindowProc(v13, v10, v14, v11);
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
            v17 = (CSlideshow *)this[93];
            if ( v17 )
              CSlideshow::IsIntervalShorterThanPersistedTick(v17);
            CWallpaperRenderer::Invalidate((CWallpaperRenderer *)(this + 6), v15, v16);
          }
          break;
        case 3LL:
          CDesktopWallpaper::_CommitModifiedState((CDesktopWallpaper *)this);
          break;
      }
      break;
    default:
      if ( a3 != 1124 )
      {
        if ( a3 != 1125 )
        {
          v11 = a5;
          v12 = a3 == 1337;
          v13 = a2;
          v14 = a4;
          if ( v12 )
            v10 = 1337LL;
          else
            v10 = a3;
          return SHDefWindowProc(v13, v10, v14, v11);
        }
        CWallpaperRenderer::ReleaseResolutionIndependentImageResources((CWallpaperRenderer *)(this + 6));
      }
      break;
  }
  return v5;
}
