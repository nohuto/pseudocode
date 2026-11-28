/*
 * XREFs of ?GetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801E5330
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18004EAF4 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?EnsureSettingsCache@AltTabFilter@MultiTasking@SystemSettings@@QEAAJXZ @ 0x1801E4430 (-EnsureSettingsCache@AltTabFilter@MultiTasking@SystemSettings@@QEAAJXZ.c)
 *     ?LoadFeatureVariantAltTabSettingString@AltTabFilter@MultiTasking@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@@Z @ 0x1801E5778 (-LoadFeatureVariantAltTabSettingString@AltTabFilter@MultiTasking@SystemSettings@@AEAA-AV-$basic_.c)
 *     SHRegGetUSDWORDW @ 0x18022B0B4 (SHRegGetUSDWORDW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::MultiTasking::AltTabFilter::GetValue(
        SystemSettings::MultiTasking::AltTabFilter *this,
        struct IInspectable **a2)
{
  unsigned int USDWORDW; // eax
  int v5; // eax
  unsigned int v6; // edi
  int ResourceStringValue; // ebx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 FeatureVariantAltTabSettingString; // rax
  const WCHAR *v13; // rax
  struct IInspectable **v14; // r8
  int v15; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v16[32]; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v17[32]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a2 = 0LL;
  USDWORDW = *((_DWORD *)this + 55);
  if ( *((_BYTE *)this + 216) )
    goto LABEL_9;
  v5 = SystemSettings::MultiTasking::AltTabFilter::EnsureSettingsCache(this);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2BD,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\multitasking\\lib\\multitasking.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  v15 = 0;
  ResourceStringValue = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 26) + 40LL))(
                          *((_QWORD *)this + 26),
                          19LL,
                          &v15);
  if ( ResourceStringValue < 0 )
  {
    v9 = 705LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\multitasking\\lib\\multitasking.cpp",
      (const char *)(unsigned int)ResourceStringValue);
    return (unsigned int)ResourceStringValue;
  }
  USDWORDW = SHRegGetUSDWORDW(
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
               L"MultiTaskingAltTabFilter");
  if ( USDWORDW >= 4 )
    return 2147942487LL;
LABEL_9:
  v10 = std::wstring::wstring((__int64)v16, (__int64)(&off_1802C7B28)[2 * USDWORDW]);
  FeatureVariantAltTabSettingString = SystemSettings::MultiTasking::AltTabFilter::LoadFeatureVariantAltTabSettingString(
                                        v11,
                                        v17,
                                        v10);
  v13 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(FeatureVariantAltTabSettingString);
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(v13, a2, v14);
  std::wstring::_Tidy_deallocate((__int64)v17);
  if ( ResourceStringValue < 0 )
  {
    v9 = 714LL;
    goto LABEL_6;
  }
  return 0LL;
}
