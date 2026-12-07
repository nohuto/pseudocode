/*
 * XREFs of HUBREG_UpdateSqmHubOvercurrentDetected
 * Callers:
 *     HUBHSM_CheckIfThereIsAValidHubChange
 *     HUBHTX_Get20PortChangeEvent
 *     HUBHTX_Get30PortChangeEvent
 *     HUBHTX_GetErrorResponseEventForInvalidPortStatusInPendingReset
 *     HUBHTX_GetPortLostChangeEvent
 *     HUBPSM20_CheckingForOverCurrentOnResume
 *     HUBPSM20_CheckingIfOvercurrentBitOne
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_d
 */

NTSTATUS __fastcall HUBREG_UpdateSqmHubOvercurrentDetected(__int64 a1)
{
  NTSTATUS result; // eax
  unsigned __int64 v3; // rax
  char v4[4]; // [rsp+28h] [rbp-58h]
  int v5; // [rsp+30h] [rbp-50h] BYREF
  int v6; // [rsp+34h] [rbp-4Ch]
  __int64 (__fastcall *v7)(); // [rsp+38h] [rbp-48h]
  __int64 v8; // [rsp+40h] [rbp-40h]
  __int128 v9; // [rsp+48h] [rbp-38h] BYREF
  __int64 v10; // [rsp+58h] [rbp-28h]
  __int64 v11; // [rsp+60h] [rbp-20h]
  __int128 v12; // [rsp+68h] [rbp-18h]
  __int64 v13; // [rsp+78h] [rbp-8h]
  __int64 v14; // [rsp+90h] [rbp+10h] BYREF

  result = 0;
  DWORD1(v9) = 0;
  v6 = 0;
  v14 = 0LL;
  if ( (*(_DWORD *)(a1 + 40) & 0x20000000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 40), 0x20000000u);
    v13 = 0LL;
    v3 = *(_QWORD *)(a1 + 16);
    v6 = 0;
    v5 = 24;
    v10 = 0LL;
    v11 = 0x100000001LL;
    v12 = v3;
    v7 = HUBREG_EvtWorkItemUpdateSqmHubOvercurrentDetected;
    v9 = 0LL;
    v8 = 1LL;
    LODWORD(v9) = 56;
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, int *, __int128 *, __int64 *))(WdfFunctions_01015 + 3032))(
               WdfDriverGlobals,
               &v5,
               &v9,
               &v14);
    if ( result >= 0 )
    {
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3040))(
               WdfDriverGlobals,
               v14);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v4 = result;
      return WPP_RECORDER_SF_d(
               *(PVOID *)(a1 + 2536),
               2u,
               3u,
               0x3Au,
               &WPP_8d96bf4c75ea395135242ab09d20af03_Traceguids,
               *(_DWORD *)v4);
    }
  }
  return result;
}
