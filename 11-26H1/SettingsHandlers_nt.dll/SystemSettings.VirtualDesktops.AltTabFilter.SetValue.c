/*
 * XREFs of ?SetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$load_async@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBD@Z
 *     ??$then@V_lambda_55df2bb8e2fd271befc804e3042c8c27_@@@?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_55df2bb8e2fd271befc804e3042c8c27_@@@Z
 *     ??0_lambda_12953389b29ff0ec579446f7710f84dc_@@QEAA@PEAVTaskbarFilter@VirtualDesktops@SystemSettings@@AEB_N@Z
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?AltTabFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z
 *     ?get@?$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAAPEAVVirtualDesktopsSettingsTelemetry@@P6AXXZ@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?IsEnabled@VirtualDesktopsSettingsTelemetry@@SA_NE_K@Z
 *     ?NotifySettingChanged@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJW4SETTING_IDENTIFIER@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MultiTaskingSettingsRestore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::VirtualDesktops::AltTabFilter::SetValue(
        SystemSettings::VirtualDesktops::AltTabFilter *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int ResourceStringById; // ebx
  unsigned __int16 **v4; // r8
  const WCHAR *StringRawBuffer; // rax
  bool v6; // di
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  VirtualDesktopsSettingsTelemetry *v11; // rcx
  __int128 *v12; // rax
  __int64 *v13; // r9
  _QWORD v15[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v16; // [rsp+40h] [rbp-40h] BYREF
  std::_Ref_count_base *v17; // [rsp+48h] [rbp-38h]
  _BYTE v18[16]; // [rsp+50h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+60h] [rbp-20h] BYREF
  __int64 v20; // [rsp+68h] [rbp-18h]
  __int64 v21; // [rsp+70h] [rbp-10h]
  bool v22; // [rsp+A8h] [rbp+28h] BYREF
  HSTRING string; // [rsp+B0h] [rbp+30h] BYREF

  string = 0LL;
  ResourceStringById = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
                         a2,
                         &string);
  if ( ResourceStringById >= 0 )
  {
    lpString1 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v20 = -1LL;
    v21 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           L"SystemSettings_VirtualDesktops_AltTabFilter_On",
                           (char **)&lpString1,
                           v4);
    if ( ResourceStringById >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v6 = CompareStringOrdinal(lpString1, -1, StringRawBuffer, -1, 0) == 2;
      v22 = v6;
      ResourceStringById = SHRegSetDWORD(
                             HKEY_CURRENT_USER,
                             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                             L"VirtualDesktopAltTabFilter",
                             v6);
      if ( ResourceStringById >= 0 )
      {
        ResourceStringById = SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::NotifySettingChanged(v7, 9u);
        if ( VirtualDesktopsSettingsTelemetry::IsEnabled(v8) )
        {
          wil::details::static_lazy<VirtualDesktopsSettingsTelemetry>::get(
            v9,
            (void (__cdecl *)())_lambda_0735eef19d5eefb37bef2da38be7a22d_::_lambda_invoker_cdecl_);
          VirtualDesktopsSettingsTelemetry::AltTabFilterChanged_(v11, v6);
        }
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_MultiTaskingSettingsRestore>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MultiTaskingSettingsRestore>::GetImpl'::`2'::impl,
          1u,
          v10);
        wil::cloud_store::load_async<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>(
          (SystemSettings::VirtualDesktops::AltTabFilter *)((char *)this + 208),
          &v16);
        v12 = (__int128 *)_lambda_12953389b29ff0ec579446f7710f84dc_::_lambda_12953389b29ff0ec579446f7710f84dc_(
                            (_lambda_12953389b29ff0ec579446f7710f84dc_ *)v18,
                            this,
                            &v22);
        Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>::then<_lambda_55df2bb8e2fd271befc804e3042c8c27_>(
          v13,
          v15,
          v12);
        Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v15);
        if ( v17 )
        {
          std::_Ref_count_base::_Decref(v17);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  return (unsigned int)ResourceStringById;
}
