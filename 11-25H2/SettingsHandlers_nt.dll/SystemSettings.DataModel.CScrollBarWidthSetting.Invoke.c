/*
 * XREFs of ?Invoke@CScrollBarWidthSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ScrollBarWidthChanged@AEBK@AccessibilitySettingsTelemetry@@SAXAEBK@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_43350701@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_SetIsApplyEnabled@CScrollBarWidthSetting@DataModel@SystemSettings@@AEAAX_N@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CScrollBarWidthSetting::Invoke(
        SystemSettings::DataModel::CScrollBarWidthSetting *this,
        HWND a2)
{
  __int32 v3; // esi
  unsigned int v4; // ebx
  UINT DpiForSystem; // eax
  int v7[4]; // [rsp+20h] [rbp-228h] BYREF
  int pvParam; // [rsp+30h] [rbp-218h] BYREF
  _BYTE v9[4]; // [rsp+34h] [rbp-214h] BYREF
  int v10; // [rsp+38h] [rbp-210h]
  int v11; // [rsp+3Ch] [rbp-20Ch]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_43350701>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_43350701>::GetImpl'::`2'::impl);
  v3 = *((_DWORD *)this + 55);
  v7[0] = v3;
  v4 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_43350701>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_43350701>::GetImpl'::`2'::impl);
  memset_0(v9, 0, 0x1F4uLL);
  pvParam = 504;
  if ( SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0)
    && (DpiForSystem = GetDpiForSystem(),
        v10 = MulDiv(v3, DpiForSystem, 96),
        v11 = v10,
        SystemParametersInfoW(0x2Au, 0x1F8u, &pvParam, 3u)) )
  {
    _InterlockedExchange((volatile __int32 *)this + 54, v3);
    SystemSettings::DataModel::CScrollBarWidthSetting::_SetIsApplyEnabled(this, 0);
    AccessibilitySettingsTelemetry::ScrollBarWidthChanged<unsigned long const &>(v7);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v4;
}
