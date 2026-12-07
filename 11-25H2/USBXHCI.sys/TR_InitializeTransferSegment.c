/*
 * XREFs of TR_InitializeTransferSegment
 * Callers:
 *     TR_InitializeTransferRing
 * Callees:
 *     __security_check_cookie
 *     Debug_FreAssertMsg
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

void __fastcall TR_InitializeTransferSegment(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // rax
  char v5[4]; // [rsp+28h] [rbp-50h]
  char v6[4]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+38h] [rbp-40h] BYREF
  __int128 v8; // [rsp+40h] [rbp-38h]
  __int64 v9; // [rsp+50h] [rbp-28h]
  int v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+5Ch] [rbp-1Ch]
  __int64 v12; // [rsp+60h] [rbp-18h]

  v7 = 0LL;
  v2 = *(_QWORD *)(a1 + 296);
  v11 = 0;
  *(_DWORD *)v6 = 0;
  v8 = 0LL;
  v9 = v2;
  v4 = *(_QWORD *)(a2 + 24);
  v10 = 42;
  v12 = v4;
  if ( (int)SecureChannel_SendRequestSynchronously(
              *(_QWORD *)(*(_QWORD *)(a1 + 40) + 112LL),
              (GUID *)&v7,
              48,
              (__int64)v6,
              4) >= 0
    && *(int *)v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v5 = *(_DWORD *)v6;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL),
        2u,
        0xEu,
        0x1Du,
        (LPGUID)&WPP_44e7c8049c43387d0045df9f3aec0f0c_Traceguids,
        *(_DWORD *)v5);
    }
    Debug_FreAssertMsg(
      "TransferRingInitializeSegment Failed",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\tr.c",
      2455LL);
  }
}
