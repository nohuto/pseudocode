/*
 * XREFs of ?GetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?EnsureSettingsCache@AltTabFilter@MultiTasking@SystemSettings@@QEAAJXZ
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?LoadFeatureVariantAltTabSettingString@AltTabFilter@MultiTasking@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHRegGetUSDWORDW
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
  WCHAR *v13; // rax
  struct IInspectable **v14; // r8
  int v15; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v16[32]; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v17[32]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a2 = 0LL;
  USDWORDW = *((_DWORD *)this + 55);
  if ( *((_BYTE *)this + 216) )
  {
    goto LABEL_9;
  }
  v5 = SystemSettings::MultiTasking::AltTabFilter::EnsureSettingsCache(this);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      701LL,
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
      v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\multitasking\\lib\\multitasking.cpp",
      (const char *)(unsigned int)ResourceStringValue);
    return (unsigned int)ResourceStringValue;
  }
  USDWORDW = SHRegGetUSDWORDW(
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
               L"MultiTaskingAltTabFilter",
               v15);
  if ( USDWORDW >= 4 )
  {
    return 2147942487LL;
  }
LABEL_9:
  v10 = std::wstring::wstring((__int64)v16, (__int64)(&off_1802C7B28)[2 * USDWORDW]);
  FeatureVariantAltTabSettingString = SystemSettings::MultiTasking::AltTabFilter::LoadFeatureVariantAltTabSettingString(
                                        v11,
                                        (__int64)v17,
                                        v10);
  v13 = (WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(FeatureVariantAltTabSettingString);
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(v13, a2, v14);
  std::wstring::_Tidy_deallocate((__int64)v17);
  if ( ResourceStringValue < 0 )
  {
    v9 = 714LL;
    goto LABEL_6;
  }
  return 0LL;
}
