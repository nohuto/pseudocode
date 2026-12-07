/*
 * XREFs of HUBREG_WriteStringToDeviceHardwareKey
 * Callers:
 *     HUBPDO_EvtDevicePrepareHardware
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBREG_WriteStringToDeviceHardwareKey(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v6; // rax
  int v7; // ebx
  USHORT v8; // r9
  char v10[8]; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = a2;
  v3 = *(_QWORD *)(a1 + 16);
  v11 = 0LL;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, v3);
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01015 + 384))(
         WdfDriverGlobals,
         v6,
         1LL,
         131078LL,
         0LL,
         &v11);
  if ( v7 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_8;
    }
    v8 = 98;
    goto LABEL_7;
  }
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64))(WdfFunctions_01015 + 1960))(
         WdfDriverGlobals,
         v11,
         &g_SymbolicName,
         a3);
  if ( v7 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = 99;
LABEL_7:
    *(_DWORD *)v10 = v7;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
      2u,
      5u,
      v8,
      &WPP_8d96bf4c75ea395135242ab09d20af03_Traceguids,
      *(_QWORD *)v10);
  }
LABEL_8:
  if ( v11 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1848))(WdfDriverGlobals);
  }
  return (unsigned int)v7;
}
