/*
 * XREFs of ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_WndProc@CImpWndProc@@KA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z
 *     ?IsIntervalShorterThanPersistedTick@CSlideshow@@QEAA_NXZ
 *     ?ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QEAAXXZ
 */

__int64 __fastcall CDesktopWallpaper::v_WndProc(HWND *this, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rdi
  __int64 v8; // rdx
  CSlideshow *v10; // rcx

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
          CDesktopWallpaper::_FullyInitializeSlideshow(this);
          break;
        case 2LL:
          if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
          {
            KillTimer(this[1], 2uLL);
            v10 = (CSlideshow *)this[81];
            if ( v10 )
            {
              CSlideshow::IsIntervalShorterThanPersistedTick(v10);
            }
            CWallpaperRenderer::Invalidate((CWallpaperRenderer *)(this + 6));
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
