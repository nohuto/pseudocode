/*
 * XREFs of HUBMISC_InitializeHsm
 * Callers:
 *     HUBFDO_EvtDeviceAdd
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBMISC_InitializeHsm(char *CallbackContext)
{
  unsigned __int64 v1; // rdx
  __int64 v3; // rax
  int v4; // eax
  unsigned int v5; // edi
  USHORT v6; // r9
  __int64 v7; // rax
  unsigned __int64 v8; // rdx
  __int64 v9; // rax
  bool v10; // zf
  PEX_TIMER Timer; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int128 v15; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+40h] [rbp-30h]
  __int64 v17; // [rsp+48h] [rbp-28h]
  __int128 v18; // [rsp+50h] [rbp-20h]
  __int64 v19; // [rsp+60h] [rbp-10h]

  v1 = *((_QWORD *)CallbackContext + 2);
  *((_QWORD *)CallbackContext + 280) = CallbackContext;
  v16 = 0LL;
  v19 = 0LL;
  v15 = 0LL;
  LODWORD(v15) = 56;
  v17 = 0x100000001LL;
  v18 = v1;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 336))(WdfDriverGlobals);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int64, char *))(WdfFunctions_01015 + 1976))(
         WdfDriverGlobals,
         &v15,
         v3,
         CallbackContext + 816);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2280))(
           WdfDriverGlobals,
           *((_QWORD *)CallbackContext + 102));
    v8 = *((_QWORD *)CallbackContext + 2);
    *((_QWORD *)CallbackContext + 104) = v7;
    v16 = 0LL;
    v19 = 0LL;
    v15 = 0LL;
    LODWORD(v15) = 56;
    v17 = 0x100000001LL;
    v18 = v8;
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 336))(WdfDriverGlobals);
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int64, char *))(WdfFunctions_01015 + 1976))(
           WdfDriverGlobals,
           &v15,
           v9,
           CallbackContext + 984);
    v5 = v4;
    if ( v4 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return v5;
      }
      v6 = 11;
      goto LABEL_4;
    }
    KeInitializeSpinLock((PKSPIN_LOCK)CallbackContext + 265);
    KeInitializeEvent((PRKEVENT)(CallbackContext + 1168), NotificationEvent, 0);
    *((_DWORD *)CallbackContext + 540) = 0;
    v10 = CallbackContext[240] == 0;
    *((_DWORD *)CallbackContext + 533) = 2000;
    if ( v10 )
    {
      *((_DWORD *)CallbackContext + 558) = 4;
    }
    else if ( *((_DWORD *)CallbackContext + 64) == 1 || *((_DWORD *)CallbackContext + 64) == 2 )
    {
      *((_DWORD *)CallbackContext + 558) = 1;
    }
    else if ( *((_DWORD *)CallbackContext + 64) == 3 )
    {
      *((_DWORD *)CallbackContext + 558) = 2;
    }
    *((_DWORD *)CallbackContext + 566) = 2000;
    *((_QWORD *)CallbackContext + 282) = &HSMStateTable;
    *((_QWORD *)CallbackContext + 289) = *((_QWORD *)CallbackContext + 31);
    *((_QWORD *)CallbackContext + 285) = CallbackContext;
    Timer = ExAllocateTimer((PEXT_CALLBACK)HUBMISC_HubEventTimer, CallbackContext, 4u);
    *((_QWORD *)CallbackContext + 290) = Timer;
    if ( Timer )
    {
      v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 248))(
              WdfDriverGlobals,
              *((_QWORD *)CallbackContext + 2));
      v13 = (*((__int64 (__fastcall **)(_QWORD, __int64, __int64))CallbackContext + 63))(
              *((_QWORD *)CallbackContext + 31),
              v12,
              1LL);
      *((_QWORD *)CallbackContext + 284) = v13;
      if ( !v13 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            *((PVOID *)CallbackContext + 317),
            2u,
            3u,
            0xDu,
            &WPP_7a664f2437903ffa601522b67ea48ab8_Traceguids);
        }
        return (unsigned int)-1073741670;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *((PVOID *)CallbackContext + 317),
        2u,
        3u,
        0xCu,
        &WPP_7a664f2437903ffa601522b67ea48ab8_Traceguids);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = 10;
LABEL_4:
    WPP_RECORDER_SF_d(
      *((PVOID *)CallbackContext + 317),
      2u,
      3u,
      v6,
      &WPP_7a664f2437903ffa601522b67ea48ab8_Traceguids,
      v4);
  }
  return v5;
}
