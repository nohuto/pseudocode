/*
 * XREFs of ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x1801AEC04
 * Callers:
 *     ?s_DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1801B27A0 (-s_DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CAL.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067988 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1800BD390 (McGenEventWrite_EventWriteTransfer.c)
 *     ??$DiscoverEndpointFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801AD410 (--$DiscoverEndpointFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$DiscoverEndpointSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801AD46C (--$DiscoverEndpointSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$EnrollmentFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801AD580 (--$EnrollmentFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$EnrollmentSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801AD5DC (--$EnrollmentSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$FindDiscoveryServiceFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801AD638 (--$FindDiscoveryServiceFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$FindDiscoveryServiceSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801AD694 (--$FindDiscoveryServiceSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ??$GenericFailure@AEAY0L@$$CBGAEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0L@$$CBGAEAJ@Z @ 0x1801AD6F0 (--$GenericFailure@AEAY0L@$$CBGAEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0L@$$CBGAEAJ@Z.c)
 *     ??$WebAuthSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x1801ADAE4 (--$WebAuthSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z.c)
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x1801AFB3C (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z @ 0x1801B00C0 (-EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_Cor.c)
 *     ?ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ @ 0x1801B1A50 (-ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ.c)
 *     ?ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ @ 0x1801B22EC (-ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ.c)
 *     McTemplateU0d_EventWriteTransfer @ 0x1801B27B0 (McTemplateU0d_EventWriteTransfer.c)
 *     McTemplateU0qq_EventWriteTransfer @ 0x1801B2810 (McTemplateU0qq_EventWriteTransfer.c)
 *     ?NotifyResult@CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAAXW4_CorpDeviceResult@@@Z @ 0x1801B3E34 (-NotifyResult@CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAAXW4_CorpDev.c)
 */

void __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DeviceManagementWorker(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this)
{
  char *v2; // r15
  const unsigned __int16 **v3; // r13
  _BYTE *v4; // rbx
  const HSTRING__ *v5; // rdx
  const HSTRING__ *v6; // rdx
  _BYTE *v7; // r12
  int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  _DWORD *v12; // r14
  int v13; // eax
  bool v14; // zf
  const unsigned __int16 *v15; // r9
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // rdx
  int v18; // ebx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  int v23; // eax
  int v24; // eax
  int v25; // eax
  const unsigned __int16 **v26; // r14
  const unsigned __int16 *v27; // r9
  const unsigned __int16 *v28; // r8
  const unsigned __int16 *v29; // rdx
  int v30; // eax
  __int64 v31; // rcx
  int v32; // r14d
  __int64 v33; // rcx
  int DiscoveryService; // [rsp+68h] [rbp-9h] BYREF
  unsigned int v35; // [rsp+6Ch] [rbp-5h] BYREF
  int v36; // [rsp+70h] [rbp-1h] BYREF
  int v37; // [rsp+74h] [rbp+3h] BYREF
  int v38; // [rsp+78h] [rbp+7h] BYREF
  char *v39; // [rsp+80h] [rbp+Fh] BYREF
  _BYTE v40[16]; // [rsp+88h] [rbp+17h] BYREF

  v39 = 0LL;
  v37 = 0;
  v35 = 0;
  if ( *((_BYTE *)this + 321) )
  {
    v2 = (char *)this + 448;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
    *((_QWORD *)v2 + 1) = -1LL;
    *((_QWORD *)v2 + 2) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 504);
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    v3 = (const unsigned __int16 **)((char *)this + 264);
    DiscoveryService = DiscoverEndpointEx(
                         0LL,
                         *((_QWORD *)this + 53),
                         *((_QWORD *)this + 33),
                         3LL,
                         16,
                         &v35,
                         (char *)this + 472,
                         (char *)this + 480,
                         (char *)this + 504,
                         v2,
                         0LL);
    if ( DiscoveryService >= 0 )
    {
      CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>(&DiscoveryService);
      v4 = (char *)this + 320;
      if ( !*((_BYTE *)this + 320) && !*((_DWORD *)this + 118) )
        goto LABEL_5;
      v7 = (char *)this + 322;
      goto LABEL_11;
    }
LABEL_52:
    CorpDeviceManagementSettingsTelemetry::DiscoverEndpointFailure<long &>(&DiscoveryService);
    goto LABEL_7;
  }
  v7 = (char *)this + 322;
  if ( *((_BYTE *)this + 322) )
  {
    v2 = (char *)this + 448;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
    *((_QWORD *)v2 + 1) = -1LL;
    *((_QWORD *)v2 + 2) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 504);
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    v3 = (const unsigned __int16 **)((char *)this + 264);
    DiscoveryService = DiscoverEndpointEx(
                         0LL,
                         *((_QWORD *)this + 36),
                         *((_QWORD *)this + 33),
                         3LL,
                         16,
                         &v35,
                         (char *)this + 472,
                         (char *)this + 480,
                         (char *)this + 504,
                         v2,
                         0LL);
    if ( DiscoveryService >= 0 )
    {
      CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>(&DiscoveryService);
      v4 = (char *)this + 320;
      goto LABEL_11;
    }
    goto LABEL_52;
  }
  if ( *((_BYTE *)this + 331) )
  {
    v3 = (const unsigned __int16 **)((char *)this + 264);
    DiscoveryService = FindDiscoveryServiceEx(*((_QWORD *)this + 33), 64LL, &v39, &v37);
    if ( DiscoveryService < 0 )
    {
LABEL_20:
      CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceFailure<long &>(&DiscoveryService);
      v5 = &stru_180321910;
      *((_BYTE *)this + 316) = 1;
      goto LABEL_6;
    }
    CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceSuccess<long &>(&DiscoveryService);
    DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)this + 424,
                         v39,
                         0xFFFFFFFFFFFFFFFFuLL);
    if ( DiscoveryService < 0 )
    {
LABEL_22:
      CorpDeviceManagementSettingsTelemetry::GenericFailure<unsigned short const (&)[11],long &>(v11, &DiscoveryService);
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      return;
    }
    v2 = (char *)this + 448;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
    *((_QWORD *)this + 57) = -1LL;
    *((_QWORD *)this + 58) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 504);
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    v12 = (_DWORD *)((char *)this + 472);
    v13 = DiscoverEndpointEx(
            0LL,
            *((_QWORD *)this + 53),
            *v3,
            3LL,
            0,
            &v35,
            (char *)this + 472,
            (char *)this + 480,
            (char *)this + 504,
            (char *)this + 448,
            0LL);
    DiscoveryService = v13;
    if ( v13 == -2145910766 )
      goto LABEL_24;
    if ( v13 < 0 )
      goto LABEL_52;
    goto LABEL_27;
  }
  if ( *((_BYTE *)this + 323) )
  {
    *((_BYTE *)this + 323) = 0;
    *((_BYTE *)this + 317) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180321C40);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180321968);
    v15 = (const unsigned __int16 *)*((_QWORD *)this + 47);
    v16 = (const unsigned __int16 *)*((_QWORD *)this + 44);
    v17 = (const unsigned __int16 *)*((_QWORD *)this + 33);
    v36 = 0;
    v18 = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
            this,
            v17,
            v16,
            v15,
            1,
            v35,
            (enum _CorpDeviceResult *)&v36);
    DiscoveryService = v18;
    if ( v18 == -2145910768 )
    {
      CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>(&DiscoveryService);
      if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) == 0 )
      {
LABEL_35:
        *((_BYTE *)this + 317) = 0;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180321968);
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
        *((_BYTE *)this + 315) = 0;
        *((_BYTE *)this + 325) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180321A78);
        v6 = &stru_180321CA8;
        goto LABEL_9;
      }
LABEL_34:
      McTemplateU0qq_EventWriteTransfer(v19, &CorpDeviceManagementResult, 2149056528LL);
      goto LABEL_35;
    }
    if ( v18 >= 0 )
    {
      if ( v36 == 3 )
      {
        SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyResult(
          &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
          3LL);
        CorpDeviceManagementSettingsTelemetry::EnrollmentSuccess<long &>(&DiscoveryService);
        if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
          McTemplateU0qq_EventWriteTransfer(v22, &CorpDeviceManagementResult, (unsigned int)v18);
      }
      *((_BYTE *)this + 317) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180321968);
      v6 = &stru_180321998;
      *((_BYTE *)this + 318) = 1;
      goto LABEL_9;
    }
    DiscoveryService = -2145910768;
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>(&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) == 0 )
    {
LABEL_40:
      *((_BYTE *)this + 317) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180321968);
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      *((_BYTE *)this + 315) = 0;
      *((_BYTE *)this + 324) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180321A78);
      v6 = &stru_180321C88;
      goto LABEL_9;
    }
    v21 = 2149056528LL;
LABEL_39:
    McTemplateU0qq_EventWriteTransfer(v20, &CorpDeviceManagementResult, v21);
    goto LABEL_40;
  }
  if ( !*((_BYTE *)this + 316) || !**((_WORD **)this + 36) )
  {
    if ( (int)SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ValidateEmail(this) < 0 )
      return;
    v3 = (const unsigned __int16 **)((char *)this + 264);
    v24 = FindDiscoveryServiceEx(*((_QWORD *)this + 33), 0LL, &v39, &v37);
    DiscoveryService = v24;
    if ( v24 == -2145910758 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)this + 424,
        v39,
        0xFFFFFFFFFFFFFFFFuLL);
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      *((_BYTE *)this + 331) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180321C60);
      *((_BYTE *)this + 315) = 0;
      goto LABEL_25;
    }
    if ( v24 < 0 )
      goto LABEL_20;
    CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceSuccess<long &>(&DiscoveryService);
    DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)this + 424,
                         v39,
                         0xFFFFFFFFFFFFFFFFuLL);
    if ( DiscoveryService < 0 )
      goto LABEL_22;
    v2 = (char *)this + 448;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
    *((_QWORD *)this + 57) = -1LL;
    *((_QWORD *)this + 58) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 504);
    *((_QWORD *)this + 64) = -1LL;
    *((_QWORD *)this + 65) = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
    *((_QWORD *)this + 61) = -1LL;
    *((_QWORD *)this + 62) = -1LL;
    v12 = (_DWORD *)((char *)this + 472);
    v25 = DiscoverEndpointEx(
            0LL,
            *((_QWORD *)this + 53),
            *v3,
            3LL,
            0,
            &v35,
            (char *)this + 472,
            (char *)this + 480,
            (char *)this + 504,
            (char *)this + 448,
            0LL);
    DiscoveryService = v25;
    if ( v25 == -2145910766 )
    {
LABEL_24:
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      *((_BYTE *)this + 321) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180321C40);
      *((_BYTE *)this + 315) = 0;
LABEL_25:
      v6 = &stru_180321A78;
      goto LABEL_9;
    }
    if ( v25 < 0 )
    {
      CorpDeviceManagementSettingsTelemetry::DiscoverEndpointFailure<long &>(&DiscoveryService);
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      *((_BYTE *)this + 326) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180321AB0);
      v6 = &stru_180321910;
      *((_BYTE *)this + 316) = 1;
      goto LABEL_9;
    }
LABEL_27:
    CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>(&DiscoveryService);
    v4 = (char *)this + 320;
    if ( !*((_BYTE *)this + 320) )
    {
      v14 = *v12 == 0;
      goto LABEL_29;
    }
LABEL_70:
    v26 = (const unsigned __int16 **)((char *)this + 376);
    if ( !**((_WORD **)this + 47) )
    {
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      *((_BYTE *)this + 329) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180321AB0);
    }
    goto LABEL_72;
  }
  if ( (int)SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ValidateEmail(this) < 0 )
    return;
  v2 = (char *)this + 448;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
  *((_QWORD *)this + 57) = -1LL;
  *((_QWORD *)this + 58) = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 504);
  *((_QWORD *)this + 64) = -1LL;
  *((_QWORD *)this + 65) = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
  *((_QWORD *)this + 61) = -1LL;
  *((_QWORD *)this + 62) = -1LL;
  v3 = (const unsigned __int16 **)((char *)this + 264);
  v23 = DiscoverEndpointEx(
          0LL,
          *((_QWORD *)this + 36),
          *((_QWORD *)this + 33),
          3LL,
          0,
          &v35,
          (char *)this + 472,
          (char *)this + 480,
          (char *)this + 504,
          (char *)this + 448,
          0LL);
  DiscoveryService = v23;
  if ( v23 == -2145910766 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 315) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180321A78);
    *v7 = 1;
LABEL_50:
    v6 = &stru_180321C40;
    goto LABEL_9;
  }
  if ( v23 < 0 )
    goto LABEL_52;
  CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>(&DiscoveryService);
  DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)this + 424,
                       *((char **)this + 36),
                       0xFFFFFFFFFFFFFFFFuLL);
  if ( DiscoveryService < 0 )
    goto LABEL_22;
  v4 = (char *)this + 320;
  if ( *((_BYTE *)this + 320) )
    goto LABEL_70;
  v14 = *((_DWORD *)this + 118) == 0;
LABEL_29:
  if ( v14 )
  {
LABEL_5:
    *v4 = 1;
    v5 = &stru_180321940;
LABEL_6:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)v5);
LABEL_7:
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 326) = 1;
LABEL_8:
    v6 = &stru_180321AB0;
LABEL_9:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)v6);
    return;
  }
LABEL_11:
  if ( *v4 )
    goto LABEL_70;
  DiscoveryService = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DoWebAuth(
                       this,
                       *(const unsigned __int16 **)v2);
  v8 = DiscoveryService;
  CorpDeviceManagementSettingsTelemetry::WebAuthSuccess<long &>(&DiscoveryService);
  if ( v8 >= 0 )
  {
    if ( (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 2) != 0 )
      McGenEventWrite_EventWriteTransfer(
        MDM_ENTERPRISE_DIAGNOSTICS_Context,
        &EnterpriseDiagnosticsWebAuthSuccess,
        v10,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v40);
  }
  else if ( (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 1) != 0 )
  {
    McTemplateU0d_EventWriteTransfer(v9, "5", (unsigned int)v8);
  }
  if ( *((_BYTE *)this + 332) )
    return;
  if ( v8 < 0 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 330) = 1;
    goto LABEL_8;
  }
  v26 = (const unsigned __int16 **)((char *)this + 376);
LABEL_72:
  *((_BYTE *)this + 315) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180321A78);
  *(_WORD *)((char *)this + 313) = 256;
  *((_BYTE *)this + 321) = 0;
  *v7 = 0;
  *((_BYTE *)this + 331) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180321A58);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180321C60);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180321A40);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180321C40);
  *((_BYTE *)this + 317) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180321968);
  v27 = *v26;
  v28 = (const unsigned __int16 *)*((_QWORD *)this + 44);
  v29 = *v3;
  v38 = 0;
  v30 = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
          this,
          v29,
          v28,
          v27,
          0,
          v35,
          (enum _CorpDeviceResult *)&v38);
  DiscoveryService = v30;
  v32 = v30;
  if ( v30 < 0 && (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 1) != 0 )
    McTemplateU0d_EventWriteTransfer(v31, &EnterpriseDiagnosticsEnrollViaUXFail, (unsigned int)v30);
  if ( v32 == -2145910766 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 315) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180321A78);
    *((_BYTE *)this + 323) = 1;
    goto LABEL_50;
  }
  if ( v32 == -2145910768 )
  {
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>(&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) == 0 )
      goto LABEL_35;
    goto LABEL_34;
  }
  if ( v32 < 0 )
  {
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>(&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) == 0 )
      goto LABEL_40;
    v21 = (unsigned int)v32;
    goto LABEL_39;
  }
  if ( v38 == 3 )
  {
    SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyResult(
      &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
      3LL);
    CorpDeviceManagementSettingsTelemetry::EnrollmentSuccess<long &>(&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
      McTemplateU0qq_EventWriteTransfer(v33, &CorpDeviceManagementResult, (unsigned int)v32);
  }
  *((_BYTE *)this + 317) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180321968);
  *((_BYTE *)this + 318) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180321998);
  if ( *((_BYTE *)this + 332) )
  {
    *((_DWORD *)this + 78) = 16842752;
    *(_WORD *)((char *)this + 317) = 0;
    *((_BYTE *)this + 316) = 0;
    *v4 = 0;
    *((_BYTE *)this + 321) = 0;
    *v7 = 0;
    *(_QWORD *)((char *)this + 323) = 0LL;
    *((_BYTE *)this + 331) = 0;
  }
}
