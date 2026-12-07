/*
 * XREFs of XilCommand_InitializeSecureResources
 * Callers:
 *     XilCommand_Initialize
 * Callees:
 *     __security_check_cookie
 *     Debug_FreAssertMsg
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

void __fastcall XilCommand_InitializeSecureResources(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  __int64 v3; // rcx
  int v4; // eax
  char v5[4]; // [rsp+28h] [rbp-50h]
  char v6[4]; // [rsp+28h] [rbp-50h]
  char v7[4]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v8; // [rsp+38h] [rbp-40h] BYREF
  __int128 v9; // [rsp+48h] [rbp-30h]
  __int64 v10; // [rsp+58h] [rbp-20h]

  *(_DWORD *)v7 = 0;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v1 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  v2 = *(_QWORD *)(a1 + 32);
  v3 = *(_QWORD *)(v1 + 112);
  *((_QWORD *)&v9 + 1) = v2;
  LODWORD(v10) = 15;
  v4 = SecureChannel_SendRequestSynchronously(v3, &v8, 40LL, v7, 4);
  if ( v4 >= 0 )
  {
    if ( *(int *)v7 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v6 = *(_DWORD *)v7;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v1 + 72),
          2u,
          7u,
          0x10u,
          (LPGUID)&WPP_baad3e0107c138066b1c7bf0bf18ee31_Traceguids,
          *(_DWORD *)v6);
      }
      Debug_FreAssertMsg(
        "IOCTL succeeded but CommandAllocateResources failed in VTL-1 failed",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilcommand.c",
        331LL);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v5 = v4;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v1 + 72),
      2u,
      7u,
      0xFu,
      (LPGUID)&WPP_baad3e0107c138066b1c7bf0bf18ee31_Traceguids,
      *(_DWORD *)v5);
  }
}
