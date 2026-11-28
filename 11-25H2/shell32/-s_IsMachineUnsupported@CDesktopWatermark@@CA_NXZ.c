/*
 * XREFs of ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ @ 0x18004045C
 * Callers:
 *     ?_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ @ 0x18001A028 (-_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ.c)
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x180040670 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z.c)
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800842B0 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@.c)
 *     ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x1800FF894 (-_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800FF9D8 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18003DFF8 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotifi.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180093A44 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ?TryGetValidCachedValue@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAA_NPEBGAEA_N@Z @ 0x18012D5FC (-TryGetValidCachedValue@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAA_NPEBGAEA_N@.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180134140 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x180138D38 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IsUnsupportedHardwareNotificationHiddenByFlightPolicy@Internal@Settings@@YA_NXZ @ 0x1804CF864 (-IsUnsupportedHardwareNotificationHiddenByFlightPolicy@Internal@Settings@@YA_NXZ.c)
 *     ?IsUnsupportedHardwareNotificationHiddenByPolicy@Internal@Settings@@YA_NXZ @ 0x1804CF9B8 (-IsUnsupportedHardwareNotificationHiddenByPolicy@Internal@Settings@@YA_NXZ.c)
 *     ?SetCachedValueWithReason@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N0@Z @ 0x1804CFB40 (-SetCachedValueWithReason@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N0@Z.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
char CDesktopWatermark::s_IsMachineUnsupported(void)
{
  bool v0; // r14
  const unsigned __int16 *v1; // rdx
  Settings::Internal::UnsupportedHardwareNotificationCache *v2; // rcx
  char v3; // si
  const WCHAR *v5; // r15
  int v6; // ebx
  const unsigned __int16 *v7; // rdx
  Settings::Internal::UnsupportedHardwareNotificationCache *v8; // rcx
  const unsigned __int16 *v9; // rdx
  unsigned __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rax
  const unsigned __int16 *v13; // r9
  Settings::Internal *v14; // rcx
  bool v15; // [rsp+20h] [rbp-D8h] BYREF
  _QWORD *v16; // [rsp+28h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+30h] [rbp-C8h] BYREF
  char v18; // [rsp+38h] [rbp-C0h]
  _QWORD v19[2]; // [rsp+40h] [rbp-B8h] BYREF
  _OWORD v20[8]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+D0h] [rbp-28h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::GetImpl'::`2'::impl,
    0);
  v0 = 0;
  v15 = 0;
  if ( (unsigned int)IsOS_OS_ANYSERVER() )
    goto LABEL_2;
  if ( Settings::Internal::UnsupportedHardwareNotificationCache::TryGetValidCachedValue(v2, v1, &v15) )
  {
    v0 = v15;
LABEL_2:
    v3 = 1;
    goto LABEL_3;
  }
  v19[0] = 0LL;
  v5 = &pszStart;
  v16 = v19;
  v17 = 0LL;
  v3 = 1;
  v18 = 1;
  v6 = CheckHardwareRequirement(L"SV2", 0LL, &v17);
  v0 = v6 == 1;
  v15 = v6 == 1;
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&v16);
  if ( v6 == 1 )
  {
    v9 = 0LL;
    v10 = *(_QWORD *)(v19[0] + 136LL);
    v11 = v19[0] + 144LL;
    while ( (unsigned __int64)v9 < v10 )
    {
      v8 = (Settings::Internal::UnsupportedHardwareNotificationCache *)v20;
      v20[0] = *(_OWORD *)v11;
      v20[1] = *(_OWORD *)(v11 + 16);
      v20[2] = *(_OWORD *)(v11 + 32);
      v20[3] = *(_OWORD *)(v11 + 48);
      v20[4] = *(_OWORD *)(v11 + 64);
      v20[5] = *(_OWORD *)(v11 + 80);
      v20[6] = *(_OWORD *)(v11 + 96);
      v20[7] = *(_OWORD *)(v11 + 112);
      v21 = *(_QWORD *)(v11 + 128);
      if ( (_DWORD)v21 != HIDWORD(v21) )
      {
        v5 = (const WCHAR *)v20;
        break;
      }
      v9 = (const unsigned __int16 *)((char *)v9 + 1);
      v11 += 136LL;
    }
    v12 = -1LL;
    do
      ++v12;
    while ( v5[v12] );
    v13 = v5;
    if ( !v12 )
      v13 = L"Unknown";
    Settings::Internal::UnsupportedHardwareNotificationCache::SetCachedValueWithReason(v8, v9, v0, v13);
  }
  else
  {
    Settings::Internal::UnsupportedHardwareNotificationCache::SetCachedValueWithReason(v8, v7, 0, &pszStart);
  }
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(v19, 0LL);
LABEL_3:
  if ( !v0
    || Settings::Internal::IsUnsupportedHardwareNotificationHiddenByFlightPolicy(v2)
    || Settings::Internal::IsUnsupportedHardwareNotificationHiddenByPolicy(v14) )
  {
    return 0;
  }
  return v3;
}
