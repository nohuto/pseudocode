/*
 * XREFs of ?Activate@LowDiskNotificationActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x180273600
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180096DB0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800F86D4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180126D94 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180195730 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18025DC60 (--0-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18027238C (--$GetActivationFactory@V-$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180272458 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@@ComTaskPool@Internal@Windows@@V_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@@Z @ 0x18027249C (--$Make@V-$CTaskWrapper@V_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@@ComTaskPool@Internal@Window.c)
 *     ??$QueueTask@V_lambda_801389270c9f3bb6703e5b95cfa6771c_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_801389270c9f3bb6703e5b95cfa6771c_@@@Z @ 0x1802727F8 (--$QueueTask@V_lambda_801389270c9f3bb6703e5b95cfa6771c_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??$StorageToastClicks@KAEAJAEAK@Shell32LoggingTelemetry@@SAX$$QEAKAEAJAEAK@Z @ 0x180272948 (--$StorageToastClicks@KAEAJAEAK@Shell32LoggingTelemetry@@SAX$$QEAKAEAJAEAK@Z.c)
 *     ??0?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x180272D60 (--0-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param_ea_180272D60.c)
 *     ??1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAA@XZ @ 0x180273050 (--1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXPEBG@Z @ 0x18027AC30 (-StartActivity@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall LowDiskNotificationActivationCallback::Activate(
        LowDiskNotificationActivationCallback *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const struct NOTIFICATION_USER_INPUT_DATA *a4)
{
  __int64 *v5; // rax
  volatile int *v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rcx
  DWORD CurrentThreadId; // eax
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // rdx
  int v12; // ebx
  unsigned int v13; // esi
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64, LPVOID *); // rdi
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, LPVOID, __int64 *); // rdi
  char v18; // di
  int v20; // ebx
  void *v21; // rdx
  __int64 v22; // rcx
  int v23; // eax
  LPVOID v24; // rbx
  __int64 (__fastcall *v25)(LPVOID, __int64, __int64 *); // rdi
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, __int64, __int64 *); // rdi
  char v28; // di
  int v29; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B0h]
  HSTRING_HEADER v32; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+70h] [rbp-90h]
  HSTRING_HEADER v34; // [rsp+78h] [rbp-88h] BYREF
  __int64 v35; // [rsp+90h] [rbp-70h]
  _QWORD v36[42]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v37; // [rsp+1F0h] [rbp+F0h] BYREF
  unsigned int v38; // [rsp+1F4h] [rbp+F4h] BYREF
  LPVOID ppv; // [rsp+1F8h] [rbp+F8h] BYREF
  __int64 v40; // [rsp+200h] [rbp+100h] BYREF
  __int64 v41; // [rsp+208h] [rbp+108h] BYREF
  __int64 v42; // [rsp+210h] [rbp+110h] BYREF
  __int64 v43; // [rsp+218h] [rbp+118h] BYREF
  _OWORD v44[21]; // [rsp+220h] [rbp+120h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+298h]

  v37 = 0;
  if ( CompareStringOrdinal(a3, -1, L"command:DeleteWinOld_Yes", -1, 0) == 2 )
  {
    v38 = 0;
    v37 = 0;
    v29 = 0;
    Shell32LoggingTelemetry::StorageToastClicks<unsigned long,long &,unsigned long &>(&v29, (int *)&v37, (int *)&v38);
    wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v44,
      (__int64)"WinOldLowStorageCleanup");
    *(_QWORD *)&v44[0] = &Shell32LoggingTelemetry::WinOldLowStorageCleanup::`vftable';
    Shell32LoggingTelemetry::WinOldLowStorageCleanup::StartActivity(
      (Shell32LoggingTelemetry::WinOldLowStorageCleanup *)v44,
      a3);
    wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v36,
      (__int64)v44);
    v36[0] = &Shell32LoggingTelemetry::WinOldLowStorageCleanup::`vftable';
    v5 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_68629a2cfc93c9567073a2a3da4bf69e_>,_lambda_68629a2cfc93c9567073a2a3da4bf69e_>(&v43);
    v7 = *v5;
    *v5 = 0LL;
    v8 = v43;
    if ( v43 )
    {
      v43 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
        v8,
        v6);
    }
    CurrentThreadId = GetCurrentThreadId();
    SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, 0LL, v7, 0LL);
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    Shell32LoggingTelemetry::WinOldLowStorageCleanup::~WinOldLowStorageCleanup((Shell32LoggingTelemetry::WinOldLowStorageCleanup *)v36);
    Shell32LoggingTelemetry::WinOldLowStorageCleanup::~WinOldLowStorageCleanup((Shell32LoggingTelemetry::WinOldLowStorageCleanup *)v44);
    return 0LL;
  }
  if ( CompareStringOrdinal(a3, -1, L"command:DeleteWinOld_No", -1, 0) == 2 )
  {
    v10 = L"NumWinOldLowStorageNotify";
    v11 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking";
LABEL_46:
    SHRegSetDWORD(HKEY_CURRENT_USER, v11, v10, 3);
    return 0LL;
  }
  if ( CompareStringOrdinal(a3, -1, L"command:StoragePolicies_ReminderToast", -1, 0) == 2 )
  {
    v37 = SHRegSetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
            L"OptOutButtonClicked",
            1);
    v38 = 1;
    v29 = 1;
    Shell32LoggingTelemetry::StorageToastClicks<unsigned long,long &,unsigned long &>(&v29, (int *)&v37, (int *)&v38);
    return 0LL;
  }
  if ( CompareStringOrdinal(a3, -1, L"command:LaunchStoragePolicies", -1, 0) == 2 )
  {
    v41 = 0LL;
    v42 = 0LL;
    ppv = 0LL;
    v40 = 0LL;
    v31 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    v12 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
            v31,
            &v42);
    v29 = v12;
    v13 = v12;
    if ( v12 < 0 )
      goto LABEL_17;
    v14 = v42;
    v15 = *(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v42 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v33 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v32, L"ms-settings:storagepolicies", 0x1Cu, 0x1Bu);
    v37 = 3;
    v12 = v15(v14, v33, &ppv);
    v29 = v12;
    v13 = v12;
    if ( v12 < 0 )
      goto LABEL_17;
    v35 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v34, L"Windows.System.Launcher", 0x18u, 0x17u);
    v37 = 7;
    v12 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics>>(
            v35,
            &v41);
    v29 = v12;
    v13 = v12;
    if ( v12 < 0
      || (v16 = v41,
          v17 = *(__int64 (__fastcall **)(__int64, LPVOID, __int64 *))(*(_QWORD *)v41 + 64LL),
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40),
          v12 = v17(v16, ppv, &v40),
          v29 = v12,
          v13 = v12,
          v12 < 0) )
    {
LABEL_17:
      v18 = 0;
    }
    else
    {
      v18 = 1;
    }
    if ( v18 )
    {
      v29 = 0;
      v12 = 0;
      v13 = 0;
    }
    v38 = 0;
    v37 = 2;
    Shell32LoggingTelemetry::StorageToastClicks<unsigned long,long &,unsigned long &>((int *)&v37, &v29, (int *)&v38);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
    if ( v12 >= 0 )
      return v13;
    return 0LL;
  }
  if ( CompareStringOrdinal(a3, -1, L"command:LaunchSystemStorage", -1, 0) == 2 )
  {
    ppv = 0LL;
    v44[0] = *(_OWORD *)L"page=SettingsPageStorageSenseStorageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v44[1] = *(_OWORD *)L"tingsPageStorageSenseStorageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v44[2] = *(_OWORD *)L"eStorageSenseStorageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v44[3] = *(_OWORD *)L"SenseStorageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v44[4] = *(_OWORD *)L"rageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v44[5] = *(_OWORD *)L"view&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v44[6] = *(_OWORD *)L"get=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v44[7] = *(_OWORD *)L"emSettings_StorageSense_SystemDrive&invoke=true";
    v44[8] = *(_OWORD *)L"gs_StorageSense_SystemDrive&invoke=true";
    v44[9] = *(_OWORD *)L"geSense_SystemDrive&invoke=true";
    v44[10] = *(_OWORD *)L"SystemDrive&invoke=true";
    v44[11] = *(_OWORD *)L"ive&invoke=true";
    v44[12] = *(_OWORD *)L"ke=true";
    v38 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v20 = CoCreateInstance(
            &CLSID_ApplicationActivationManager,
            0LL,
            4u,
            &GUID_2e941141_7f97_4756_ba1d_9decde894a3d,
            &ppv);
    v29 = v20;
    if ( v20 >= 0 )
    {
      v20 = CoAllowSetForegroundWindow((IUnknown *)ppv, 0LL);
      v29 = v20;
      if ( v20 >= 0 )
      {
        v20 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, _OWORD *, _QWORD, unsigned int *))(*(_QWORD *)ppv + 24LL))(
                ppv,
                L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
                v44,
                0LL,
                &v38);
        v29 = v20;
        if ( v20 >= 0 )
        {
          v29 = 0;
          v20 = 0;
        }
      }
    }
    v37 = 0;
    LODWORD(v40) = 3;
    Shell32LoggingTelemetry::StorageToastClicks<unsigned long,long &,unsigned long &>((int *)&v40, &v29, (int *)&v37);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( v20 < 0 )
      return 0LL;
    return (unsigned int)v20;
  }
  if ( CompareStringOrdinal(a3, -1, L"command:CloudAgeOut_Enable", -1, 0) == 2 )
  {
    v37 = 0;
    SHRegGetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
      L"CloudConsentToastCount",
      &v37);
    LODWORD(v40) = 0;
    v38 = 4;
    Shell32LoggingTelemetry::StorageToastClicks<unsigned long,long &,unsigned long &>(
      (int *)&v38,
      (int *)&v40,
      (int *)&v37);
    SHRegSetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
      L"CloudConsentToastCount",
      3);
    SHRegSetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
      L"CloudfilePolicyConsent",
      1);
    v23 = Windows::Internal::ComTaskPool::QueueTask<_lambda_801389270c9f3bb6703e5b95cfa6771c_>(v22, v21);
    v20 = v23;
    if ( v23 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8A7,
      (int)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v23);
    return (unsigned int)v20;
  }
  if ( CompareStringOrdinal(a3, -1, L"command:CloudAgeOut_Dismiss", -1, 0) == 2 )
  {
    v37 = 0;
    SHRegGetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
      L"CloudConsentToastCount",
      &v37);
    LODWORD(v40) = 1223;
    v38 = 4;
    Shell32LoggingTelemetry::StorageToastClicks<unsigned long,long &,unsigned long &>(
      (int *)&v38,
      (int *)&v40,
      (int *)&v37);
    v10 = L"CloudConsentToastCount";
    v11 = L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy";
    goto LABEL_46;
  }
  if ( CompareStringOrdinal(a3, -1, L"command:Backup_Enable", -1, 0) == 2 )
  {
    v43 = 0LL;
    ppv = 0LL;
    v41 = 0LL;
    v42 = 0LL;
    v35 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v34, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    v20 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
            v35,
            (__int64 *)&ppv);
    v29 = v20;
    if ( v20 < 0 )
      goto LABEL_40;
    v24 = ppv;
    v25 = *(__int64 (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)ppv + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
    v33 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v32, L"ms-settings:backup", 0x13u, 0x12u);
    v37 = 24;
    v20 = v25(v24, v33, &v41);
    v29 = v20;
    if ( v20 < 0 )
      goto LABEL_40;
    v31 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.System.Launcher",
      0x18u,
      0x17u);
    v37 = 56;
    v20 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics>>(
            v31,
            &v43);
    v29 = v20;
    if ( v20 < 0
      || (v26 = v43,
          v27 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v43 + 64LL),
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42),
          v20 = v27(v26, v41, &v42),
          v29 = v20,
          v20 < 0) )
    {
LABEL_40:
      v28 = 0;
    }
    else
    {
      v28 = 1;
    }
    if ( v28 )
    {
      v29 = 0;
      v20 = 0;
    }
    v38 = 0;
    SHRegGetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
      L"BackupReminderToastCount",
      &v38);
    LODWORD(v40) = 5;
    Shell32LoggingTelemetry::StorageToastClicks<unsigned long,long &,unsigned long &>((int *)&v40, &v29, (int *)&v38);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
    return (unsigned int)v20;
  }
  if ( CompareStringOrdinal(a3, -1, L"command:Backup_Dismiss", -1, 0) == 2 )
  {
    v38 = 0;
    SHRegGetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
      L"BackupReminderToastCount",
      &v38);
    LODWORD(v40) = 1223;
    v37 = 5;
    Shell32LoggingTelemetry::StorageToastClicks<unsigned long,long &,unsigned long &>(
      (int *)&v37,
      (int *)&v40,
      (int *)&v38);
    v10 = L"BackupReminderToastCount";
    v11 = L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder";
    goto LABEL_46;
  }
  return 0LL;
}
