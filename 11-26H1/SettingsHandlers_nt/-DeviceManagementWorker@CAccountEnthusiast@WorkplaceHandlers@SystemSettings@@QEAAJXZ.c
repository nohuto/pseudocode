/*
 * XREFs of ?DeviceManagementWorker@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@QEAAJXZ @ 0x1801B31B0
 * Callers:
 *     ?s_DeviceManagementWorker@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1801B3B60 (-s_DeviceManagementWorker@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CALLBA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UISessionManager@Provision@Management@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UISessionManager@Provision@Management@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801B2884 (--$ActivateInstance@V-$ComPtr@UISessionManager@Provision@Management@Internal@Windows@@@WRL@Micro.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVSessionResult@Provision@Management@Internal@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVSessionResult@Provision@Management@Internal@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVSessionResult@Provision@Management@Internal@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801B2BC4 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVSessionResult@Provision@Management@I.c)
 *     ?NotifyBusyState@CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAAX_N@Z @ 0x1801B3DFC (-NotifyBusyState@CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAAX_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiast::DeviceManagementWorker(
        SystemSettings::WorkplaceHandlers::CAccountEnthusiast *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  __int64 v4; // rsi
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64, __int64, int (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v7; // eax
  int v8; // edx
  char *v9; // r8
  int v10; // eax
  int (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-50h] BYREF
  __int64 v12; // [rsp+38h] [rbp-48h] BYREF
  char v13; // [rsp+41h] [rbp-3Fh]
  __int64 v14; // [rsp+48h] [rbp-38h]
  HSTRING string; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyBusyState(
    (SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *)&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
    1);
  v13 = 1;
  v14 = 0x700000001LL;
  v12 = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.Internal.Management.Provision.SessionManager",
         0x34u,
         &hstringHeader,
         &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v1 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Management::Provision::ISessionManager>>(
         (__int64)string,
         &v12);
  v2 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x112,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\accountenthusiast.cpp",
      (const char *)(unsigned int)v1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyBusyState(
      (SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *)&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
      0);
    return v2;
  }
  v11 = 0LL;
  v4 = *(_QWORD *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton + 8);
  v5 = v12;
  v6 = *(__int64 (__fastcall **)(__int64, __int64, __int64, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v12 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  v7 = v6(v5, v4, v14, &v11);
  v2 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x116,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\accountenthusiast.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyBusyState(
      (SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *)&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
      0);
    return v2;
  }
  v10 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Management::Provision::SessionResult *>,Windows::Foundation::IAsyncOperation<Windows::Internal::Management::Provision::SessionResult *>>(
          v11,
          v8,
          v9);
  v2 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x119,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\accountenthusiast.cpp",
      (const char *)(unsigned int)v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyBusyState(
      (SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *)&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
      0);
    return v2;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyBusyState(
    (SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *)&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
    0);
  return 0LL;
}
