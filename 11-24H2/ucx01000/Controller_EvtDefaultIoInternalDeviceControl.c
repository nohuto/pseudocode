/*
 * XREFs of Controller_EvtDefaultIoInternalDeviceControl @ 0x14000E2E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_Lqqq @ 0x1400015B8 (WPP_RECORDER_SF_Lqqq.c)
 *     StateMachineEngine_EventAdd @ 0x140003650 (StateMachineEngine_EventAdd.c)
 *     Controller_QueryUsbCapability @ 0x14000EA40 (Controller_QueryUsbCapability.c)
 *     UsbDevice_RemoteWakeNotificationRequest @ 0x140010ED0 (UsbDevice_RemoteWakeNotificationRequest.c)
 *     UsbDevice_UnregisterCompositeDevice @ 0x140011C88 (UsbDevice_UnregisterCompositeDevice.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x140012E38 (UsbDevice_RegisterCompositeDevice.c)
 *     UsbDevice_SetFunctionData @ 0x140014CF8 (UsbDevice_SetFunctionData.c)
 *     WPP_RECORDER_SF_ @ 0x140015A8C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x140015D20 (WPP_RECORDER_SF_d.c)
 *     Controller_EnableForwardProgress @ 0x14001BDB0 (Controller_EnableForwardProgress.c)
 *     Controller_FreeDumpData @ 0x14001C368 (Controller_FreeDumpData.c)
 *     Controller_GetDumpData @ 0x14001C3FC (Controller_GetDumpData.c)
 *     __security_check_cookie @ 0x1400244D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

void __fastcall Controller_EvtDefaultIoInternalDeviceControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // r14
  __int64 v9; // r8
  __int64 v10; // r15
  void *v11; // rdx
  char v12; // r12
  int v13; // r14d
  KIRQL v14; // al
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rbx
  __int64 v25; // rax
  __int64 v26; // rax
  int v27; // esi
  KIRQL v28; // al
  __int128 v29; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v30; // [rsp+60h] [rbp-A0h]
  __int64 v31; // [rsp+70h] [rbp-90h]
  __int128 v32; // [rsp+78h] [rbp-88h] BYREF
  __int128 v33; // [rsp+88h] [rbp-78h]
  __int64 v34; // [rsp+98h] [rbp-68h]
  _OWORD v35[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v36; // [rsp+C0h] [rbp-40h]
  __int128 v37; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v38; // [rsp+D8h] [rbp-28h]
  __int64 v39; // [rsp+E8h] [rbp-18h]
  _OWORD v40[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v41; // [rsp+110h] [rbp+10h]
  __int128 v42; // [rsp+118h] [rbp+18h] BYREF
  __int128 v43; // [rsp+128h] [rbp+28h]
  __int64 v44; // [rsp+138h] [rbp+38h]
  _OWORD v45[2]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v46; // [rsp+160h] [rbp+60h]

  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v7 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     v6,
                     off_14002B848)
                 + 8);
  v8 = *(_QWORD *)(v7 + 344);
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, v8);
  v11 = &WPP_930299d70c09358e97b1031e752bd63d_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_Lqqq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      v9,
      0x32u,
      (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
      a5,
      a2,
      v7,
      v8);
    v11 = &WPP_930299d70c09358e97b1031e752bd63d_Traceguids;
  }
  v12 = 0;
  if ( a5 == 4788235 || a5 == 4788239 || a5 == 4788243 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 1004));
    if ( *(_BYTE *)(v7 + 1008) )
    {
      v13 = *(_DWORD *)(v7 + 1000);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 1004), 0xFFFFFFFF) == 1 )
      {
        v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 992));
        if ( *(_BYTE *)(v7 + 1009) || v13 != *(_DWORD *)(v7 + 1000) )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v14);
        }
        else
        {
          *(_BYTE *)(v7 + 1009) = 1;
          KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v14);
          StateMachineEngine_EventAdd((_QWORD *)(v7 + 504), 0xEBE40031);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v11) = 4;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          (_DWORD)v11,
          1,
          51,
          (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids);
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
        WdfDriverGlobals,
        a2,
        3221225486LL);
      return;
    }
    v12 = 1;
  }
  if ( a5 > 0x491013 )
  {
    switch ( a5 )
    {
      case 0x49104Bu:
        v46 = 0LL;
        memset(v45, 0, sizeof(v45));
        LOWORD(v45[0]) = 40;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
          WdfDriverGlobals,
          a2,
          v45);
        v26 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(
                WdfDriverGlobals,
                a2);
        Controller_QueryUsbCapability(v7, *((_QWORD *)&v45[0] + 1), *(_QWORD *)(v26 + 24), a2);
        goto LABEL_45;
      case 0x49104Fu:
        v44 = 0LL;
        v42 = 0LL;
        LOWORD(v42) = 40;
        v43 = 0LL;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
          WdfDriverGlobals,
          a2,
          &v42);
        v24 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                v43,
                off_14002B8C0);
        v25 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(
                WdfDriverGlobals,
                a2);
        UsbDevice_SetFunctionData(v24, *(_QWORD *)(v25 + 24), a2);
        goto LABEL_45;
      case 0x491404u:
        v23 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(
                WdfDriverGlobals,
                a2);
        Controller_GetDumpData(
          v7,
          *(_QWORD *)(*(_QWORD *)(v23 + 24) + 24LL),
          *(_QWORD *)(v23 + 24),
          *(_QWORD *)(v23 + 112),
          a2);
        goto LABEL_45;
      case 0x491408u:
        v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(
                WdfDriverGlobals,
                a2);
        Controller_FreeDumpData(v7, *(_QWORD *)(v22 + 24), a2);
        goto LABEL_45;
      case 0x49140Fu:
        v41 = 0LL;
        memset(v40, 0, sizeof(v40));
        LOWORD(v40[0]) = 40;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
          WdfDriverGlobals,
          a2,
          v40);
        v21 = (unsigned int)Controller_EnableForwardProgress((PVOID)v7);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
          WdfDriverGlobals,
          a2,
          v21);
        goto LABEL_45;
    }
    goto LABEL_36;
  }
  switch ( a5 )
  {
    case 0x491013u:
      (*(void (__fastcall **)(__int64, __int64))(v8 + 112))(v10, a2);
      goto LABEL_45;
    case 0x490003u:
      v34 = 0LL;
      v32 = 0LL;
      LOWORD(v32) = 40;
      v33 = 0LL;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        &v32);
      v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              v33,
              off_14002B8C0);
      v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(WdfDriverGlobals, a2);
      UsbDevice_RegisterCompositeDevice(v19, *((_QWORD *)&v32 + 1), *(_QWORD *)(v20 + 24), a2);
      goto LABEL_45;
    case 0x490007u:
      v39 = 0LL;
      v37 = 0LL;
      LOWORD(v37) = 40;
      v38 = 0LL;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        &v37);
      v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              v38,
              off_14002B8C0);
      UsbDevice_UnregisterCompositeDevice(v18, a2);
      goto LABEL_45;
    case 0x49000Bu:
      v31 = 0LL;
      v29 = 0LL;
      LOWORD(v29) = 40;
      v30 = 0LL;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        &v29);
      v17 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              v30,
              off_14002B8C0);
      UsbDevice_RemoteWakeNotificationRequest(v17, *((_QWORD *)&v29 + 1), a2);
      goto LABEL_45;
    case 0x49100Bu:
      v36 = 0LL;
      memset(v35, 0, sizeof(v35));
      LOWORD(v35[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v35);
      v15 = *((_QWORD *)&v35[0] + 1);
      v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(v8 + 192),
              off_14002BA88);
      *(_DWORD *)v15 = 16;
      *(_QWORD *)(v15 + 16) = v16 + 16;
      (*(void (__fastcall **)(__int64, __int64))(v8 + 96))(v10, a2);
      goto LABEL_45;
  }
  if ( a5 != 4788239 )
  {
LABEL_36:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 3;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)v11,
        1,
        52,
        (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
        a5);
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
      WdfDriverGlobals,
      a2,
      3221225488LL);
    goto LABEL_45;
  }
  (*(void (__fastcall **)(__int64, __int64))(v8 + 104))(v10, a2);
LABEL_45:
  if ( v12 )
  {
    v27 = *(_DWORD *)(v7 + 1000);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 1004), 0xFFFFFFFF) == 1 )
    {
      v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 992));
      if ( *(_BYTE *)(v7 + 1009) || v27 != *(_DWORD *)(v7 + 1000) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v28);
      }
      else
      {
        *(_BYTE *)(v7 + 1009) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 992), v28);
        StateMachineEngine_EventAdd((_QWORD *)(v7 + 504), 0xEBE40031);
      }
    }
  }
}
