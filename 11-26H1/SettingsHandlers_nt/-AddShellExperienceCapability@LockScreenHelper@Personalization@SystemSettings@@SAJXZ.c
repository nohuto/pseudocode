/*
 * XREFs of ?AddShellExperienceCapability@LockScreenHelper@Personalization@SystemSettings@@SAJXZ @ 0x180157F08
 * Callers:
 *     _lambda_4db2394c2028b39997b3569d94db143b_::operator() @ 0x18015704C (_lambda_4db2394c2028b39997b3569d94db143b_--operator().c)
 *     ?Delete@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXXZ @ 0x18015AE60 (-Delete@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXXZ.c)
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1 @ 0x180167AE0 (SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1.c)
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z @ 0x180169B20 (-ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z.c)
 * Callees:
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x18008F984 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E58 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x18010C144 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ??$call_factory@USecurityDescriptorManager@Authorization@Security@WindowsUdk@winrt@@UISecurityDescriptorManagerStatics@2345@V_lambda_854d82a1e74abb924a7f571a93c2e7c9_@@@impl@winrt@@YA?A_P$$QEAV_lambda_854d82a1e74abb924a7f571a93c2e7c9_@@@Z @ 0x18014E6D8 (--$call_factory@USecurityDescriptorManager@Authorization@Security@WindowsUdk@winrt@@UISecurityDe.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801550A8 (--1-$com_ptr_t@V-$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSetti.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@QEAAXXZ @ 0x18016FC54 (-complete@-$tip_test@V-$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSetti.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x180170118 (-ensure_data@-$tip_test@V-$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@Sy.c)
 */

// Hidden C++ exception states: #wind=2
__int64 SystemSettings::Personalization::LockScreenHelper::AddShellExperienceCapability(void)
{
  _QWORD *v0; // rax
  wil *v1; // rcx
  __int64 result; // rax
  int v3; // edi
  __int64 v4; // rbx
  __int128 v5; // [rsp+20h] [rbp-48h] BYREF
  void **v6; // [rsp+30h] [rbp-38h]
  __int64 v7; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v9; // [rsp+70h] [rbp+8h] BYREF
  void *v10; // [rsp+78h] [rbp+10h] BYREF
  void *v11; // [rsp+80h] [rbp+18h] BYREF
  volatile signed __int32 *v12; // [rsp+88h] [rbp+20h] BYREF

  v11 = 0LL;
  v0 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest,SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest>>::ensure_data(&v11);
  tip2::details::shared_data<0,0,0>::start(*v0 + 8LL, &v5);
  try
  {
    LODWORD(v10) = 1;
    v7 = *(_QWORD *)winrt::hstring::hstring(
                      (winrt::hstring *)&v12,
                      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DSH\\Widgets");
    v9 = 1;
    *(_QWORD *)&v5 = &v9;
    *((_QWORD *)&v5 + 1) = &v7;
    v6 = &v10;
    winrt::impl::call_factory<winrt::WindowsUdk::Security::Authorization::SecurityDescriptorManager,winrt::WindowsUdk::Security::Authorization::ISecurityDescriptorManagerStatics,_lambda_854d82a1e74abb924a7f571a93c2e7c9_>((unsigned int **)&v5);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
    tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::complete(&v11);
    wil::com_ptr_t<tip2::details::merged_data<SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest,SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest,SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest>,wil::err_returncode_policy>(&v11);
    result = 0LL;
  }
  catch ( ... )
  {
    v3 = wil::ResultFromCaughtException(v1);
    v9 = v3;
    v4 = *(_QWORD *)tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest,SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest>>::ensure_data(&v11);
    v10 = (void *)v4;
    if ( v4 )
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 280));
    tip2::details::shared_data<0,0,0>::begin_update(v4 + 8);
    *(_DWORD *)(v4 + 272) = v3;
    tip2::test_data_control<tip2::details::merged_data<SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest,SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest>>::~test_data_control<tip2::details::merged_data<SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest,SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest>>(&v10);
    tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::complete(&v11);
    if ( v3 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\LockScreenHelper.h",
        (const char *)(unsigned int)v3);
    wil::com_ptr_t<tip2::details::merged_data<SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest,SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest,SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest>,wil::err_returncode_policy>(&v11);
    return v9;
  }
  return result;
}
