/*
 * XREFs of TR_FreeSecureTransferSegments
 * Callers:
 *     TR_Disable_Internal
 * Callees:
 *     __security_check_cookie
 *     Debug_FreAssertMsg
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

void __fastcall TR_FreeSecureTransferSegments(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v3; // rax
  char v4[4]; // [rsp+28h] [rbp-50h]
  char v5[4]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v6; // [rsp+38h] [rbp-40h] BYREF
  __int64 v7; // [rsp+48h] [rbp-30h]
  __int64 v8; // [rsp+50h] [rbp-28h]
  __int128 v9; // [rsp+58h] [rbp-20h]

  v1 = a1[37];
  *(_DWORD *)v5 = 0;
  v9 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = v1;
  v3 = a1[22];
  LODWORD(v9) = 41;
  *((_QWORD *)&v9 + 1) = *(_QWORD *)(v3 + 24);
  if ( (int)SecureChannel_SendRequestSynchronously(*(_QWORD *)(a1[5] + 112LL), &v6, 48LL, v5, 4) >= 0 && *(int *)v5 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v4 = *(_DWORD *)v5;
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1[5] + 72LL),
        2u,
        0xEu,
        0x1Cu,
        (LPGUID)&WPP_44e7c8049c43387d0045df9f3aec0f0c_Traceguids,
        *(_DWORD *)v4);
    }
    Debug_FreAssertMsg(
      "TransferRingFreeSegments Failed",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\tr.c",
      2402LL);
  }
}
