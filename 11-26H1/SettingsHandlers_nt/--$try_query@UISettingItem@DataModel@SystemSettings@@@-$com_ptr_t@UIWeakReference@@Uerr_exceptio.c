/*
 * XREFs of ??$try_query@UISettingItem@DataModel@SystemSettings@@@?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UISettingItem@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@1@XZ @ 0x180057860
 * Callers:
 *     _lambda_5d3fa6c89cb5971c796332cd9dce6b02_::operator()_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______ @ 0x180051AFC (_lambda_5d3fa6c89cb5971c796332cd9dce6b02_--operator()_Windows--Foundation--Collections--IVectorV.c)
 *     std::_Func_impl_no_alloc__lambda_67f694dbf616e8e526038b6637cc18ce__void_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_Do_call @ 0x1800604B0 (std--_Func_impl_no_alloc__lambda_67f694dbf616e8e526038b6637cc18ce__void_wil--cloud__ea_1800604B0.c)
 *     std::_Func_impl_no_alloc__lambda_b220e006eac5c2ef40d0e33ed725feab__void_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_Do_call @ 0x180060620 (std--_Func_impl_no_alloc__lambda_b220e006eac5c2ef40d0e33ed725feab__void_wil--cloud__ea_180060620.c)
 *     ??1LockScreenWidgetPinButton@Personalization@SystemSettings@@UEAA@XZ @ 0x180155E5C (--1LockScreenWidgetPinButton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1LockScreenWidgetRemoveButton@Personalization@SystemSettings@@UEAA@XZ @ 0x180155F50 (--1LockScreenWidgetRemoveButton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     _lambda_10d19299dda21575082f118bacb2a201_::operator() @ 0x180156F88 (_lambda_10d19299dda21575082f118bacb2a201_--operator().c)
 *     _lambda_4db2394c2028b39997b3569d94db143b_::operator() @ 0x18015704C (_lambda_4db2394c2028b39997b3569d94db143b_--operator().c)
 *     _lambda_be02d2518f907e121fa56d444901189b_::operator() @ 0x180157340 (_lambda_be02d2518f907e121fa56d444901189b_--operator().c)
 *     _lambda_facf9a781226eee13b6abc61a33a429b_::operator() @ 0x18015755C (_lambda_facf9a781226eee13b6abc61a33a429b_--operator().c)
 *     wistd::__function::__func__lambda_e68334862bce18a26f0f906f2a163c43__void___cdecl(unsigned_long_const_&)_::operator() @ 0x180157660 (wistd--__function--__func__lambda_e68334862bce18a26f0f906f2a163c43__void___cdecl(un_ea_180157660.c)
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1 @ 0x18015B080 (SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetAsync$_ResumeCoro$1.c)
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetRendererExtension_winrt::WindowsUdk::UI::Shell::Widgets::WidgetActionInvokedEventArgs___lambda_d8d676b79d2a16ea0387639db5f2c0ed___::Invoke @ 0x180164690 (winrt--impl--delegate_winrt--Windows--Foundation--TypedEventHandler_winrt--WindowsU_ea_180164690.c)
 *     SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::InvokeMenuItem$_ResumeCoro$1 @ 0x180164A40 (SystemSettings--Personalization--LockScreenWidgetDynamicMenuItem--InvokeMenuItem$_ResumeCoro$1.c)
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetPinned$_ResumeCoro$1 @ 0x1801676F0 (SystemSettings--Personalization--LockScreenWidgetSetting--NotifyWidgetPinned$_ResumeCoro$1.c)
 *     SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1 @ 0x180168BD0 (SystemSettings--Personalization--LockScreenWidgetsList--ReloadLockScreenWidgetsList$_ResumeCoro$.c)
 *     std::_Func_impl_no_alloc__lambda_f08d8e94e1159c3292f44f1fec25eb0d__void_winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem_const_&_::_Do_call @ 0x18016EBC0 (std--_Func_impl_no_alloc__lambda_f08d8e94e1159c3292f44f1fec25eb0d__void_winrt--Wind_ea_18016EBC0.c)
 *     std::_Func_impl_no_alloc__lambda_6ec5c15f7f90d09c667f7b1158aeb01e__void_winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem_const_&_::_Do_call @ 0x18016EC50 (std--_Func_impl_no_alloc__lambda_6ec5c15f7f90d09c667f7b1158aeb01e__void_winrt--Wind_ea_18016EC50.c)
 *     ??R?$__func@V_lambda_ca3beab2d341df03980b2d124a860f68_@@$$A6AXW4RegistryChangeKind@wil@@@Z@__function@wistd@@UEAAX$$QEAW4RegistryChangeKind@wil@@@Z @ 0x1801CD600 (--R-$__func@V_lambda_ca3beab2d341df03980b2d124a860f68_@@$$A6AXW4RegistryChangeKind@wil@@@Z@__fun.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::com_ptr_t<IWeakReference,wil::err_exception_policy>::try_query<SystemSettings::DataModel::ISettingItem>(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v3; // rcx

  v3 = *a1;
  *a2 = 0LL;
  (*(void (__fastcall **)(__int64, GUID *, _QWORD *))(*(_QWORD *)v3 + 24LL))(
    v3,
    &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
    a2);
  return a2;
}
