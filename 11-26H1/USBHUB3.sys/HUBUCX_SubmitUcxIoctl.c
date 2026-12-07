/*
 * XREFs of HUBUCX_SubmitUcxIoctl
 * Callers:
 *     HUBDSM_AbortingDeviceIoInSuspendingBeforeArmingForWakeFailure
 *     HUBDSM_CheckingIf20LPMShouldBeEnabled
 *     HUBDSM_ResettingPipeInUCXOnClientReset
 *     HUBDSM_ResettingPipeInUCXOnClientSyncResetPipe
 *     HUBDSM_SettingNonZeroAddress
 *     HUBDSM_UpdatingDefaultEndpointMaxPacketSizeInEnum
 *     HUBUCX_AcquireAddress0OwnershipUsingUCXIoctl
 *     HUBUCX_DisableDeviceAndDefaultEndpointUsingUCXIoctl
 *     HUBUCX_EnableDeviceAndDefaultEndpointUsingUCXIoctl
 *     HUBUCX_EnableDisableEndpointsUsingUCXIoctl
 *     HUBUCX_NotifyDeviceResetUsingUCXIoctl
 *     HUBUCX_PurgeDeviceIoForSuspendUsingUCXIoctl
 *     HUBUCX_PurgeDeviceIoUsingUCXIoctl
 *     HUBUCX_PurgeDeviceTreeIoUsingUCXIoctl
 *     HUBUCX_StartDeviceIoUsingUCXIoctl
 *     HUBUCX_UpdateDeviceExitLatencyUsingUCXIoctl
 *     HUBUCX_UpdateDeviceInfoUsingUCXIoctl
 * Callees:
 *     _guard_dispatch_icall
 *     HUBPDO_GetUSBDErrorFromNTStatus
 *     HUBSM_AddEvent
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBUCX_SubmitUcxIoctl(__int64 *a1, unsigned int a2)
{
  __int64 v2; // rax
  __int64 v4; // rdx
  __int64 v6; // rbp
  int v7; // esi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // eax
  int v12; // edi
  int v13; // eax
  int v15; // [rsp+28h] [rbp-60h]
  __int64 v16; // [rsp+60h] [rbp-28h] BYREF
  int v17; // [rsp+68h] [rbp-20h]
  __int64 v18; // [rsp+6Ch] [rbp-1Ch]
  int v19; // [rsp+74h] [rbp-14h]

  v2 = *a1;
  v18 = 0LL;
  v4 = a1[53];
  v6 = *(_QWORD *)(v2 + 32);
  v19 = 0;
  v16 = 24LL;
  v17 = 0;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *))(WdfFunctions_01015 + 1992))(
         WdfDriverGlobals,
         v4,
         &v16);
  if ( v7 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           WdfDriverGlobals->Driver,
           off_14006C270);
    v15 = v7;
    WPP_RECORDER_SF_d(*(PVOID *)(v8 + 64), 2u, 2u, 0x3Bu, &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids, v15);
  }
  v9 = a1[55];
  v10 = a1[53];
  *((_DWORD *)a1 + 112) = a2;
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1528))(
          WdfDriverGlobals,
          v6,
          v10,
          a2,
          v9,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
  v12 = v11;
  if ( v11 < 0 )
  {
    *((_DWORD *)a1 + 392) = v11;
    *((_DWORD *)a1 + 393) = HUBPDO_GetUSBDErrorFromNTStatus(v11);
LABEL_8:
    HUBSM_AddEvent((__int64)(a1 + 64), 4020);
    return (unsigned int)v12;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64 *))(WdfFunctions_01015 + 2080))(
    WdfDriverGlobals,
    a1[53],
    HUBUCX_UCXIoctlComplete,
    a1);
  if ( !(*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD))(WdfFunctions_01015 + 2024))(
          WdfDriverGlobals,
          a1[53],
          v6,
          0LL) )
  {
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2032))(
            WdfDriverGlobals,
            a1[53]);
    *((_DWORD *)a1 + 392) = v13;
    v12 = v13;
    *((_DWORD *)a1 + 393) = HUBPDO_GetUSBDErrorFromNTStatus(v13);
    if ( v12 < 0 )
    {
      goto LABEL_8;
    }
  }
  return (unsigned int)v12;
}
