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
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  char v7[4]; // [rsp+28h] [rbp-50h]
  char v8[4]; // [rsp+28h] [rbp-50h]
  char v9[4]; // [rsp+30h] [rbp-48h] BYREF
  GUID v10; // [rsp+38h] [rbp-40h] BYREF
  __int128 v11; // [rsp+48h] [rbp-30h]
  __int128 v12; // [rsp+58h] [rbp-20h]

  v2 = *(_QWORD *)(a1 + 8);
  *(_DWORD *)v9 = 0;
  v12 = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  v3 = *(_QWORD *)(v2 + 8);
  v4 = *(_QWORD *)(a1 + 32);
  v5 = *(_QWORD *)(v3 + 112);
  DWORD2(v12) = a2;
  *((_QWORD *)&v11 + 1) = v4;
  LODWORD(v12) = 17;
  v6 = SecureChannel_SendRequestSynchronously(v5, &v10, 48, (__int64)v9, 4);
  if ( v6 >= 0 )
  {
    if ( *(int *)v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v8 = *(_DWORD *)v9;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v3 + 72),
          2u,
          7u,
          0x18u,
          (LPGUID)&WPP_baad3e0107c138066b1c7bf0bf18ee31_Traceguids,
          *(_DWORD *)v8);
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
    *(_DWORD *)v7 = v6;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v3 + 72),
      2u,
      7u,
      0x17u,
      (LPGUID)&WPP_baad3e0107c138066b1c7bf0bf18ee31_Traceguids,
      *(_DWORD *)v7);
  }
}
