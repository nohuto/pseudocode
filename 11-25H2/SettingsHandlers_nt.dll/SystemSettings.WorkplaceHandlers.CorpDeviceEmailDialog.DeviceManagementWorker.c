/*
 * XREFs of ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ
 * Callers:
 *     ?s_DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ??$DiscoverEndpointFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z
 *     ??$DiscoverEndpointSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z
 *     ??$EnrollmentFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z
 *     ??$EnrollmentSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z
 *     ??$FindDiscoveryServiceFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z
 *     ??$FindDiscoveryServiceSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z
 *     ??$GenericFailure@AEAY0L@$$CBGAEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0L@$$CBGAEAJ@Z
 *     ??$WebAuthSuccess@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z
 *     ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z
 *     ?NotifyResult@CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAAXW4_CorpDeviceResult@@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ
 *     ?ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0d_EventWriteTransfer
 *     McTemplateU0qq_EventWriteTransfer
 */

void __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DeviceManagementWorker(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this)
{
  char *v2; // r15
  __int64 *v3; // r13
  _BYTE *v4; // rbx
  const HSTRING__ *v5; // rdx
  const HSTRING__ *v6; // rdx
  _BYTE *v7; // r12
  int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  int v12; // eax
  bool v13; // zf
  const unsigned __int16 *v14; // r9
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // rdx
  int v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // r8d
  __int64 v21; // rcx
  int v22; // eax
  int v23; // eax
  int v24; // eax
  const unsigned __int16 **v25; // r14
  const unsigned __int16 *v26; // r9
  const unsigned __int16 *v27; // r8
  const unsigned __int16 *v28; // rdx
  int v29; // eax
  __int64 v30; // rcx
  int v31; // r14d
  __int64 v32; // rcx
  __int64 v33; // [rsp+28h] [rbp-49h]
  int DiscoveryService; // [rsp+68h] [rbp-9h] BYREF
  unsigned int v35; // [rsp+6Ch] [rbp-5h] BYREF
  int v36; // [rsp+70h] [rbp-1h] BYREF
  int v37; // [rsp+74h] [rbp+3h] BYREF
  int v38; // [rsp+78h] [rbp+7h] BYREF
  __int64 v39; // [rsp+80h] [rbp+Fh] BYREF
  _EVENT_DATA_DESCRIPTOR v40; // [rsp+88h] [rbp+17h] BYREF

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
    v3 = (__int64 *)((char *)this + 264);
    LODWORD(v33) = 16;
    DiscoveryService = DiscoverEndpointEx(
                         0LL,
                         *((_QWORD *)this + 53),
                         *((_QWORD *)this + 33),
                         3LL,
                         v33,
                         (__int64)&v35,
                         (__int64)this + 472,
                         (__int64)this + 480,
                         (__int64)this + 504,
                         (__int64)v2,
                         0LL);
    if ( DiscoveryService >= 0 )
    {
      CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>(&DiscoveryService);
      v4 = (char *)this + 320;
      if ( !*((_BYTE *)this + 320) && !*((_DWORD *)this + 118) )
      {
        goto LABEL_5;
      }
      v7 = (char *)this + 322;
      goto LABEL_12;
    }
LABEL_53:
    CorpDeviceManagementSettingsTelemetry::DiscoverEndpointFailure<long &>(&DiscoveryService);
    goto LABEL_8;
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
    v3 = (__int64 *)((char *)this + 264);
    LODWORD(v33) = 16;
    DiscoveryService = DiscoverEndpointEx(
                         0LL,
                         *((_QWORD *)this + 36),
                         *((_QWORD *)this + 33),
                         3LL,
                         v33,
                         (__int64)&v35,
                         (__int64)this + 472,
                         (__int64)this + 480,
                         (__int64)this + 504,
                         (__int64)v2,
                         0LL);
    if ( DiscoveryService >= 0 )
    {
      CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>(&DiscoveryService);
      v4 = (char *)this + 320;
      goto LABEL_12;
    }
    goto LABEL_53;
  }
  if ( *((_BYTE *)this + 331) )
  {
    v3 = (__int64 *)((char *)this + 264);
    DiscoveryService = FindDiscoveryServiceEx(*((_QWORD *)this + 33), 64LL, (__int64)&v39, (__int64)&v37);
    if ( DiscoveryService < 0 )
    {
LABEL_21:
      CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceFailure<long &>(&DiscoveryService);
      v5 = &stru_18039F980;
      *((_BYTE *)this + 316) = 1;
      goto LABEL_7;
    }
    CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceSuccess<long &>(&DiscoveryService);
    DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (LPVOID *)this + 53,
                         v39,
                         0xFFFFFFFFFFFFFFFFuLL);
    if ( DiscoveryService < 0 )
    {
LABEL_23:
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
    LODWORD(v33) = 0;
    v12 = DiscoverEndpointEx(
            0LL,
            *((_QWORD *)this + 53),
            *v3,
            3LL,
            v33,
            (__int64)&v35,
            (__int64)this + 472,
            (__int64)this + 480,
            (__int64)this + 504,
            (__int64)this + 448,
            0LL);
    DiscoveryService = v12;
    if ( v12 == -2145910766 )
    {
      goto LABEL_25;
    }
    if ( v12 < 0 )
    {
      goto LABEL_53;
    }
    CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>(&DiscoveryService);
    v4 = (char *)this + 320;
    if ( !*((_BYTE *)this + 320) )
    {
      v13 = *((_DWORD *)this + 118) == 0;
      goto LABEL_30;
    }
LABEL_74:
    v25 = (const unsigned __int16 **)((char *)this + 376);
    if ( !**((_WORD **)this + 47) )
    {
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      *((_BYTE *)this + 329) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18039F370);
    }
    goto LABEL_76;
  }
  if ( *((_BYTE *)this + 323) )
  {
    *((_BYTE *)this + 323) = 0;
    *((_BYTE *)this + 317) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18039F8F8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18039F8A0);
    v14 = (const unsigned __int16 *)*((_QWORD *)this + 47);
    v15 = (const unsigned __int16 *)*((_QWORD *)this + 44);
    v16 = (const unsigned __int16 *)*((_QWORD *)this + 33);
    v36 = 0;
    v17 = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
            this,
            v16,
            v15,
            v14,
            1,
            v35,
            (enum _CorpDeviceResult *)&v36);
    DiscoveryService = v17;
    if ( v17 == -2145910768 )
    {
      CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>(&DiscoveryService);
      if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) == 0 )
      {
LABEL_36:
        *((_BYTE *)this + 317) = 0;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18039F8A0);
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
        *((_BYTE *)this + 315) = 0;
        *((_BYTE *)this + 325) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18039F950);
        v6 = &stru_18039F338;
        goto LABEL_10;
      }
LABEL_35:
      McTemplateU0qq_EventWriteTransfer(v18, &CorpDeviceManagementResult, -2145910768);
      goto LABEL_36;
    }
    if ( v17 >= 0 )
    {
      if ( v36 == 3 )
      {
        SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyResult(
          (__int64)&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
          3);
        CorpDeviceManagementSettingsTelemetry::EnrollmentSuccess<long &>(&DiscoveryService);
        if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
        {
          McTemplateU0qq_EventWriteTransfer(v21, &CorpDeviceManagementResult, v17);
        }
      }
      *((_BYTE *)this + 317) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18039F8A0);
      v6 = &stru_18039F8D0;
      *((_BYTE *)this + 318) = 1;
      goto LABEL_10;
    }
    DiscoveryService = -2145910768;
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>(&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) == 0 )
    {
LABEL_41:
      *((_BYTE *)this + 317) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18039F8A0);
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      *((_BYTE *)this + 315) = 0;
      *((_BYTE *)this + 324) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18039F950);
      v6 = &stru_18039F318;
      goto LABEL_10;
    }
    v20 = -2145910768;
LABEL_40:
    McTemplateU0qq_EventWriteTransfer(v19, &CorpDeviceManagementResult, v20);
    goto LABEL_41;
  }
  if ( !*((_BYTE *)this + 316) || !**((_WORD **)this + 36) )
  {
    if ( (int)SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ValidateEmail(this) < 0 )
    {
      return;
    }
    v3 = (__int64 *)((char *)this + 264);
    v23 = FindDiscoveryServiceEx(*((_QWORD *)this + 33), 0LL, (__int64)&v39, (__int64)&v37);
    DiscoveryService = v23;
    if ( v23 == -2145910758 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (LPVOID *)this + 53,
        v39,
        0xFFFFFFFFFFFFFFFFuLL);
      SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
      *((_BYTE *)this + 331) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18039F2F0);
      *((_BYTE *)this + 315) = 0;
      goto LABEL_26;
    }
    if ( v23 < 0 )
    {
      goto LABEL_21;
    }
    CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceSuccess<long &>(&DiscoveryService);
    DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (LPVOID *)this + 53,
                         v39,
                         0xFFFFFFFFFFFFFFFFuLL);
    if ( DiscoveryService < 0 )
    {
      goto LABEL_23;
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
    LODWORD(v33) = 0;
    v24 = DiscoverEndpointEx(
            0LL,
            *((_QWORD *)this + 53),
            *v3,
            3LL,
            v33,
            (__int64)&v35,
            (__int64)this + 472,
            (__int64)this + 480,
            (__int64)this + 504,
            (__int64)this + 448,
            0LL);
    DiscoveryService = v24;
    if ( v24 != -2145910766 )
    {
      if ( v24 < 0 )
      {
        CorpDeviceManagementSettingsTelemetry::DiscoverEndpointFailure<long &>(&DiscoveryService);
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
        *((_BYTE *)this + 326) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18039F370);
        v6 = &stru_18039F980;
        *((_BYTE *)this + 316) = 1;
        goto LABEL_10;
      }
      CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>(&DiscoveryService);
      v4 = (char *)this + 320;
      if ( !*((_BYTE *)this + 320) && !*((_DWORD *)this + 118) )
      {
        *((_BYTE *)this + 320) = 1;
        goto LABEL_6;
      }
      goto LABEL_12;
    }
LABEL_25:
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 321) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18039F8F8);
    *((_BYTE *)this + 315) = 0;
LABEL_26:
    v6 = &stru_18039F950;
    goto LABEL_10;
  }
  if ( (int)SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ValidateEmail(this) < 0 )
  {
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
  v3 = (__int64 *)((char *)this + 264);
  LODWORD(v33) = 0;
  v22 = DiscoverEndpointEx(
          0LL,
          *((_QWORD *)this + 36),
          *((_QWORD *)this + 33),
          3LL,
          v33,
          (__int64)&v35,
          (__int64)this + 472,
          (__int64)this + 480,
          (__int64)this + 504,
          (__int64)this + 448,
          0LL);
  DiscoveryService = v22;
  if ( v22 == -2145910766 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 315) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18039F950);
    *v7 = 1;
LABEL_51:
    v6 = &stru_18039F8F8;
    goto LABEL_10;
  }
  if ( v22 < 0 )
  {
    goto LABEL_53;
  }
  CorpDeviceManagementSettingsTelemetry::DiscoverEndpointSuccess<long &>(&DiscoveryService);
  DiscoveryService = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (LPVOID *)this + 53,
                       *((_QWORD *)this + 36),
                       0xFFFFFFFFFFFFFFFFuLL);
  if ( DiscoveryService < 0 )
  {
    goto LABEL_23;
  }
  v4 = (char *)this + 320;
  if ( *((_BYTE *)this + 320) )
  {
    goto LABEL_74;
  }
  v13 = *((_DWORD *)this + 118) == 0;
LABEL_30:
  if ( v13 )
  {
LABEL_5:
    *v4 = 1;
LABEL_6:
    v5 = &stru_18039F878;
LABEL_7:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)v5);
LABEL_8:
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 326) = 1;
LABEL_9:
    v6 = &stru_18039F370;
LABEL_10:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)v6);
    return;
  }
LABEL_12:
  if ( *v4 )
  {
    goto LABEL_74;
  }
  DiscoveryService = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DoWebAuth(
                       this,
                       *(const unsigned __int16 **)v2);
  v8 = DiscoveryService;
  CorpDeviceManagementSettingsTelemetry::WebAuthSuccess<long &>(&DiscoveryService);
  if ( v8 >= 0 )
  {
    if ( (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 2) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        MDM_ENTERPRISE_DIAGNOSTICS_Context,
        &EnterpriseDiagnosticsWebAuthSuccess,
        v10,
        1u,
        &v40);
    }
  }
  else if ( (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 1) != 0 )
  {
    McTemplateU0d_EventWriteTransfer(v9, &EnterpriseDiagnosticsWebAuthFail, (unsigned int)v8);
  }
  if ( *((_BYTE *)this + 332) )
  {
    return;
  }
  if ( v8 < 0 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 330) = 1;
    goto LABEL_9;
  }
  v25 = (const unsigned __int16 **)((char *)this + 376);
LABEL_76:
  *((_BYTE *)this + 315) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18039F950);
  *(_WORD *)((char *)this + 313) = 256;
  *((_BYTE *)this + 321) = 0;
  *v7 = 0;
  *((_BYTE *)this + 331) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18039F930);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18039F2F0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18039F918);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18039F8F8);
  *((_BYTE *)this + 317) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18039F8A0);
  v26 = *v25;
  v27 = (const unsigned __int16 *)*((_QWORD *)this + 44);
  v28 = (const unsigned __int16 *)*v3;
  v38 = 0;
  v29 = SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
          this,
          v28,
          v27,
          v26,
          0,
          v35,
          (enum _CorpDeviceResult *)&v38);
  DiscoveryService = v29;
  v31 = v29;
  if ( v29 < 0 && (Microsoft_Windows_DeviceManagement_Enterprise_Diagnostics_ProviderEnableBits & 1) != 0 )
  {
    McTemplateU0d_EventWriteTransfer(v30, &EnterpriseDiagnosticsEnrollViaUXFail, (unsigned int)v29);
  }
  if ( v31 == -2145910766 )
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 315) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18039F950);
    *((_BYTE *)this + 323) = 1;
    goto LABEL_51;
  }
  if ( v31 == -2145910768 )
  {
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>(&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) == 0 )
    {
      goto LABEL_36;
    }
    goto LABEL_35;
  }
  if ( v31 < 0 )
  {
    CorpDeviceManagementSettingsTelemetry::EnrollmentFailure<long &>(&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) == 0 )
    {
      goto LABEL_41;
    }
    v20 = v31;
    goto LABEL_40;
  }
  if ( v38 == 3 )
  {
    SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyResult(
      (__int64)&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
      3);
    CorpDeviceManagementSettingsTelemetry::EnrollmentSuccess<long &>(&DiscoveryService);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
    {
      McTemplateU0qq_EventWriteTransfer(v32, &CorpDeviceManagementResult, v31);
    }
  }
  *((_BYTE *)this + 317) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18039F8A0);
  *((_BYTE *)this + 318) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18039F8D0);
  if ( *((_BYTE *)this + 332) )
  {
    *(_WORD *)((char *)this + 317) = 0;
    *(_QWORD *)((char *)this + 323) = 0LL;
    *((_DWORD *)this + 78) = 16842752;
    *((_BYTE *)this + 316) = 0;
    *v4 = 0;
    *((_BYTE *)this + 321) = 0;
    *v7 = 0;
    *((_BYTE *)this + 331) = 0;
  }
}
