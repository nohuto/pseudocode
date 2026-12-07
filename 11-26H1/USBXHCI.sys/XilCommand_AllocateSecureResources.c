/*
 * XREFs of XilCommand_AllocateSecureResources
 * Callers:
 *     XilCommand_AllocateResources
 * Callees:
 *     __security_check_cookie
 *     Debug_FreAssertMsg
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall XilCommand_AllocateSecureResources(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rsi
  __int64 v4; // rax
  __int64 v5; // rcx
  int v6; // ebx
  GUID v8; // [rsp+30h] [rbp-19h] BYREF
  __int128 v9; // [rsp+40h] [rbp-9h]
  __int64 v10; // [rsp+50h] [rbp+7h]
  char v11[32]; // [rsp+58h] [rbp+Fh] BYREF

  memset(v11, 0, 28);
  v10 = 0LL;
  v2 = *(_QWORD *)(a1 + 8);
  v9 = 0LL;
  v8 = 0LL;
  v3 = *(_QWORD *)(v2 + 8);
  v4 = *(_QWORD *)(a1 + 32);
  v5 = *(_QWORD *)(v3 + 112);
  memset(v11, 0, sizeof(v11));
  *((_QWORD *)&v9 + 1) = v4;
  LODWORD(v10) = 13;
  v6 = SecureChannel_SendRequestSynchronously(v5, &v8, 40, (__int64)v11, 32);
  if ( v6 >= 0 )
  {
    v6 = *(_DWORD *)v11;
    if ( *(int *)v11 >= 0 )
    {
      *(_OWORD *)(a1 + 40) = *(_OWORD *)&v11[8];
      *(_DWORD *)(a1 + 56) = *(_DWORD *)&v11[24];
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(v3 + 72),
          2u,
          7u,
          0xEu,
          (LPGUID)&WPP_baad3e0107c138066b1c7bf0bf18ee31_Traceguids,
          *(_DWORD *)v11);
      }
      Debug_FreAssertMsg(
        "IOCTL succeeded but CommandAllocateResources failed in VTL-1 failed",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilcommand.c",
        214LL);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(*(PVOID *)(v3 + 72), 2u, 7u, 0xDu, (LPGUID)&WPP_baad3e0107c138066b1c7bf0bf18ee31_Traceguids, v6);
  }
  return (unsigned int)v6;
}
