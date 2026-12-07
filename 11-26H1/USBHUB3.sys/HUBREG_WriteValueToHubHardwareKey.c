/*
 * XREFs of HUBREG_WriteValueToHubHardwareKey
 * Callers:
 *     HUBFDO_LogHubResetRecoveryWasInvoked
 *     HUBREG_EvtWorkItemUpdateSqmHubOvercurrentDetected
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBREG_WriteValueToHubHardwareKey(__int64 a1, __int64 a2, int a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  USHORT v7; // r9
  int *v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  int v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = a3;
  v10 = 0LL;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01015 + 384))(
         WdfDriverGlobals,
         *(_QWORD *)(a1 + 16),
         1LL,
         131078LL,
         0LL,
         &v10);
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_8;
    }
    v7 = 56;
    goto LABEL_7;
  }
  v9 = &v11;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 1928))(
         WdfDriverGlobals,
         v10,
         a2);
  v6 = v5;
  if ( v5 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v7 = 57;
LABEL_7:
    LODWORD(v9) = v5;
    WPP_RECORDER_SF_d(*(PVOID *)(a1 + 2536), 2u, 3u, v7, &WPP_8d96bf4c75ea395135242ab09d20af03_Traceguids, v9);
  }
LABEL_8:
  if ( v10 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1848))(WdfDriverGlobals);
  }
  return v6;
}
