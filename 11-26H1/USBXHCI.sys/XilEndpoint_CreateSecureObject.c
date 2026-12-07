/*
 * XREFs of XilEndpoint_CreateSecureObject
 * Callers:
 *     XilEndpoint_Create
 * Callees:
 *     __security_check_cookie
 *     Debug_FreAssertMsg
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_sds
 */

__int64 __fastcall XilEndpoint_CreateSecureObject(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  int MessageGuid; // [rsp+20h] [rbp-29h]
  char v14[8]; // [rsp+28h] [rbp-21h]
  char v15[8]; // [rsp+40h] [rbp-9h] BYREF
  __int64 v16; // [rsp+48h] [rbp-1h]
  GUID v17[2]; // [rsp+50h] [rbp+7h] BYREF
  __int128 v18; // [rsp+70h] [rbp+27h]
  __int64 v19; // [rsp+80h] [rbp+37h]

  LODWORD(v16) = 0;
  *(_QWORD *)v15 = 0LL;
  v19 = 0LL;
  v5 = (_QWORD *)a1[4];
  v18 = 0LL;
  memset(v17, 0, sizeof(v17));
  v6 = *v5;
  v7 = *(_QWORD *)(*v5 + 112LL);
  LODWORD(v18) = 33;
  v8 = v5[2];
  if ( *(_BYTE *)(v8 + 665) )
  {
    v9 = *(_QWORD *)(v8 + 616);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        a2,
        a3,
        a4,
        MessageGuid,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilusbdevice.c",
        120,
        "Unexpected code path hit");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
    v9 = 0LL;
  }
  *((_QWORD *)&v18 + 1) = v9;
  LODWORD(v19) = *(_DWORD *)(a1[4] + 160LL);
  v10 = SecureChannel_SendRequestSynchronously(v7, v17, 56, (__int64)v15, 16);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v11 = *(_DWORD *)v15;
    if ( *(int *)v15 >= 0 )
    {
      *a1 = v16;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v14 = *(_DWORD *)v15;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v6 + 72),
          2u,
          0xDu,
          0xBu,
          (LPGUID)&WPP_664976c41df537bf5a69201b338a8059_Traceguids,
          *(_QWORD *)v14);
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
    *(_DWORD *)v14 = v10;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v6 + 72),
      2u,
      0xDu,
      0xAu,
      (LPGUID)&WPP_664976c41df537bf5a69201b338a8059_Traceguids,
      *(_QWORD *)v14);
  }
  return v11;
}
