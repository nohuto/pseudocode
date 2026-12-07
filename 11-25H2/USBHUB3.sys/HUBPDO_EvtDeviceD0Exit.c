/*
 * XREFs of HUBPDO_EvtDeviceD0Exit
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HUBIDLE_AddEvent
 *     HUBMISC_WaitForSignal
 *     HUBSM_AddEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqh_EtwWriteTransfer
 *     WMI_FireNotification
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBPDO_EvtDeviceD0Exit(const void *a1, int a2)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // r8
  int v8; // r14d
  __int64 v9; // rcx
  int v10; // eax
  const char *v11; // rdx
  int v12; // eax
  unsigned int v13; // esi
  __int64 v14; // rcx
  LPGUID MessageGuid; // [rsp+28h] [rbp-59h]
  __int64 v17; // [rsp+30h] [rbp-51h]
  __int64 v18; // [rsp+48h] [rbp-39h] BYREF
  _QWORD v19[3]; // [rsp+50h] [rbp-31h] BYREF
  __int128 v20; // [rsp+68h] [rbp-19h] BYREF
  __int64 v21; // [rsp+78h] [rbp-9h]
  __int64 v22; // [rsp+80h] [rbp-1h]
  __int128 v23; // [rsp+88h] [rbp+7h]
  __int64 v24; // [rsp+98h] [rbp+17h]
  GUID v25; // [rsp+A0h] [rbp+1Fh] BYREF

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const void *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14006D0F8);
  v5 = *(_QWORD *)(v4 + 24);
  *(_DWORD *)(v4 + 384) = a2;
  v25 = 0LL;
  if ( (*(_DWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
                      WdfDriverGlobals,
                      WdfDriverGlobals->Driver,
                      off_14006D1E8)
                  + 4) & 0x1000) != 0
    && EtwActivityIdControl(3u, (LPGUID)(v5 + 2184)) >= 0 )
  {
    v25 = *(GUID *)(v5 + 2184);
    _InterlockedOr((volatile signed __int32 *)(v5 + 1644), 0x80u);
  }
  KeClearEvent((PRKEVENT)(v5 + 1592));
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const void *))(WdfFunctions_01015 + 3104))(WdfDriverGlobals, a1);
  v8 = v6;
  if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 4) != 0 )
  {
    v9 = *(_DWORD *)(v4 + 32) >> 3;
    LOWORD(v9) = (*(_DWORD *)(v4 + 32) & 8) != 0;
    McTemplateK0pqqh_EtwWriteTransfer(
      v9,
      &USBHUB3_ETW_EVENT_DEVICE_D0_EXIT_START,
      &v25,
      *(_QWORD *)(v5 + 24),
      a2,
      v6,
      v9);
  }
  if ( a2 == 5 )
  {
    if ( !v8 )
    {
      goto LABEL_26;
    }
  }
  else if ( !v8 && (*(_DWORD *)(v5 + 1640) & 0x400) == 0 )
  {
    v18 = 0LL;
    DWORD1(v20) = 0;
    HIDWORD(v19[0]) = 0;
    _InterlockedOr((volatile signed __int32 *)(v5 + 1640), 0x400u);
    v24 = 0LL;
    v19[0] = 24LL;
    v21 = 0LL;
    v19[1] = HUBREG_EvtWorkItemUpdateSqmDeviceSelectiveSuspended;
    v20 = 0LL;
    LODWORD(v20) = 56;
    v22 = 0x100000001LL;
    v23 = (unsigned __int64)a1;
    v19[2] = 1LL;
    v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int128 *, __int64 *))(WdfFunctions_01015 + 3032))(
            WdfDriverGlobals,
            v19,
            &v20,
            &v18);
    if ( v10 >= 0 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3040))(WdfDriverGlobals, v18);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v17) = v10;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(v5 + 8) + 1432LL),
        2u,
        2u,
        0x4Bu,
        &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
        v17);
    }
  }
  if ( a2 == 6 )
  {
    HUBSM_AddEvent(v5 + 512, 4079);
    v11 = "Device D0Exit Prepare For Hibernation";
  }
  else
  {
    if ( a2 == 4 )
    {
      if ( (*(_DWORD *)(v4 + 32) & 4) != 0 )
      {
        v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const void *, __int64))(WdfFunctions_01015 + 688))(
                WdfDriverGlobals,
                a1,
                3221226195LL);
        if ( v12 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v17) = v12;
          WPP_RECORDER_SF_d(
            *(PVOID *)(*(_QWORD *)(v5 + 8) + 1432LL),
            3u,
            5u,
            0x4Cu,
            &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
            v17);
        }
        _InterlockedAnd((volatile signed __int32 *)(v4 + 32), 0xFFFFFFFB);
      }
      if ( (*(_DWORD *)(v5 + 1640) & 0x4000) == 0 )
      {
        HUBIDLE_AddEvent(v4 + 72, 6008, 0LL);
      }
    }
    HUBSM_AddEvent(v5 + 512, 4071);
    v11 = "Device D0Exit";
  }
  HUBMISC_WaitForSignal((PVOID)(v5 + 1592), v11, a1);
LABEL_26:
  LOBYTE(v7) = 1;
  v13 = *(_DWORD *)(v5 + 1584);
  if ( (*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01015 + 2560))(
         WdfDriverGlobals,
         *(_QWORD *)(v5 + 2424),
         v7) == 1 )
  {
    WMI_FireNotification(*(__int64 **)(v5 + 8), 1);
  }
  if ( *(_QWORD *)(v4 + 392) && qword_140070D48 )
  {
    qword_140070D48();
  }
  v14 = *(_QWORD *)(v5 + 8);
  if ( (*(_DWORD *)(v14 + 204) & 0x800) != 0 && ((*(_DWORD *)(v5 + 2732) - 2) & 0xFFFFFFFD) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v14 + 1432), 4u, 5u, 0x4Du, &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids);
    }
    PoFxIdleComponent(*(POHANDLE *)(*(_QWORD *)v5 + 2624LL), 0, 2u);
  }
  if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 4) != 0 )
  {
    LODWORD(v17) = v8;
    LODWORD(MessageGuid) = v13;
    McTemplateK0pqq_EtwWriteTransfer(
      v14,
      &USBHUB3_ETW_EVENT_DEVICE_D0_EXIT_COMPLETE,
      &v25,
      *(_QWORD *)(v5 + 24),
      MessageGuid,
      v17);
  }
  _InterlockedAnd((volatile signed __int32 *)(v5 + 1644), 0xFFFFFF7F);
  return v13;
}
