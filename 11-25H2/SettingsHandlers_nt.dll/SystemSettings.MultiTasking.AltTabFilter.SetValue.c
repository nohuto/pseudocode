/*
 * XREFs of ?SetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$load_async@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBD@Z
 *     ??$then@V_lambda_d6052ae88504b45486a3bf6b99140454_@@@?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_d6052ae88504b45486a3bf6b99140454_@@@Z
 *     ??$WindowTabAltTabFilterChanged@AEAKAEAK@MultitaskingSettingsTelemetry@@SAXAEAK0@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?EnsureSettingsCache@AltTabFilter@MultiTasking@SystemSettings@@QEAAJXZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?LoadFeatureVariantAltTabSettingString@AltTabFilter@MultiTasking@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MultiTaskingSettingsRestore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHRegGetUSDWORDW
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::MultiTasking::AltTabFilter::SetValue(
        SystemSettings::MultiTasking::AltTabFilter *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  unsigned int i; // ebx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r9
  SystemSettings::DataModel *FeatureVariantAltTabSettingString; // rax
  unsigned __int16 **v11; // r8
  int ResourceStringById; // edi
  const WCHAR *StringRawBuffer; // rax
  unsigned int v14; // edi
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 *v19; // rax
  LPCWCH lpString1; // [rsp+30h] [rbp-49h] BYREF
  std::_Ref_count_base *v21; // [rsp+38h] [rbp-41h]
  __int64 v22; // [rsp+40h] [rbp-39h]
  unsigned int v23; // [rsp+48h] [rbp-31h] BYREF
  __int128 v24; // [rsp+50h] [rbp-29h] BYREF
  HSTRING string; // [rsp+60h] [rbp-19h] BYREF
  _QWORD v26[4]; // [rsp+68h] [rbp-11h] BYREF
  void *v27[4]; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  string = 0LL;
  v3 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
         a2,
         &string);
  if ( v3 >= 0 )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= 4 )
      {
        return 2147942487LL;
      }
      lpString1 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      v21 = (std::_Ref_count_base *)-1LL;
      v22 = -1LL;
      v7 = std::wstring::wstring(v26, *((_WORD **)&unk_180334780 + 2 * i + 1));
      FeatureVariantAltTabSettingString = (SystemSettings::DataModel *)SystemSettings::MultiTasking::AltTabFilter::LoadFeatureVariantAltTabSettingString(
                                                                         v8,
                                                                         (__int64)v27,
                                                                         (__int64)v7,
                                                                         v9);
      if ( *((_QWORD *)FeatureVariantAltTabSettingString + 3) > 7uLL )
      {
        FeatureVariantAltTabSettingString = *(SystemSettings::DataModel **)FeatureVariantAltTabSettingString;
      }
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             FeatureVariantAltTabSettingString,
                             (char **)&lpString1,
                             v11);
      std::wstring::_Tidy_deallocate(v27);
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          744LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\multitasking\\lib\\multitasking.cpp",
          (const char *)(unsigned int)ResourceStringById);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
        return (unsigned int)ResourceStringById;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(lpString1, -1, StringRawBuffer, -1, 0) == 2 )
      {
        break;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    }
    v23 = *((_DWORD *)&unk_180334780 + 4 * i);
    v14 = v23;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    if ( v14 >= 4 )
    {
      return 2147942487LL;
    }
    else
    {
      LODWORD(v24) = SHRegGetUSDWORDW(
                       L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                       L"MultiTaskingAltTabFilter",
                       0);
      v3 = SHRegSetDWORD(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
             L"MultiTaskingAltTabFilter",
             v14);
      if ( v3 < 0 )
      {
        v4 = 759LL;
        goto LABEL_3;
      }
      MultitaskingSettingsTelemetry::WindowTabAltTabFilterChanged<unsigned long &,unsigned long &>(
        (int *)&v24,
        (int *)&v23);
      v15 = SystemSettings::MultiTasking::AltTabFilter::EnsureSettingsCache(this);
      v3 = v15;
      if ( v15 < 0 )
      {
        v16 = 778LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\multitasking\\lib\\multitasking.cpp",
          (const char *)(unsigned int)v15);
        v4 = 761LL;
        goto LABEL_3;
      }
      v15 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 26) + 24LL))(*((_QWORD *)this + 26), 19LL);
      v3 = v15;
      if ( v15 < 0 )
      {
        v16 = 779LL;
        goto LABEL_18;
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_MultiTaskingSettingsRestore>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_MultiTaskingSettingsRestore>::GetImpl'::`2'::impl,
        1u,
        v17,
        v18);
      v19 = wil::cloud_store::load_async<Windows::Data::Settings::MultiTasking::MultiTaskOthers>(
              (SystemSettings::MultiTasking::AltTabFilter *)((char *)this + 224),
              &lpString1);
      *(_QWORD *)&v24 = this;
      DWORD2(v24) = v14;
      Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>::then<_lambda_d6052ae88504b45486a3bf6b99140454_>(
        v19,
        v26,
        &v24);
      Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v26);
      if ( v21 )
      {
        std::_Ref_count_base::_Decref(v21);
      }
      return 0LL;
    }
  }
  else
  {
    v4 = 738LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\multitasking\\lib\\multitasking.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
}
