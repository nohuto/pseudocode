/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callers:
 *     ?_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ
 *     ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ
 * Callees:
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::__private_IsEnabledPreCheck(
        volatile signed __int32 *a1,
        unsigned __int8 a2)
{
  int v3; // edi
  unsigned int v4; // r8d
  unsigned int v5; // eax
  enum wil_ReportingKind *v7; // [rsp+28h] [rbp-50h]
  enum wil_VariantReportingKind *v8; // [rsp+30h] [rbp-48h]
  unsigned int v9; // [rsp+50h] [rbp-28h] BYREF
  __int16 v10; // [rsp+54h] [rbp-24h]
  __int64 v11; // [rsp+58h] [rbp-20h] BYREF

  v3 = a2;
  v4 = *(_DWORD *)Feature_UnsupportedHardwareNotification__descriptor;
  if ( (*(_DWORD *)Feature_UnsupportedHardwareNotification__descriptor & 4) == 0 )
  {
    v11 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::GetCachedFeatureEnabledState(
             (wil::details *)a1,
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
        {
          v5 = 255;
        }
        else
        {
          v5 = (unsigned __int8)(v3 - 100) + 100;
        }
        break;
    }
    if ( (unsigned int)wil::details::ReportUsageToServiceDirect(
                         a1 + 2,
                         0x1F96A3Cu,
                         (v4 >> 10) & 1,
                         (v4 >> 11) & 1,
                         v5,
                         (__int64)v7,
                         1u,
                         3)
      && g_wil_details_pfnFeatureLoggingHook )
    {
      LOBYTE(v8) = 0;
      if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
      {
        wil::details::FeatureLoggingHook(
          (wil::details *)0x1F96A3C,
          (unsigned __int16 *)&v9,
          0LL,
          (const struct FEATURE_ERROR *)1,
          (int *)&v11,
          0LL,
          v8,
          1LL);
      }
      else
      {
        g_wil_details_pfnFeatureLoggingHook(33122876LL, &v9, 0LL, 1LL, &v11, 0LL, (_DWORD)v8, 1LL);
      }
    }
  }
  return 1;
}
