/*
 * XREFs of ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ
 * Callers:
 *     ?DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveCEM_ActivationPage@@@details@wil@@QEAA_NXZ
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z
 *     ?GetToken@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXPEAH@Z
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapping@@HPEAPEAG@Z
 *     ?MapNotificationIDToContent@CLicensingMappings@@SAJW4LastNotificationID@CNameValuePairs@@PEAPEAG@Z
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z
 *     ?Provider@SettingsHandlersLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetErrorDescription(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // eax
  wchar_t *v5; // rbx
  int v6; // eax
  int v7; // eax
  unsigned int v8; // esi
  __int64 v9; // rcx
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  signed int v13; // ecx
  __int64 *v14; // rbx
  int v15; // ecx
  int v16; // ecx
  int v17; // eax
  wchar_t *v18; // rbx
  const wchar_t *v19; // rcx
  int v20; // eax
  __int64 v21; // rax
  int v23; // [rsp+70h] [rbp+30h] BYREF
  wchar_t *String1; // [rsp+78h] [rbp+38h] BYREF
  const WCHAR *v25; // [rsp+80h] [rbp+40h] BYREF
  _RTL_CRITICAL_SECTION *v26; // [rsp+88h] [rbp+48h] BYREF

  String1 = 0LL;
  v23 = 0;
  EnterCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  v26 = &SystemSettings::DataModel::g_licensingDataLock;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveCEM_ActivationPage>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RemoveCEM_ActivationPage>::GetImpl'::`2'::impl) )
  {
    SystemSettings::DataModel::CActivationStateSingleton::GetToken(this, &v23);
    if ( v23 )
    {
LABEL_14:
      v5 = (wchar_t *)L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
LABEL_15:
      if ( *((_DWORD *)this + 469) )
      {
        if ( !wcscmp_0(v5, L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT") )
        {
          v5 = L"SystemSettings_Activation_TOKEN";
        }
        else
        {
          v6 = wcscmp_0(v5, L"SystemSettings_Activation_NETWORK_UNAVAILABLE_CONTENT");
          v5 = L"SystemSettings_Activation_KMS_NOT_FOUND";
          if ( v6 )
          {
            v5 = L"SystemSettings_Activation_VOLUME_BINDING_CONTENT";
          }
        }
      }
      v7 = *((_DWORD *)this + 516);
      switch ( v7 )
      {
        case -1073417711:
          v5 = L"SystemSettings_Activation_HARDWARE_ID_CHANGED";
          break;
        case -1073417709:
          v5 = L"SystemSettings_Activation_NO_KEY_FOUND";
          break;
        case -1073417708:
          v5 = L"SystemSettings_Activation_DOWNLEVEL_SETUPKEY";
          break;
        case -1073417707:
          v5 = L"SystemSettings_Activation_BIOS_KEY";
          break;
      }
      *((_QWORD *)this + 245) = v5;
      v8 = SystemSettings::DataModel::CActivationStateSingleton::ObtainURL(this, (unsigned __int16 **)this + 260);
      v9 = *((_QWORD *)this + 260);
      if ( !v9 )
      {
        v9 = 0LL;
      }
      *((_QWORD *)this + 247) = v9;
      v10 = SettingsHandlersLogging::Provider(v9);
      if ( *(_DWORD *)v10 > 5u && tlgKeywordOn((__int64)v10, 0x400000000000LL) )
      {
        String1 = (wchar_t *)0x2000000;
        v25 = (const WCHAR *)*((_QWORD *)this + 245);
        v23 = v8;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
          v12,
          byte_18034C176,
          v11,
          v12,
          (__int64)&v23,
          &v25,
          (__int64)&String1);
      }
      goto LABEL_69;
    }
    v2 = *((_DWORD *)this + 72);
    if ( v2 == 2 || (unsigned int)(v2 - 6) <= 1 || v2 == 18 )
    {
      v3 = *((_DWORD *)this + 70);
    }
    else
    {
      if ( v2 != 9 )
      {
LABEL_9:
        v4 = CLicensingMappings::MapNotificationIDToContent(v2, (const wchar_t **)&String1);
LABEL_12:
        if ( v4 >= 0 )
        {
          v5 = String1;
          if ( String1 )
          {
            goto LABEL_15;
          }
        }
        goto LABEL_14;
      }
      v3 = *((_DWORD *)this + 70);
      if ( !v3 )
      {
        v2 = 9;
        goto LABEL_9;
      }
    }
    v4 = CLicensingMappings::MapActivationErrorTypeToContent(v3, *((_DWORD *)this + 501), (const wchar_t **)&String1);
    goto LABEL_12;
  }
  v13 = *((_DWORD *)this + 516);
  if ( v13 >= 0
    || (v14 = (__int64 *)((char *)this + 2080),
        (int)CEMErrorHandler::GetActivationErrorDetailsFromCloud(
               v13,
               (unsigned __int16 **)this + 259,
               (unsigned __int16 **)this + 260) < 0) )
  {
    SystemSettings::DataModel::CActivationStateSingleton::GetToken(this, &v23);
    if ( v23 )
    {
LABEL_48:
      v18 = (wchar_t *)L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
LABEL_49:
      if ( *((_DWORD *)this + 469) )
      {
        if ( !wcscmp_0(v18, L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT") )
        {
          v18 = L"SystemSettings_Activation_TOKEN";
        }
        else if ( !wcscmp_0(v18, L"SystemSettings_Activation_NETWORK_UNAVAILABLE_CONTENT") )
        {
          v18 = L"SystemSettings_Activation_KMS_NOT_FOUND";
        }
        else
        {
          v19 = L"SystemSettings_Activation_VOLUME_BINDING_CONTENT";
          if ( *((_DWORD *)this + 517) == 1 )
          {
            v19 = v18;
          }
          v18 = (wchar_t *)v19;
        }
      }
      v20 = *((_DWORD *)this + 516);
      switch ( v20 )
      {
        case -1073417711:
          v18 = L"SystemSettings_Activation_HARDWARE_ID_CHANGED";
          break;
        case -1073417709:
          v18 = L"SystemSettings_Activation_NO_KEY_FOUND";
          break;
        case -1073417708:
          v18 = L"SystemSettings_Activation_DOWNLEVEL_SETUPKEY";
          break;
        case -1073417707:
          v18 = L"SystemSettings_Activation_BIOS_KEY";
          break;
      }
      *((_QWORD *)this + 245) = v18;
      v14 = (__int64 *)((char *)this + 2080);
      v8 = SystemSettings::DataModel::CActivationStateSingleton::ObtainURL(this, (unsigned __int16 **)this + 260);
      goto LABEL_66;
    }
    v15 = *((_DWORD *)this + 72);
    if ( v15 == 2 || (unsigned int)(v15 - 6) <= 1 || v15 == 18 )
    {
      v16 = *((_DWORD *)this + 70);
    }
    else
    {
      if ( v15 != 9 )
      {
LABEL_43:
        v17 = CLicensingMappings::MapNotificationIDToContent(v15, (const wchar_t **)&String1);
LABEL_46:
        if ( v17 >= 0 )
        {
          v18 = String1;
          if ( String1 )
          {
            goto LABEL_49;
          }
        }
        goto LABEL_48;
      }
      v16 = *((_DWORD *)this + 70);
      if ( !v16 )
      {
        v15 = 9;
        goto LABEL_43;
      }
    }
    v17 = CLicensingMappings::MapActivationErrorTypeToContent(v16, *((_DWORD *)this + 501), (const wchar_t **)&String1);
    goto LABEL_46;
  }
  *((_DWORD *)this + 517) = 1;
  v8 = 0;
LABEL_66:
  v21 = *v14;
  if ( !*v14 )
  {
    v21 = 0LL;
  }
  *((_QWORD *)this + 247) = v21;
LABEL_69:
  *((_BYTE *)this + 2089) = 0;
  v23 = 0;
  String1 = (wchar_t *)&v23;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (__int64)this + 40,
    (unsigned int **)&String1);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v26);
  return v8;
}
