/*
 * XREFs of XilEndpoint_CreateSecureObject
 * Callers:
 *     XilEndpoint_Create
 * Callees:
 *     __security_check_cookie
 *     Debug_FreAssertMsg
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall XilEndpoint_CreateSecureObject(_QWORD *a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // ebx
  char v9[8]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v10; // [rsp+38h] [rbp-48h]
  GUID v11[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v12; // [rsp+60h] [rbp-20h]
  __int64 v13; // [rsp+70h] [rbp-10h]

  LODWORD(v10) = 0;
  *(_QWORD *)v9 = 0LL;
  v2 = (_QWORD *)a1[4];
  v3 = *v2;
  v4 = *(_QWORD *)(*v2 + 112LL);
  v12 = 0LL;
  LODWORD(v12) = 33;
  memset(v11, 0, sizeof(v11));
  v13 = 0LL;
  v5 = v2[2];
  if ( *(_BYTE *)(v5 + 665) )
  {
    v6 = *(_QWORD *)(v5 + 616);
  }
  else
  {
    Debug_FreAssertMsg(
      "Unexpected code path hit",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilusbdevice.c",
      376LL);
    v6 = 0LL;
  }
  *((_QWORD *)&v12 + 1) = v6;
  LODWORD(v13) = *(_DWORD *)(a1[4] + 160LL);
  v7 = SecureChannel_SendRequestSynchronously(v4, v11, 56, (__int64)v9, 16);
  if ( v7 >= 0 )
  {
    v7 = *(_DWORD *)v9;
    if ( *(int *)v9 >= 0 )
    {
      *a1 = v10;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(v3 + 72),
          2u,
          0xDu,
          0xBu,
          (LPGUID)&WPP_664976c41df537bf5a69201b338a8059_Traceguids,
          *(_DWORD *)v9);
      }
      Debug_FreAssertMsg(
        "IOCTL succeeded but EndpointCreate failed in VTL-1 failed",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilendpoint.c",
        255LL);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(*(PVOID *)(v3 + 72), 2u, 0xDu, 0xAu, (LPGUID)&WPP_664976c41df537bf5a69201b338a8059_Traceguids, v7);
  }
  return (unsigned int)v7;
}
