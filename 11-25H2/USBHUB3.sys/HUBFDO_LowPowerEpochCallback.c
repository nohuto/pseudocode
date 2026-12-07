/*
 * XREFs of HUBFDO_LowPowerEpochCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     HUBREG_OpenQueryAttemptRecoveryFromUsbPowerDrainValue
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBFDO_LowPowerEpochCallback(LPCGUID SettingGuid, int *Value, ULONG ValueLength, char *Context)
{
  int v5; // eax
  int v6; // eax
  int v8; // [rsp+58h] [rbp+10h] BYREF

  if ( Context )
  {
    v5 = *Value;
    if ( *((_DWORD *)Context + 698) != *Value )
    {
      *((_DWORD *)Context + 698) = v5;
      if ( v5 == 1 )
      {
        if ( (*((_DWORD *)Context + 10) & 0x8000000) != 0
          && ((*((_DWORD *)Context + 11) & 0x100) != 0 || *((char **)Context + 300) == Context + 2400) )
        {
          v8 = 0;
          v6 = HUBREG_OpenQueryAttemptRecoveryFromUsbPowerDrainValue(&v8);
          if ( v6 >= 0 )
          {
            if ( v8 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_(
                  *((PVOID *)Context + 317),
                  4u,
                  3u,
                  0x77u,
                  &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids);
              }
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, POWER_SETTING_CALLBACK *, __int64, const char *))(WdfFunctions_01015 + 3512))(
                WdfDriverGlobals,
                *((_QWORD *)Context + 2),
                HUBFDO_LowPowerEpochCallback,
                7431LL,
                "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubfdo.c");
              if ( *((_QWORD *)Context + 331) && qword_140070D48 )
              {
                qword_140070D48();
              }
              Context[2796] = 1;
            }
            else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_(
                *((PVOID *)Context + 317),
                3u,
                3u,
                0x76u,
                &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids);
            }
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_d(
              *((PVOID *)Context + 317),
              3u,
              3u,
              0x75u,
              &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
              v6);
          }
        }
      }
      else if ( !v5 && Context[2796] == 1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(*((PVOID *)Context + 317), 4u, 3u, 0x78u, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids);
        }
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, POWER_SETTING_CALLBACK *, int, const char *))(WdfFunctions_01015 + 3504))(
          WdfDriverGlobals,
          *((_QWORD *)Context + 2),
          0LL,
          HUBFDO_LowPowerEpochCallback,
          7448,
          "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubfdo.c");
        if ( *((_QWORD *)Context + 331) && qword_140070D40 )
        {
          qword_140070D40();
        }
        Context[2796] = 0;
      }
    }
  }
  return 0LL;
}
