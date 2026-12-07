/*
 * XREFs of HUBFDO_EvtIoDeviceControl
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HUBFDO_IoctlCyclePort
 *     HUBFDO_IoctlGetDescriptorFromNodeConnection
 *     HUBFDO_IoctlGetHubCaps
 *     HUBFDO_IoctlGetHubCapsEx
 *     HUBFDO_IoctlGetHubInformationEx
 *     HUBFDO_IoctlGetNodeConnectionAttributes
 *     HUBFDO_IoctlGetNodeConnectionDriverKeyName
 *     HUBFDO_IoctlGetNodeConnectionInfo
 *     HUBFDO_IoctlGetNodeConnectionInformationExV2
 *     HUBFDO_IoctlGetNodeConnectionName
 *     HUBFDO_IoctlGetNodeConnectionSuperSpeedPlusInformation
 *     HUBFDO_IoctlGetNodeInformation
 *     HUBFDO_IoctlGetPortConnectorProperties
 *     HUBFDO_IoctlGetPortStatus
 *     HUBFDO_IoctlResetHub
 *     HUBFDO_IoctlTestPortPLDRRecovery
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall HUBFDO_EvtIoDeviceControl(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned int a5)
{
  __int64 result; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r8
  __int128 v13; // [rsp+30h] [rbp-38h] BYREF

  v13 = 0LL;
  if ( a5 <= 0x220448 )
  {
    switch ( a5 )
    {
      case 0x220448u:
        return HUBFDO_IoctlGetNodeConnectionInfo(a1, a2, a3, a4, 1);
      case 0x220010u:
        return HUBFDO_IoctlGetPortStatus(a1, a2, a3, a4);
      case 0x220408u:
        return HUBFDO_IoctlGetNodeInformation(a1, a2, a3, a4);
      case 0x22040Cu:
        return HUBFDO_IoctlGetNodeConnectionInfo(a1, a2, a3, a4, 0);
      case 0x220410u:
        return HUBFDO_IoctlGetDescriptorFromNodeConnection(a1, a2, a3, a4);
      case 0x220414u:
        return HUBFDO_IoctlGetNodeConnectionName(a1, a2, a3, a4);
      case 0x220420u:
        return HUBFDO_IoctlGetNodeConnectionDriverKeyName(a1, a2, a3, a4);
      case 0x22043Cu:
        return HUBFDO_IoctlGetHubCaps(a1, a2, a3, a4);
      case 0x220440u:
        return HUBFDO_IoctlGetNodeConnectionAttributes(a1, a2, a3, a4);
      case 0x220444u:
        return HUBFDO_IoctlCyclePort(a1, a2, a3, a4);
    }
    goto LABEL_37;
  }
  switch ( a5 )
  {
    case 0x22044Cu:
      return HUBFDO_IoctlResetHub(a1, a2);
    case 0x220450u:
      return HUBFDO_IoctlGetHubCapsEx(a1, a2, a3, a4);
    case 0x220454u:
      return HUBFDO_IoctlGetHubInformationEx(a1, a2, a3, a4);
    case 0x220458u:
      return HUBFDO_IoctlGetPortConnectorProperties(a1, a2, a3, a4);
    case 0x22045Cu:
      return HUBFDO_IoctlGetNodeConnectionInformationExV2(a1, a2, a3, a4);
  }
  if ( a5 != 2229376 )
  {
    if ( a5 == 2229380 )
    {
      return HUBFDO_IoctlGetNodeConnectionSuperSpeedPlusInformation(a1, a2, a3, a4);
    }
    if ( a5 == 2232320 )
    {
      return HUBFDO_IoctlTestPortPLDRRecovery(a1, a2, a4);
    }
    goto LABEL_37;
  }
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v8,
         off_14006C220);
  if ( *(_BYTE *)(v9 + 240) )
  {
LABEL_37:
    *(_QWORD *)&v13 = 0x800000010LL;
    v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 336))(WdfDriverGlobals, v10);
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int128 *))(WdfFunctions_01015 + 2024))(
               WdfDriverGlobals,
               a2,
               v11,
               &v13);
    if ( !(_BYTE)result )
    {
      v12 = (*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2032))(
              WdfDriverGlobals,
              a2);
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
               WdfDriverGlobals,
               a2,
               v12);
    }
    return result;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(v9 + 2536), 3u, 3u, 0x59u, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           3221225659LL);
}
