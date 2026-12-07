/*
 * XREFs of RootHub_Create
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall RootHub_Create(__int64 a1, __int64 a2, __int64 **a3)
{
  __int64 v5; // rdx
  int v6; // edi
  __int64 *v7; // rbx
  __int128 v9; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v10; // [rsp+58h] [rbp-B0h]
  __int128 v11; // [rsp+68h] [rbp-A0h]
  void *v12; // [rsp+78h] [rbp-90h]
  _QWORD v13[20]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v14; // [rsp+148h] [rbp+40h] BYREF

  LODWORD(v12) = 0;
  v14 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  memset(v13, 0, sizeof(v13));
  v13[1] = RootHub_UcxEvtClearHubFeature;
  v13[0] = 0x1000000A0LL;
  v13[2] = RootHub_UcxEvtClearPortFeature;
  v13[3] = RootHub_UcxEvtGetHubStatus;
  v13[4] = RootHub_UcxEvtGetPortStatus;
  v13[5] = RootHub_UcxEvtSetHubFeature;
  v13[6] = RootHub_UcxEvtSetPortFeature;
  v13[7] = RootHub_UcxEvtGetPortErrorCount;
  v13[9] = RootHub_UcxEvtInterruptTransfer;
  v13[10] = RootHub_UcxEvtGetInfo;
  v13[11] = RootHub_UcxEvtGet20PortInfo;
  v13[12] = RootHub_UcxEvtGet30PortInfo;
  memset(&v13[13], 0, 56);
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v13[13]) = -1;
    }
    else
    {
      LODWORD(v13[13]) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v13[13]) = 56;
  }
  v13[19] = off_14006FF00;
  v13[16] = 0x100000001LL;
  v12 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v9) = -1;
    }
    else
    {
      LODWORD(v9) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v9) = 56;
  }
  v5 = *(_QWORD *)(a2 + 8);
  v12 = off_140070130;
  *((_QWORD *)&v10 + 1) = 0x100000001LL;
  v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *, __int128 *, __int64 *))qword_140070D08)(
         UcxDriverGlobals,
         v5,
         v13,
         &v9,
         &v14);
  if ( v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(a2 + 72),
        2u,
        0xBu,
        0xBu,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        v6);
    }
  }
  else
  {
    v7 = (__int64 *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                      WdfDriverGlobals,
                      v14,
                      off_140070130);
    *v7 = v14;
    v7[1] = a2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        *(PVOID *)(a2 + 72),
        4u,
        0xBu,
        0xAu,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        v14,
        v7);
    }
    *a3 = v7;
  }
  return (unsigned int)v6;
}
