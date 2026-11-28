/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18003DFF8
 * Callers:
 *     ?_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ @ 0x18001A028 (-_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ.c)
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ @ 0x18004045C (-s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ.c)
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800842B0 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@.c)
 *     ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x1800FF894 (-_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800FF9D8 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 * Callees:
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z @ 0x18003F52C (-ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_deta.c)
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x1800DA490 (-FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_Rep.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801E0BB0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotif.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::__private_IsEnabledPreCheck(
        __int64 a1,
        unsigned __int8 a2)
{
  int v3; // edi
  unsigned int v4; // r8d
  int v5; // eax
  enum wil_VariantReportingKind *v7; // [rsp+30h] [rbp-48h]
  unsigned __int64 v8; // [rsp+40h] [rbp-38h]
  unsigned int v9; // [rsp+50h] [rbp-28h] BYREF
  __int16 v10; // [rsp+54h] [rbp-24h]
  __int64 v11; // [rsp+58h] [rbp-20h] BYREF

  v3 = a2;
  v4 = *(_DWORD *)Feature_UnsupportedHardwareNotification__descriptor;
  if ( (*(_DWORD *)Feature_UnsupportedHardwareNotification__descriptor & 4) == 0 )
  {
    v11 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::GetCachedFeatureEnabledState(
                       a1,
                       &v11);
    v4 = v11;
  }
  v10 = 3;
  v9 = 0;
  LODWORD(v11) = v3;
  if ( v3 )
  {
    switch ( v3 )
    {
      case 1:
        v5 = 0;
        break;
      case 2:
        v5 = 1;
        break;
      case 3:
        v5 = 2;
        break;
      case 4:
        v5 = 3;
        break;
      case 5:
        v5 = 8;
        break;
      case 6:
        v5 = 9;
        break;
      default:
        if ( (unsigned __int8)(v3 - 100) > 0x31u )
          v5 = 255;
        else
          v5 = (unsigned __int8)(v3 - 100) + 100;
        break;
    }
    v7 = (enum wil_VariantReportingKind *)1;
    if ( (unsigned int)wil::details::ReportUsageToServiceDirect(a1 + 8, 33122876LL, (v4 >> 10) & 1, (v4 >> 11) & 1, v5)
      && g_wil_details_pfnFeatureLoggingHook )
    {
      LOBYTE(v7) = 0;
      if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
        wil::details::FeatureLoggingHook(
          (wil::details *)0x1F96A3C,
          (unsigned int)&v9,
          0LL,
          (const struct FEATURE_ERROR *)1,
          (__int64)&v11,
          0LL,
          v7,
          1u,
          v8);
      else
        g_wil_details_pfnFeatureLoggingHook(33122876LL, &v9, 0LL, 1LL, &v11, 0LL, v7, 1LL);
    }
  }
  return 1;
}
