/*
 * XREFs of ?RegisterPnpNotifications@CAudioSrv@@UEAAJPEAUSERVICE_STATUS_HANDLE__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DebounceInterfaceArrival@@@details@wil@@QEAA_NXZ
 *     __security_check_cookie
 *     memset_0
 *     WPP_SF_d
 */

__int64 __fastcall CAudioSrv::RegisterPnpNotifications(HPOWERNOTIFY *this, struct SERVICE_STATUS_HANDLE__ *a2)
{
  char IsEnabled; // al
  __int64 (__fastcall *v5)(); // r8
  DWORD v6; // eax
  DWORD v7; // eax
  DWORD v8; // eax
  DWORD v9; // ebx
  _DWORD v11[4]; // [rsp+20h] [rbp-1C8h] BYREF
  GUID v12; // [rsp+30h] [rbp-1B8h]

  memset_0(v11, 0, 0x1A0uLL);
  v11[0] = 416;
  v11[2] = 0;
  v12 = GUID_6994ad04_93ef_11d0_a3cc_00a0c9223196;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DebounceInterfaceArrival>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DebounceInterfaceArrival>::GetImpl'::`2'::impl);
  v5 = ServiceDeviceEventCallback;
  if ( !IsEnabled )
  {
    v5 = ServiceDeviceEventCallback_old;
  }
  CM_Register_Notification((__int64)v11, 0LL, (__int64)v5, (__int64)(this + 1));
  v6 = PowerSettingRegisterNotification(&GUID_SYSTEM_AWAYMODE, 1u, a2, this + 5);
  if ( v6
    && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, (__int64)&WPP_32ce4dc7c9983b06931fda24fcb0e8f4_Traceguids, v6);
  }
  v7 = PowerSettingRegisterNotification(&GUID_ACDC_POWER_SOURCE, 1u, a2, this + 4);
  if ( v7
    && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x14u, (__int64)&WPP_32ce4dc7c9983b06931fda24fcb0e8f4_Traceguids, v7);
  }
  v8 = PowerSettingRegisterNotification(&GUID_LOW_POWER_EPOCH, 1u, a2, this + 6);
  v9 = v8;
  if ( v8
    && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_32ce4dc7c9983b06931fda24fcb0e8f4_Traceguids, v8);
  }
  return v9;
}
