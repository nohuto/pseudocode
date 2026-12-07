/*
 * XREFs of HUBREG_WriteValueToDeviceHardwareKey
 * Callers:
 *     HUBMISC_InstallMsOs20RegistryProperties
 *     HUBMISC_ParseAndWriteCustomPropertiesInRegistry
 *     HUBMISC_SetExtPropDescSemaphoreInRegistry
 *     HUBPDO_EvtDevicePrepareHardware
 *     HUBREG_EvtWorkItemUpdateSqmDeviceSelectiveSuspended
 *     HUBREG_UpdateSqmEnumerationFailureCode
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBREG_WriteValueToDeviceHardwareKey(__int64 a1, __int64 a2, unsigned int a3, int a4, __int64 a5)
{
  __int64 v6; // rdx
  __int64 v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  USHORT v13; // r9
  char v15[8]; // [rsp+28h] [rbp-30h]
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF

  v6 = *(_QWORD *)(a1 + 16);
  v16 = 0LL;
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, v6);
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01015 + 384))(
          WdfDriverGlobals,
          v10,
          1LL,
          131078LL,
          0LL,
          &v16);
  v12 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_8;
    }
    v13 = 96;
    goto LABEL_7;
  }
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD, int, __int64))(WdfFunctions_01015
                                                                                               + 1928))(
          WdfDriverGlobals,
          v16,
          a2,
          a3,
          a4,
          a5);
  v12 = v11;
  if ( v11 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v13 = 97;
LABEL_7:
    *(_DWORD *)v15 = v11;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
      2u,
      5u,
      v13,
      &WPP_8d96bf4c75ea395135242ab09d20af03_Traceguids,
      *(_QWORD *)v15);
  }
LABEL_8:
  if ( v16 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1848))(WdfDriverGlobals);
  }
  return v12;
}
