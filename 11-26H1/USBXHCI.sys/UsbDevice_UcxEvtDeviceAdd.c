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
  __int64 v7; // rdx
  __int64 v8; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  int v10; // eax
  int v11; // r15d
  __int64 v12; // rbx
  __int128 v13; // xmm0
  __int64 v14; // xmm1_8
  __int64 v15; // rcx
  char v17[8]; // [rsp+28h] [rbp-D8h]
  char v18[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v20; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v21; // [rsp+60h] [rbp-A0h]
  __int128 v22; // [rsp+70h] [rbp-90h]
  void *v23; // [rsp+80h] [rbp-80h]
  _BYTE v24[112]; // [rsp+90h] [rbp-70h] BYREF
  int v25; // [rsp+100h] [rbp+0h] BYREF
  __int128 v26; // [rsp+104h] [rbp+4h]
  __int64 v27; // [rsp+114h] [rbp+14h]

  v19 = a3;
  memset(v24, 0, 0x6CuLL);
  LODWORD(v23) = 0;
  *(_QWORD *)v18 = 0LL;
  v27 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v5 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616);
  v26 = 0LL;
  v6 = v5(WdfDriverGlobals, a1, off_140070310);
  IsEnabledDeviceUsageNoInline = Feature_EUSB2__private_IsEnabledDeviceUsageNoInline(v8, v7);
  *(_QWORD *)v24 = 112LL;
  *(_QWORD *)&v24[8] = UsbDevice_UcxEvtEndpointsConfigure;
  *(_QWORD *)&v24[16] = UsbDevice_UcxEvtEnable;
  *(_QWORD *)&v24[24] = UsbDevice_UcxEvtDisable;
  *(_QWORD *)&v24[32] = UsbDevice_UcxEvtReset;
  *(_QWORD *)&v24[40] = UsbDevice_UcxEvtAddress;
  *(_QWORD *)&v24[48] = UsbDevice_UcxEvtUpdate;
  *(_QWORD *)&v24[56] = UsbDevice_UcxEvtHubInfo;
  *(_QWORD *)&v24[64] = Endpoint_UcxEvtUsbDeviceDefaultEndpointAdd;
  *(_QWORD *)&v24[72] = Endpoint_UcxEvtUsbDeviceEndpointAdd;
  *(_OWORD *)&v24[80] = 0LL;
  if ( IsEnabledDeviceUsageNoInline )
  {
    *(_QWORD *)&v24[104] = Endpoint_UcxEvtUsbDeviceEndpointAdd_V2;
  }
  else
  {
    *(_QWORD *)&v24[104] = 0LL;
  }
  *(_QWORD *)&v24[96] = UsbDevice_UcxEvtUsbDeviceGetCharacteristic;
  ((void (__fastcall *)(__int64, __int64, _BYTE *))qword_140070D20)(UcxDriverGlobals, v19, v24);
  v20 = 0LL;
  v23 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v20) = -1;
    }
    else
    {
      LODWORD(v20) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v20) = 56;
  }
  *((_QWORD *)&v21 + 1) = 0x100000001LL;
  v23 = off_1400701A8;
  *((_QWORD *)&v20 + 1) = UsbDevice_EvtUsbDeviceCleanupCallback;
  v10 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, __int128 *, char *))qword_140070D18)(
          UcxDriverGlobals,
          a1,
          &v19,
          &v20,
          v18);
  v11 = v10;
  if ( v10 >= 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(v6 + 72),
        4u,
        0xCu,
        0xBu,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        *(_QWORD *)v18);
    }
    v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            *(_QWORD *)v18,
            off_1400701A8);
    *(_QWORD *)v12 = *(_QWORD *)v18;
    *(_QWORD *)(v12 + 8) = v6;
    *(_OWORD *)(v12 + 16) = *(_OWORD *)a2;
    *(_OWORD *)(v12 + 32) = *(_OWORD *)(a2 + 16);
    *(_OWORD *)(v12 + 48) = *(_OWORD *)(a2 + 32);
    *(_OWORD *)(v12 + 64) = *(_OWORD *)(a2 + 48);
    v13 = *(_OWORD *)(a2 + 28);
    v25 = *(_DWORD *)(a2 + 20);
    v14 = *(_QWORD *)(a2 + 44);
    v26 = v13;
    v27 = v14;
    v11 = XilUsbDevice_Create(v12, (__int64)&v25);
    if ( v11 >= 0 )
    {
      KeInitializeSpinLock((PKSPIN_LOCK)(v12 + 96));
      *(_QWORD *)(v12 + 112) = v12 + 104;
      *(_QWORD *)(v12 + 104) = v12 + 104;
      *(_DWORD *)(v12 + 120) = 0;
      Controller_AddDeviceToControllerDeviceList(v6, *(__int64 *)v18, (_QWORD *)(v12 + 80));
      Etw_DeviceCreate(v15, v12);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v17 = *(_DWORD *)(v12 + 20);
        WPP_RECORDER_SF_dqd(
          *(PVOID *)(v6 + 72),
          4u,
          0xCu,
          0xCu,
          (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
          *(_QWORD *)v17,
          *(_QWORD *)(v12 + 24),
          *(_DWORD *)(v12 + 44));
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      *(PVOID *)(v6 + 72),
      2u,
      0xCu,
      0xAu,
      (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
      v10);
  }
  return (unsigned int)v11;
}
