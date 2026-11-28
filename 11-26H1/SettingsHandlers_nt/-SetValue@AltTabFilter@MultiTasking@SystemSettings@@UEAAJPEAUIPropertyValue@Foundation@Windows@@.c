/*
 * XREFs of ?SetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801E62B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x18002EF0C (--1-$task@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18004EA00 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18004FC98 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$WindowTabAltTabFilterChanged@AEAKAEAK@MultitaskingSettingsTelemetry@@SAXAEAK0@Z @ 0x1801DE98C (--$WindowTabAltTabFilterChanged@AEAKAEAK@MultitaskingSettingsTelemetry@@SAXAEAK0@Z.c)
 *     ??$load_async@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBD@Z @ 0x1801DFF30 (--$load_async@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@QEAA-AV-$ta.c)
 *     ??$then@V_lambda_d6052ae88504b45486a3bf6b99140454_@@@?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_d6052ae88504b45486a3bf6b99140454_@@@Z @ 0x1801E0CB4 (--$then@V_lambda_d6052ae88504b45486a3bf6b99140454_@@@-$task@V-$cloud_store_data@UMultiTaskOthers.c)
 *     ??0_lambda_d6052ae88504b45486a3bf6b99140454_@@QEAA@PEAVAltTabFilter@MultiTasking@SystemSettings@@AEBK@Z @ 0x1801E15F4 (--0_lambda_d6052ae88504b45486a3bf6b99140454_@@QEAA@PEAVAltTabFilter@MultiTasking@SystemSettings@.c)
 *     ?EnsureSettingsCache@AltTabFilter@MultiTasking@SystemSettings@@QEAAJXZ @ 0x1801E4430 (-EnsureSettingsCache@AltTabFilter@MultiTasking@SystemSettings@@QEAAJXZ.c)
 *     ?LoadFeatureVariantAltTabSettingString@AltTabFilter@MultiTasking@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@@Z @ 0x1801E5778 (-LoadFeatureVariantAltTabSettingString@AltTabFilter@MultiTasking@SystemSettings@@AEAA-AV-$basic_.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MultiTaskingSettingsRestore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801E5DC4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MultiTaskingSettingsRestore@@@details@wil.c)
 *     SHRegGetUSDWORDW @ 0x18022B0B4 (SHRegGetUSDWORDW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::MultiTasking::AltTabFilter::SetValue(
        SystemSettings::MultiTasking::AltTabFilter *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  signed int v3; // ebx
  __int64 v4; // rdx
  unsigned int i; // ebx
  __int64 v7; // r14
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 FeatureVariantAltTabSettingString; // rax
  SystemSettings::DataModel *v11; // rax
  unsigned __int16 **v12; // r8
  int ResourceStringById; // esi
  const WCHAR *StringRawBuffer; // rax
  unsigned int v15; // ebx
  int v16; // eax
  __int64 v17; // rdx
  unsigned __int64 v18; // r9
  int v19; // eax
  __int64 v20; // r8
  __int128 *v21; // rax
  __int64 *v22; // r9
  unsigned int v23; // [rsp+30h] [rbp-49h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-41h] BYREF
  __int64 v25; // [rsp+40h] [rbp-39h]
  __int64 v26; // [rsp+48h] [rbp-31h]
  HSTRING string; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v28[2]; // [rsp+58h] [rbp-21h] BYREF
  _BYTE v29[8]; // [rsp+68h] [rbp-11h] BYREF
  std::_Ref_count_base *v30; // [rsp+70h] [rbp-9h]
  _BYTE v31[32]; // [rsp+88h] [rbp+Fh] BYREF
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
        return 2147942487LL;
      lpString1 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      v25 = -1LL;
      v26 = -1LL;
      v7 = 2LL * i;
      v8 = std::wstring::wstring((__int64)v29, *((_QWORD *)&unk_1802C7B20 + 2 * i + 1));
      FeatureVariantAltTabSettingString = SystemSettings::MultiTasking::AltTabFilter::LoadFeatureVariantAltTabSettingString(
                                            v9,
                                            (__int64)v31,
                                            v8);
      v11 = (SystemSettings::DataModel *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(FeatureVariantAltTabSettingString);
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             v11,
                             (const unsigned __int16 *)&lpString1,
                             v12);
      std::wstring::_Tidy_deallocate((__int64)v31);
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2E8,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\multitasking\\lib\\multitasking.cpp",
          (const char *)(unsigned int)ResourceStringById);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
        return (unsigned int)ResourceStringById;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(lpString1, -1, StringRawBuffer, -1, 0) == 2 )
        break;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    }
    v15 = *((_DWORD *)&unk_1802C7B20 + 4 * i);
    v23 = *((_DWORD *)&unk_1802C7B20 + 2 * v7);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    if ( v15 >= 4 )
    {
      return 2147942487LL;
    }
    else
    {
      LODWORD(v28[0]) = SHRegGetUSDWORDW(
                          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                          L"MultiTaskingAltTabFilter");
      v3 = SHRegSetDWORD(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
             L"MultiTaskingAltTabFilter",
             v15);
      if ( v3 < 0 )
      {
        v4 = 759LL;
        goto LABEL_3;
      }
      MultitaskingSettingsTelemetry::WindowTabAltTabFilterChanged<unsigned long &,unsigned long &>(
        (int *)v28,
        (int *)&v23);
      v16 = SystemSettings::MultiTasking::AltTabFilter::EnsureSettingsCache(this);
      v3 = v16;
      if ( v16 < 0 )
      {
        v17 = 778LL;
        v18 = (unsigned int)v16;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\multitasking\\lib\\multitasking.cpp",
          (const char *)v18);
        v4 = 761LL;
        goto LABEL_3;
      }
      v19 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 26) + 24LL))(*((_QWORD *)this + 26), 19LL);
      v3 = v19;
      v18 = (unsigned int)v19;
      if ( v19 < 0 )
      {
        v17 = 779LL;
        goto LABEL_16;
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_MultiTaskingSettingsRestore>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MultiTaskingSettingsRestore>::GetImpl'::`2'::impl,
        1u,
        v20,
        (unsigned int)v19);
      wil::cloud_store::load_async<Windows::Data::Settings::MultiTasking::MultiTaskOthers>(
        (_DWORD)this + 224,
        (__int64)v29);
      v21 = (__int128 *)_lambda_d6052ae88504b45486a3bf6b99140454_::_lambda_d6052ae88504b45486a3bf6b99140454_(
                          (_lambda_d6052ae88504b45486a3bf6b99140454_ *)&lpString1,
                          this,
                          &v23);
      Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>::then<_lambda_d6052ae88504b45486a3bf6b99140454_>(
        v22,
        v28,
        v21);
      Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v28);
      if ( v30 )
        std::_Ref_count_base::_Decref(v30);
      return 0LL;
    }
  }
  else
  {
    v4 = 738LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\multitasking\\lib\\multitasking.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
}
