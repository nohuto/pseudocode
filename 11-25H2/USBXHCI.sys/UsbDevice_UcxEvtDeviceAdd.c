/*
 * XREFs of UsbDevice_UcxEvtDeviceAdd
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_AddDeviceToControllerDeviceList
 *     Etw_DeviceCreate
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dqd
 *     WPP_RECORDER_SF_q
 *     XilUsbDevice_Create
 */

__int64 __fastcall UsbDevice_UcxEvtDeviceAdd(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r13
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  int v11; // r15d
  __int64 v12; // rbx
  __int128 v13; // xmm0
  __int64 v14; // xmm1_8
  __int64 v15; // rcx
  char v17[8]; // [rsp+28h] [rbp-D8h]
  char v18[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  int v20; // [rsp+50h] [rbp-B0h] BYREF
  int v21; // [rsp+54h] [rbp-ACh]
  int (__fastcall *v22)(__int64); // [rsp+58h] [rbp-A8h]
  __int64 v23; // [rsp+60h] [rbp-A0h]
  int v24; // [rsp+68h] [rbp-98h]
  int v25; // [rsp+6Ch] [rbp-94h]
  __int128 v26; // [rsp+70h] [rbp-90h]
  void *v27; // [rsp+80h] [rbp-80h]
  _QWORD v28[10]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v29; // [rsp+E0h] [rbp-20h]
  __int64 (__fastcall *v30)(__int64, __int64, _DWORD *); // [rsp+F0h] [rbp-10h]
  __int64 (__fastcall *v31)(__int64, __int64, __int64, __int64, unsigned __int8 *, _QWORD *, __int64); // [rsp+F8h] [rbp-8h]
  int v32; // [rsp+100h] [rbp+0h] BYREF
  __int128 v33; // [rsp+104h] [rbp+4h]
  __int64 v34; // [rsp+114h] [rbp+14h]

  v19 = a3;
  v23 = 0LL;
  *(_QWORD *)v18 = 0LL;
  v34 = 0LL;
  v21 = 0;
  HIDWORD(v28[0]) = 0;
  v26 = 0LL;
  v33 = 0LL;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140071310);
  v28[0] = 112LL;
  v28[1] = UsbDevice_UcxEvtEndpointsConfigure;
  v28[2] = UsbDevice_UcxEvtEnable;
  v28[3] = UsbDevice_UcxEvtDisable;
  v28[4] = UsbDevice_UcxEvtReset;
  v28[5] = UsbDevice_UcxEvtAddress;
  v28[6] = UsbDevice_UcxEvtUpdate;
  v28[7] = UsbDevice_UcxEvtHubInfo;
  v28[8] = &Endpoint_UcxEvtUsbDeviceDefaultEndpointAdd;
  v28[9] = Endpoint_UcxEvtUsbDeviceEndpointAdd;
  v29 = 0LL;
  if ( (unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline(v7, v6, v8, v9) )
  {
    v31 = Endpoint_UcxEvtUsbDeviceEndpointAdd_V2;
  }
  else
  {
    v31 = 0LL;
  }
  v30 = UsbDevice_UcxEvtUsbDeviceGetCharacteristic;
  ((void (__fastcall *)(__int64, __int64, _QWORD *))qword_140071E40)(UcxDriverGlobals, v19, v28);
  v21 = 0;
  v23 = 0LL;
  v26 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      v20 = -1;
    }
    else
    {
      v20 = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    v20 = 56;
  }
  v24 = 1;
  v25 = 1;
  v27 = off_1400711A8;
  v22 = UsbDevice_EvtUsbDeviceCleanupCallback;
  v10 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, int *, char *))qword_140071E38)(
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
        *(PVOID *)(v5 + 72),
        4u,
        0xCu,
        0xBu,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        *(_QWORD *)v18);
    }
    v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            *(_QWORD *)v18,
            off_1400711A8);
    *(_QWORD *)v12 = *(_QWORD *)v18;
    *(_QWORD *)(v12 + 8) = v5;
    *(_OWORD *)(v12 + 16) = *(_OWORD *)a2;
    *(_OWORD *)(v12 + 32) = *(_OWORD *)(a2 + 16);
    *(_OWORD *)(v12 + 48) = *(_OWORD *)(a2 + 32);
    *(_OWORD *)(v12 + 64) = *(_OWORD *)(a2 + 48);
    v13 = *(_OWORD *)(a2 + 28);
    v32 = *(_DWORD *)(a2 + 20);
    v14 = *(_QWORD *)(a2 + 44);
    v33 = v13;
    v34 = v14;
    v11 = XilUsbDevice_Create(v12, (__int64)&v32);
    if ( v11 >= 0 )
    {
      KeInitializeSpinLock((PKSPIN_LOCK)(v12 + 96));
      *(_QWORD *)(v12 + 112) = v12 + 104;
      *(_QWORD *)(v12 + 104) = v12 + 104;
      *(_DWORD *)(v12 + 120) = 0;
      Controller_AddDeviceToControllerDeviceList(v5, *(__int64 *)v18, (_QWORD *)(v12 + 80));
      Etw_DeviceCreate(v15, v12);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v17 = *(_DWORD *)(v12 + 20);
        WPP_RECORDER_SF_dqd(
          *(PVOID *)(v5 + 72),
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
      *(PVOID *)(v5 + 72),
      2u,
      0xCu,
      0xAu,
      (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
      v10);
  }
  return (unsigned int)v11;
}
