/*
 * XREFs of HUBFDO_PowerSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_LL
 */

__int64 __fastcall HUBFDO_PowerSettingCallback(LPCGUID SettingGuid, _DWORD *Value, ULONG ValueLength, PVOID Context)
{
  int v4; // ebx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  __int64 v14; // rax
  int v15; // eax
  int MessageGuid; // [rsp+20h] [rbp-78h]
  char v18[8]; // [rsp+28h] [rbp-70h]
  char v19[8]; // [rsp+28h] [rbp-70h]
  _DWORD v20[6]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v21; // [rsp+58h] [rbp-40h]
  int v22; // [rsp+60h] [rbp-38h]

  v4 = 0;
  if ( (*((_DWORD *)Context + 10) & 0x4000000) == 0 )
  {
    return (unsigned int)-1073741811;
  }
  if ( RtlCompareMemory(SettingGuid, &GUID_USB_SETTING_SELECTIVE_SUSPEND, 0x10uLL) == 16 )
  {
    if ( ValueLength >= 4 && *Value <= 1u )
    {
      v9 = *((_DWORD *)Context + 10) & 0x8000000;
      if ( *Value == 1 )
      {
        if ( v9 )
        {
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, const char *))(WdfFunctions_01015 + 3512))(
            WdfDriverGlobals,
            *((_QWORD *)Context + 2),
            0LL,
            6301LL,
            "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubfdo.c");
          _InterlockedAnd((volatile signed __int32 *)Context + 10, 0xF7FFFFFF);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(*((PVOID *)Context + 317), 4u, 3u, 0x5Au, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids);
          }
          if ( *((_QWORD *)Context + 331) )
          {
            SleepstudyHelper_ComponentInactive();
          }
        }
      }
      else if ( !v9 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(*((PVOID *)Context + 317), 4u, 3u, 0x5Bu, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids);
        }
        v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, _QWORD, int, const char *))(WdfFunctions_01015 + 3504))(
               WdfDriverGlobals,
               *((_QWORD *)Context + 2),
               0LL,
               0LL,
               6318,
               "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubfdo.c");
        if ( v4 < 0 )
        {
          v4 = 0;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v19 = 0;
            WPP_RECORDER_SF_d(
              *((PVOID *)Context + 317),
              3u,
              3u,
              0x5Cu,
              &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
              *(_QWORD *)v19);
          }
        }
        else
        {
          _InterlockedOr((volatile signed __int32 *)Context + 10, 0x8000000u);
          if ( *((_QWORD *)Context + 331) )
          {
            SleepstudyHelper_ComponentActive();
          }
        }
      }
      return (unsigned int)v4;
    }
    return (unsigned int)-1073741811;
  }
  if ( RtlCompareMemory(SettingGuid, &GUID_POWER_HUB_SELECTIVE_SUSPEND_TIMEOUT, 0x10uLL) != 16 )
  {
    return (unsigned int)-1073741811;
  }
  if ( *Value != *((_DWORD *)Context + 648) )
  {
    if ( *Value >= *((_DWORD *)Context + 649) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *((PVOID *)Context + 317),
          4u,
          3u,
          0x5Eu,
          &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
          *Value);
      }
      v13 = *Value;
      v21 = 2LL;
      v22 = 2;
      v20[1] = 2;
      v20[4] = 2;
      v20[5] = 2;
      v20[0] = 36;
      v20[3] = v13;
      v20[2] = 3;
      if ( !*((_BYTE *)Context + 240) || (*((_DWORD *)Context + 11) & 0x20) != 0 )
      {
        HIDWORD(v21) = 2;
      }
      v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID))(WdfFunctions_01015 + 1632))(
              WdfDriverGlobals,
              Context);
      v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 368))(
              WdfDriverGlobals,
              v14,
              v20);
      v4 = v15;
      if ( v15 >= 0 )
      {
        *((_DWORD *)Context + 648) = *Value;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v18 = v15;
          WPP_RECORDER_SF_d(
            *((PVOID *)Context + 317),
            3u,
            3u,
            0x5Fu,
            &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
            *(_QWORD *)v18);
        }
        return 0;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_LL(*((PVOID *)Context + 317), v10, v11, v12, MessageGuid);
    }
  }
  return (unsigned int)v4;
}
