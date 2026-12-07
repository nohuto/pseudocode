/*
 * XREFs of ?GetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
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
  int ResourceStringValue; // ebx
  __int64 v6; // rdx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r9
  SystemSettings::DataModel *FeatureVariantAltTabSettingString; // rax
  struct IInspectable **v12; // r8
  unsigned int v13; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v14[4]; // [rsp+28h] [rbp-50h] BYREF
  void *v15[4]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a2 = 0LL;
  USDWORDW = *((_DWORD *)this + 55);
  if ( *((_BYTE *)this + 216) )
  {
    goto LABEL_9;
  }
  ResourceStringValue = SystemSettings::MultiTasking::AltTabFilter::EnsureSettingsCache(this);
  if ( ResourceStringValue < 0 )
  {
    v6 = 701LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\multitasking\\lib\\multitasking.cpp",
      (const char *)(unsigned int)ResourceStringValue);
    return (unsigned int)ResourceStringValue;
  }
  v13 = 0;
  ResourceStringValue = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *))(**((_QWORD **)this + 26) + 40LL))(
                          *((_QWORD *)this + 26),
                          19LL,
                          &v13);
  if ( ResourceStringValue < 0 )
  {
    v6 = 705LL;
    goto LABEL_4;
  }
  USDWORDW = SHRegGetUSDWORDW(
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
               L"MultiTaskingAltTabFilter",
               v13);
  if ( USDWORDW >= 4 )
  {
    return 2147942487LL;
  }
LABEL_9:
  v8 = std::wstring::wstring(v14, (&off_180334788)[2 * USDWORDW]);
  FeatureVariantAltTabSettingString = (SystemSettings::DataModel *)SystemSettings::MultiTasking::AltTabFilter::LoadFeatureVariantAltTabSettingString(
                                                                     v9,
                                                                     (__int64)v15,
                                                                     (__int64)v8,
                                                                     v10);
  if ( *((_QWORD *)FeatureVariantAltTabSettingString + 3) > 7uLL )
  {
    FeatureVariantAltTabSettingString = *(SystemSettings::DataModel **)FeatureVariantAltTabSettingString;
  }
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(FeatureVariantAltTabSettingString, a2, v12);
  std::wstring::_Tidy_deallocate(v15);
  if ( ResourceStringValue < 0 )
  {
    v6 = 714LL;
    goto LABEL_4;
  }
  return 0LL;
}
