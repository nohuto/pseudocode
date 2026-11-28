/*
 * XREFs of ?_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z @ 0x180510700
 * Callers:
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x18013ECA0 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18022B250 (-GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?ComputeImageColorizationColor@CDesktopWallpaper@@UEAAJPEAK@Z @ 0x18050AA50 (-ComputeImageColorizationColor@CDesktopWallpaper@@UEAAJPEAK@Z.c)
 *     ?Enable@CDesktopWallpaper@@UEAAJH@Z @ 0x18050AD40 (-Enable@CDesktopWallpaper@@UEAAJH@Z.c)
 *     ?PaintWallpaperThumbnail@CDesktopWallpaper@@UEAAJ_JHH@Z @ 0x18050D4D0 (-PaintWallpaperThumbnail@CDesktopWallpaper@@UEAAJ_JHH@Z.c)
 *     ?Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z @ 0x18050DE90 (-Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18050F220 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1805104DC (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180027024 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1801476F4 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801FF138 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeve.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode_ReentrancyFix@@@details@wil@@QEAA_NXZ @ 0x18020CD64 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode_Reentranc.c)
 *     wil::init_once_nothrow__lambda_4cf890066abde5ecd46668f4e5f23148___ @ 0x180213FC8 (wil--init_once_nothrow__lambda_4cf890066abde5ecd46668f4e5f23148___.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1802CD884 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TraceLoggingInfo@DesktopPersonalizationTelemetry@@SAXPEBDZZ @ 0x1804FE544 (-TraceLoggingInfo@DesktopPersonalizationTelemetry@@SAXPEBDZZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDesktopWallpaper::_EnsureImagesInitialized(__int64 a1, int a2)
{
  int v4; // ebx
  DWORD CurrentThreadId; // eax
  void *v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  HRESULT v9; // eax
  signed int Error; // eax
  int inited; // eax
  __int64 v12; // [rsp+0h] [rbp-68h] BYREF
  LPDWORD lpdwindex; // [rsp+20h] [rbp-48h]
  _BYTE v14[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+38h] [rbp-30h]
  char v16; // [rsp+40h] [rbp-28h]
  HANDLE pHandles; // [rsp+48h] [rbp-20h] BYREF
  DWORD dwindex; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetImpl'::`2'::impl);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode_ReentrancyFix>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode_ReentrancyFix>::GetImpl'::`2'::impl) )
  {
    if ( *(_DWORD *)(a1 + 840) == 2 )
    {
      DesktopPersonalizationTelemetry::TraceLoggingInfo(
        "CDesktopWallpaper::_EnsureImagesInitialized fast path. Caller: %d",
        a2);
    }
    else
    {
      v4 = *(_DWORD *)(a1 + 844);
      if ( v4 == GetCurrentThreadId() )
      {
        CurrentThreadId = GetCurrentThreadId();
        DesktopPersonalizationTelemetry::TraceLoggingInfo(
          "CDesktopWallpaper::_EnsureImagesInitialized re-entrant call on thread 0x%08x, returning early to avoid self-de"
          "adlock. Caller: %d",
          CurrentThreadId,
          a2);
      }
      else if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 840), 1, 0) )
      {
        pHandles = *(HANDLE *)(a1 + 848);
        while ( *(_DWORD *)(a1 + 840) != 2 )
        {
          dwindex = 0;
          v9 = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &pHandles, &dwindex);
          if ( v9 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1D0,
              (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
              (const char *)(unsigned int)v9);
            if ( WaitForSingleObject(pHandles, 0xFFFFFFFF) == -1 )
            {
              Error = ResultFromKnownLastError();
              if ( Error < 0 )
                wil::details::in1diag3::FailFast_Hr(
                  retaddr,
                  472LL,
                  (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
                  (const char *)(unsigned int)Error,
                  (int)lpdwindex);
            }
          }
        }
      }
      else
      {
        *(_DWORD *)(a1 + 844) = GetCurrentThreadId();
        v15 = a1;
        v16 = 1;
        try
        {
          CWallpaperRenderer::InitializeImages((CWallpaperRenderer *)(a1 + 48), 0);
        }
        catch ( ... )
        {
          wil::details::in1diag3::FailFast_CaughtException(retaddr, (__int64)&v12, v7, v8);
        }
        *(_DWORD *)(a1 + 840) = 2;
        wil::details::SetEvent(*(wil::details **)(a1 + 848), v6);
        v16 = 0;
        *(_DWORD *)(a1 + 844) = 0;
      }
    }
  }
  else
  {
    v14[0] = 0;
    inited = wil::init_once_nothrow__lambda_4cf890066abde5ecd46668f4e5f23148___((LPINIT_ONCE)(a1 + 832), a1, v14);
    if ( inited < 0 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        846LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        (const char *)(unsigned int)inited,
        (int)lpdwindex);
  }
}
