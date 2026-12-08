/*
 * XREFs of UsbDevice_UcxEvtDeviceAdd
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_AddDeviceToControllerDeviceList
 *     Etw_DeviceCreate
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dqd
 *     WPP_RECORDER_SF_q
 *     XilUsbDevice_Create
 */

__int64 __fastcall UsbDevice_UcxEvtDeviceAdd(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v5)(PWDF_DRIVER_GLOBALS, __int64, void *); // rax
  __int64 v6; // r13
  int IsEnabledDeviceUsageNoInline; // eax
  int v8; // eax
  int v9; // r15d
  __int64 v10; // rbx
  __int128 v11; // xmm0
  __int64 v12; // xmm1_8
  __int64 v13; // rcx
  char v15[8]; // [rsp+28h] [rbp-D8h]
  char v16[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v18; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v19; // [rsp+60h] [rbp-A0h]
  __int128 v20; // [rsp+70h] [rbp-90h]
  void *v21; // [rsp+80h] [rbp-80h]
  _BYTE v22[112]; // [rsp+90h] [rbp-70h] BYREF
  int v23; // [rsp+100h] [rbp+0h] BYREF
  __int128 v24; // [rsp+104h] [rbp+4h]
  __int64 v25; // [rsp+114h] [rbp+14h]

  v17 = a3;
  memset(v22, 0, 0x6CuLL);
  LODWORD(v21) = 0;
  *(_QWORD *)v16 = 0LL;
  v25 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v5 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616);
  v24 = 0LL;
  v6 = v5(WdfDriverGlobals, a1, off_140070310);
  IsEnabledDeviceUsageNoInline = Feature_EUSB2__private_IsEnabledDeviceUsageNoInline();
  *(_QWORD *)v22 = 112LL;
  *(_QWORD *)&v22[8] = UsbDevice_UcxEvtEndpointsConfigure;
  *(_QWORD *)&v22[16] = UsbDevice_UcxEvtEnable;
  *(_QWORD *)&v22[24] = UsbDevice_UcxEvtDisable;
  *(_QWORD *)&v22[32] = UsbDevice_UcxEvtReset;
  *(_QWORD *)&v22[40] = UsbDevice_UcxEvtAddress;
  *(_QWORD *)&v22[48] = UsbDevice_UcxEvtUpdate;
  *(_QWORD *)&v22[56] = UsbDevice_UcxEvtHubInfo;
  *(_QWORD *)&v22[64] = Endpoint_UcxEvtUsbDeviceDefaultEndpointAdd;
  *(_QWORD *)&v22[72] = Endpoint_UcxEvtUsbDeviceEndpointAdd;
  *(_OWORD *)&v22[80] = 0LL;
  if ( IsEnabledDeviceUsageNoInline )
  {
    *(_QWORD *)&v22[104] = Endpoint_UcxEvtUsbDeviceEndpointAdd_V2;
  }
  else
  {
    *(_QWORD *)&v22[104] = 0LL;
  }
  *(_QWORD *)&v22[96] = UsbDevice_UcxEvtUsbDeviceGetCharacteristic;
  ((void (__fastcall *)(__int64, __int64, _BYTE *))qword_140070D20)(UcxDriverGlobals, v17, v22);
  v18 = 0LL;
  v21 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v18) = -1;
    }
    else
    {
      LODWORD(v18) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v18) = 56;
  }
  *((_QWORD *)&v19 + 1) = 0x100000001LL;
  v21 = off_1400701A8;
  *((_QWORD *)&v18 + 1) = UsbDevice_EvtUsbDeviceCleanupCallback;
  v8 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, __int128 *, char *))qword_140070D18)(
         UcxDriverGlobals,
         a1,
         &v17,
         &v18,
         v16);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(v6 + 72),
        4u,
        0xCu,
        0xBu,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        *(_QWORD *)v16);
    }
    v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            *(_QWORD *)v16,
            off_1400701A8);
    *(_QWORD *)v10 = *(_QWORD *)v16;
    *(_QWORD *)(v10 + 8) = v6;
    *(_OWORD *)(v10 + 16) = *(_OWORD *)a2;
    *(_OWORD *)(v10 + 32) = *(_OWORD *)(a2 + 16);
    *(_OWORD *)(v10 + 48) = *(_OWORD *)(a2 + 32);
    *(_OWORD *)(v10 + 64) = *(_OWORD *)(a2 + 48);
    v11 = *(_OWORD *)(a2 + 28);
    v23 = *(_DWORD *)(a2 + 20);
    v12 = *(_QWORD *)(a2 + 44);
    v24 = v11;
    v25 = v12;
    v9 = XilUsbDevice_Create(v10, (__int64)&v23);
    if ( v9 >= 0 )
    {
      KeInitializeSpinLock((PKSPIN_LOCK)(v10 + 96));
      *(_QWORD *)(v10 + 112) = v10 + 104;
      *(_QWORD *)(v10 + 104) = v10 + 104;
      *(_DWORD *)(v10 + 120) = 0;
      Controller_AddDeviceToControllerDeviceList(v6, *(__int64 *)v16, (_QWORD *)(v10 + 80));
      Etw_DeviceCreate(v13, v10);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v15 = *(_DWORD *)(v10 + 20);
        WPP_RECORDER_SF_dqd(
          *(PVOID *)(v6 + 72),
          4u,
          0xCu,
          0xCu,
          (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
          *(_QWORD *)v15,
          *(_QWORD *)(v10 + 24),
          *(_DWORD *)(v10 + 44));
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(*(PVOID *)(v6 + 72), 2u, 0xCu, 0xAu, (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids, v8);
  }
  return (unsigned int)v9;
}
