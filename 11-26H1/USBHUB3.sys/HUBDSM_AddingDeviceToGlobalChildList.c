/*
 * XREFs of HUBDSM_AddingDeviceToGlobalChildList
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     HUBCONNECTOR_GetConnectorMapNodeForPort
 *     HUBMISC_LogDescriptorValidationErrorForDevice
 *     HUBMISC_TypeCCompanionHasIdenticalDeviceAttached
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall HUBDSM_AddingDeviceToGlobalChildList(__int64 a1)
{
  __int64 v1; // r15
  __int64 v2; // r13
  __int16 v4; // bp
  __int16 v5; // r14
  unsigned __int16 v6; // di
  __int64 v7; // rsi
  _QWORD *ConnectorMapNodeForPort; // rax
  int v9; // eax
  int v10; // eax
  LPGUID MessageGuid; // [rsp+20h] [rbp-38h]
  __int64 v12; // [rsp+28h] [rbp-30h]

  v1 = *(_QWORD *)(a1 + 960);
  v2 = *(_QWORD *)(v1 + 8);
  if ( !*(_QWORD *)(v1 + 2160) )
  {
    if ( (*(_DWORD *)(v2 + 204) & 0x200) != 0 )
    {
      if ( HUBMISC_TypeCCompanionHasIdenticalDeviceAttached(*(_QWORD *)(a1 + 960)) )
      {
        return 4073LL;
      }
      _InterlockedOr((volatile signed __int32 *)(v2 + 1336), 0x40u);
    }
    return 4077LL;
  }
  v4 = *(_WORD *)(v1 + 2006);
  v5 = *(_WORD *)(v1 + 2004);
  v6 = *(_WORD *)(v2 + 200);
  v7 = *(_QWORD *)v1;
  ConnectorMapNodeForPort = HUBCONNECTOR_GetConnectorMapNodeForPort(*(_QWORD *)(v1 + 8));
  LOWORD(v12) = v4;
  LOWORD(MessageGuid) = v5;
  v9 = USBD_AddDeviceToGlobalList(v1, v7, v6, (__int64)ConnectorMapNodeForPort, (__int64)MessageGuid, v12, v1 + 2152)
     - 1;
  if ( !v9 )
  {
    return 4077LL;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    return 4073LL;
  }
  if ( v10 == 1 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
      WdfDriverGlobals,
      WdfDriverGlobals->Driver,
      off_14006C270);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v1 + 8) + 1432LL),
        2u,
        5u,
        0x25u,
        &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids);
    }
    HUBMISC_LogDescriptorValidationErrorForDevice(v1, 0xEAu);
  }
  return 4065LL;
}
