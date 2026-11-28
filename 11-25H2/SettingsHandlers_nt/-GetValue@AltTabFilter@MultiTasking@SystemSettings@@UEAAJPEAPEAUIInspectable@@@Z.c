/*
 * XREFs of ?GetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18023D830
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18009E4E8 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?EnsureSettingsCache@AltTabFilter@MultiTasking@SystemSettings@@QEAAJXZ @ 0x18023C9EC (-EnsureSettingsCache@AltTabFilter@MultiTasking@SystemSettings@@QEAAJXZ.c)
 *     ?LoadFeatureVariantAltTabSettingString@AltTabFilter@MultiTasking@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@@Z @ 0x18023DC84 (-LoadFeatureVariantAltTabSettingString@AltTabFilter@MultiTasking@SystemSettings@@AEAA-AV-$basic_.c)
 *     SHRegGetUSDWORDW @ 0x180281234 (SHRegGetUSDWORDW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  SystemSettings::DataModel *FeatureVariantAltTabSettingString; // rax
  struct IInspectable **v11; // r8
  int v12; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v13[4]; // [rsp+28h] [rbp-50h] BYREF
  void *v14[4]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a2 = 0LL;
  USDWORDW = *((_DWORD *)this + 55);
  if ( *((_BYTE *)this + 216) )
    goto LABEL_9;
  ResourceStringValue = SystemSettings::MultiTasking::AltTabFilter::EnsureSettingsCache(this);
  if ( ResourceStringValue < 0 )
  {
    v6 = 701LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\multitasking\\lib\\multitasking.cpp",
      (const char *)(unsigned int)ResourceStringValue);
    return (unsigned int)ResourceStringValue;
  }
  v12 = 0;
  ResourceStringValue = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 26) + 40LL))(
                          *((_QWORD *)this + 26),
                          19LL,
                          &v12);
  if ( ResourceStringValue < 0 )
  {
    v6 = 705LL;
    goto LABEL_4;
  }
  USDWORDW = SHRegGetUSDWORDW(
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
               L"MultiTaskingAltTabFilter");
  if ( USDWORDW >= 4 )
    return 2147942487LL;
LABEL_9:
  v8 = std::wstring::wstring(v13, (&off_180334788)[2 * USDWORDW]);
  FeatureVariantAltTabSettingString = (SystemSettings::DataModel *)SystemSettings::MultiTasking::AltTabFilter::LoadFeatureVariantAltTabSettingString(
                                                                     v9,
                                                                     v14,
                                                                     v8);
  if ( *((_QWORD *)FeatureVariantAltTabSettingString + 3) > 7uLL )
    FeatureVariantAltTabSettingString = *(SystemSettings::DataModel **)FeatureVariantAltTabSettingString;
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(FeatureVariantAltTabSettingString, a2, v11);
  std::wstring::_Tidy_deallocate(v14);
  if ( ResourceStringValue < 0 )
  {
    v6 = 714LL;
    goto LABEL_4;
  }
  return 0LL;
}
