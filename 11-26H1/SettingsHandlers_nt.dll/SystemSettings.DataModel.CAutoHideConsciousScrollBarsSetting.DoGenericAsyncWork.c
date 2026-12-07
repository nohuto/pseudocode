/*
 * XREFs of ?DoGenericAsyncWork@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0DE@@StringReference@Internal@Windows@@QEAA@AEAY0DE@$$CBG@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIUISettingsControllerStatics@Core@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUISettingsControllerStatics@Core@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$wait_for_completion@PEAVUISettingsController@Core@ViewManagement@UI@Windows@@V?$ComPtr@UIUISettingsController@Core@ViewManagement@UI@Windows@@@WRL@Microsoft@@@wil@@YA?AV?$ComPtr@UIUISettingsController@Core@ViewManagement@UI@Windows@@@WRL@Microsoft@@PEAU?$IAsyncOperation@PEAVUISettingsController@Core@ViewManagement@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@@Z
 *     ??0_lambda_000a8bc96ba055f799892084a5a64564_@@QEAA@PEAU?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *this)
{
  SystemSettings::DataModel::CSettingBase *v2; // rdi
  const unsigned __int16 (*v3)[52]; // rdx
  __int64 *v4; // rax
  int v5; // eax
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, int *); // rsi
  int v8; // eax
  int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 (__fastcall *v13)(__int64, __int64); // r9
  int v14; // eax
  const char *v15; // r9
  int v16[2]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v17; // [rsp+28h] [rbp-60h] BYREF
  __int64 v18[2]; // [rsp+30h] [rbp-58h] BYREF
  char v19; // [rsp+40h] [rbp-48h]
  HSTRING string; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v2 = (SystemSettings::DataModel::CSettingBase *)*_lambda_000a8bc96ba055f799892084a5a64564_::_lambda_000a8bc96ba055f799892084a5a64564_(
                                                     v18,
                                                     (__int64)this);
  v18[1] = (__int64)v2;
  v19 = 1;
  *((_BYTE *)this + 265) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802E91E0);
  v17 = 0LL;
  v4 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, v3);
  v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::Core::IUISettingsControllerStatics>>(
         *v4,
         &v17);
  try
  {
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2373LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)v5,
        v16[0]);
    }
    *(_QWORD *)v16 = 0LL;
    v6 = v17;
    v7 = *(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
    v8 = v7(v6, v16);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2376LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)v8,
        v16[0]);
    }
    wil::wait_for_completion<Windows::UI::ViewManagement::Core::UISettingsController *,Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::Core::IUISettingsController>>(
      v18,
      *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v16,
      v9);
    LOBYTE(v11) = std::_Atomic_storage<bool,1>::load(
                    (__int64)this + 264,
                    v10,
                    v18[0],
                    *(_QWORD *)(*(_QWORD *)v18[0] + 64LL));
    v14 = v13(v12, v11);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2378LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)v14,
        v16[0]);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    *((_BYTE *)v2 + 265) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_1802E91E0);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x94C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      v15);
  }
}
