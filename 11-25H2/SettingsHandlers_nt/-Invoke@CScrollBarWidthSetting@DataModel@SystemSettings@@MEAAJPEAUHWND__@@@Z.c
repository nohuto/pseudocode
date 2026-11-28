/*
 * XREFs of ?Invoke@CScrollBarWidthSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18009FC50
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180055E38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ??$ScrollBarWidthChanged@AEBK@AccessibilitySettingsTelemetry@@SAXAEBK@Z @ 0x180096B44 (--$ScrollBarWidthChanged@AEBK@AccessibilitySettingsTelemetry@@SAXAEBK@Z.c)
 *     ?_SetIsApplyEnabled@CScrollBarWidthSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800A48D4 (-_SetIsApplyEnabled@CScrollBarWidthSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_43350701@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800A49E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_43350701@@@details@wil@@QEAA_NW4R.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CScrollBarWidthSetting::Invoke(
        SystemSettings::DataModel::CScrollBarWidthSetting *this,
        HWND a2)
{
  __int32 v3; // esi
  unsigned int v4; // ebx
  __int64 v5; // rdx
  UINT DpiForSystem; // eax
  unsigned int v7; // r8d
  int v9[4]; // [rsp+20h] [rbp-228h] BYREF
  int pvParam; // [rsp+30h] [rbp-218h] BYREF
  _BYTE v11[4]; // [rsp+34h] [rbp-214h] BYREF
  int v12; // [rsp+38h] [rbp-210h]
  int v13; // [rsp+3Ch] [rbp-20Ch]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_43350701>::__private_IsEnabled(
    &`wil::Feature<__WilFeatureTraits_Feature_43350701>::GetImpl'::`2'::impl,
    a2);
  v3 = *((_DWORD *)this + 55);
  v9[0] = v3;
  v4 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_43350701>::__private_IsEnabled(
    &`wil::Feature<__WilFeatureTraits_Feature_43350701>::GetImpl'::`2'::impl,
    v5);
  memset_0(v11, 0, 0x1F4uLL);
  pvParam = 504;
  if ( SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0)
    && (DpiForSystem = GetDpiForSystem(),
        v12 = MulDiv(v3, DpiForSystem, 96),
        v13 = v12,
        SystemParametersInfoW(0x2Au, 0x1F8u, &pvParam, 3u)) )
  {
    _InterlockedExchange((volatile __int32 *)this + 54, v3);
    SystemSettings::DataModel::CScrollBarWidthSetting::_SetIsApplyEnabled(this, 0);
    AccessibilitySettingsTelemetry::ScrollBarWidthChanged<unsigned long const &>(v9);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v7);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v4;
}
