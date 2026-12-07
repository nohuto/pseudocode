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
  __int64 v2; // rsi
  __int64 v3; // rax
  __int64 v4; // rcx
  int v5; // ebx
  char v7[4]; // [rsp+28h] [rbp-58h]
  char v8[4]; // [rsp+28h] [rbp-58h]
  __int64 v9; // [rsp+30h] [rbp-50h] BYREF
  __int128 v10; // [rsp+38h] [rbp-48h]
  __int64 v11; // [rsp+48h] [rbp-38h]
  int v12; // [rsp+50h] [rbp-30h]
  int v13; // [rsp+54h] [rbp-2Ch]
  char v14[16]; // [rsp+58h] [rbp-28h] BYREF
  __int128 v15; // [rsp+68h] [rbp-18h]

  *(_DWORD *)&v14[4] = 0;
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(v2 + 112);
  v9 = 0LL;
  v13 = 0;
  v10 = 0LL;
  v11 = v3;
  *(_OWORD *)v14 = 0LL;
  v12 = 13;
  v15 = 0LL;
  v5 = SecureChannel_SendRequestSynchronously(v4, (GUID *)&v9, 40, (__int64)v14, 32);
  if ( v5 >= 0 )
  {
    v5 = *(_DWORD *)v14;
    if ( *(int *)v14 >= 0 )
    {
      *(_QWORD *)(a1 + 40) = *(_QWORD *)&v14[8];
      *(_QWORD *)(a1 + 48) = v15;
      *(_DWORD *)(a1 + 56) = DWORD2(v15);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v8 = *(_DWORD *)v14;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v2 + 72),
          2u,
          7u,
          0xEu,
          (LPGUID)&WPP_baad3e0107c138066b1c7bf0bf18ee31_Traceguids,
          *(_DWORD *)v8);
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
    *(_DWORD *)v7 = v5;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v2 + 72),
      2u,
      7u,
      0xDu,
      (LPGUID)&WPP_baad3e0107c138066b1c7bf0bf18ee31_Traceguids,
      *(_DWORD *)v7);
  }
  return (unsigned int)v5;
}
