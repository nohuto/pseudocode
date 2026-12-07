/*
 * XREFs of XilCommand_SendAdvanceDequeuePointerRequest
 * Callers:
 *     XilCommand_AdvanceCommandRingControlDequeuePointer
 * Callees:
 *     __security_check_cookie
 *     Debug_FreAssertMsg
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

void __fastcall XilCommand_SendAdvanceDequeuePointerRequest(__int64 a1, int a2)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rcx
  int v5; // eax
  char v6[4]; // [rsp+28h] [rbp-50h]
  char v7[4]; // [rsp+28h] [rbp-50h]
  char v8[4]; // [rsp+30h] [rbp-48h] BYREF
  GUID v9; // [rsp+38h] [rbp-40h] BYREF
  __int64 v10; // [rsp+48h] [rbp-30h]
  __int64 v11; // [rsp+50h] [rbp-28h]
  __int128 v12; // [rsp+58h] [rbp-20h]

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(v2 + 112);
  *(_DWORD *)v8 = 0;
  v12 = 0LL;
  DWORD2(v12) = a2;
  v10 = 0LL;
  v11 = v3;
  v9 = 0LL;
  LODWORD(v12) = 17;
  v5 = SecureChannel_SendRequestSynchronously(v4, &v9, 48, (__int64)v8, 4);
  if ( v5 >= 0 )
  {
    if ( *(int *)v8 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v7 = *(_DWORD *)v8;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v2 + 72),
          2u,
          7u,
          0x18u,
          (LPGUID)&WPP_baad3e0107c138066b1c7bf0bf18ee31_Traceguids,
          *(_DWORD *)v7);
      }
      Debug_FreAssertMsg(
        "IOCTL succeeded but CommandAdvanceDequeuePointer failed in VTL-1 failed",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilcommand.c",
        695LL);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v6 = v5;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v2 + 72),
      2u,
      7u,
      0x17u,
      (LPGUID)&WPP_baad3e0107c138066b1c7bf0bf18ee31_Traceguids,
      *(_DWORD *)v6);
  }
}
