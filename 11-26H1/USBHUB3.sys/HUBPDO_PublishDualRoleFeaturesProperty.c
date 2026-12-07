/*
 * XREFs of HUBPDO_PublishDualRoleFeaturesProperty
 * Callers:
 *     HUBPDO_EvtDeviceWdmIrpPnPPowerPreprocess
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_d
 */

NTSTATUS __fastcall HUBPDO_PublishDualRoleFeaturesProperty(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  NTSTATUS result; // eax
  char v5[8]; // [rsp+28h] [rbp-40h]
  _QWORD v6[5]; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+70h] [rbp+8h] BYREF

  HIDWORD(v6[0]) = 0;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, a1);
  v3 = *(_QWORD *)(a1 + 24);
  v7 = *(_DWORD *)(v3 + 2677);
  v6[0] = 24LL;
  v6[2] = 0LL;
  v6[1] = &DEVPKEY_Device_UsbDualRoleFeatures;
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, __int64, int, int *))(WdfFunctions_01015
                                                                                                  + 3480))(
             WdfDriverGlobals,
             v2,
             v6,
             7LL,
             4,
             &v7);
  if ( result < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v5 = result;
    return WPP_RECORDER_SF_d(
             *(PVOID *)(*(_QWORD *)(v3 + 8) + 1432LL),
             2u,
             2u,
             0x65u,
             &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
             *(_QWORD *)v5);
  }
  return result;
}
