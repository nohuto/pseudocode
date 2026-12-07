/*
 * XREFs of XilCommand_SendQueryIsRingRunningRequest
 * Callers:
 *     Command_WdfEvtWatchdogTimerFunction
 * Callees:
 *     __security_check_cookie
 *     Debug_FreAssertMsg
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

void __fastcall XilCommand_SendQueryIsRingRunningRequest(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  char v9[4]; // [rsp+28h] [rbp-60h]
  char v10[4]; // [rsp+28h] [rbp-60h]
  char v11[8]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v12; // [rsp+38h] [rbp-50h] BYREF
  __int128 v13; // [rsp+40h] [rbp-48h]
  __int64 v14; // [rsp+50h] [rbp-38h]
  int v15; // [rsp+58h] [rbp-30h]
  int v16; // [rsp+5Ch] [rbp-2Ch]

  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  v6 = *(_QWORD *)(a1 + 32);
  v7 = *(_QWORD *)(v5 + 112);
  v12 = 0LL;
  v16 = 0;
  *(_QWORD *)v11 = 0LL;
  v13 = 0LL;
  v14 = v6;
  v15 = 18;
  v8 = SecureChannel_SendRequestSynchronously(v7, (GUID *)&v12, 40, (__int64)v11, 8);
  if ( v8 >= 0 )
  {
    if ( *(int *)v11 >= 0 )
    {
      *a2 = v11[4];
      *a3 = v11[5];
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v10 = *(_DWORD *)v11;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v5 + 72),
          2u,
          7u,
          0x1Cu,
          (LPGUID)&WPP_baad3e0107c138066b1c7bf0bf18ee31_Traceguids,
          *(_DWORD *)v10);
      }
      Debug_FreAssertMsg(
        "IOCTL succeeded but CommandQueryIsRingRunning failed in VTL-1 failed",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilcommand.c",
        892LL);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v9 = v8;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v5 + 72),
      2u,
      7u,
      0x1Bu,
      (LPGUID)&WPP_baad3e0107c138066b1c7bf0bf18ee31_Traceguids,
      *(_DWORD *)v9);
  }
}
