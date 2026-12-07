/*
 * XREFs of ?MuxDeviceDeviceChangeNotification@DISPLAY_MUX_DEVICE@@CAJPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CleanupMuxStackRefs@DISPLAY_MUX_DEVICE@@AEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

__int64 __fastcall DISPLAY_MUX_DEVICE::MuxDeviceDeviceChangeNotification(
        char *NotificationStructure,
        DISPLAY_MUX_DEVICE *Context)
{
  _QWORD *v2; // rbx
  unsigned int v3; // esi
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  DISPLAY_MUX_DEVICE *v9; // [rsp+38h] [rbp-19h] BYREF
  __int64 v10; // [rsp+40h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+48h] [rbp-9h] BYREF
  __int64 *v12; // [rsp+68h] [rbp+17h]
  int v13; // [rsp+70h] [rbp+1Fh]
  int v14; // [rsp+74h] [rbp+23h]
  DISPLAY_MUX_DEVICE **v15; // [rsp+78h] [rbp+27h]
  int v16; // [rsp+80h] [rbp+2Fh]
  int v17; // [rsp+84h] [rbp+33h]
  _QWORD *v18; // [rsp+88h] [rbp+37h]
  int v19; // [rsp+90h] [rbp+3Fh]
  int v20; // [rsp+94h] [rbp+43h]

  v2 = NotificationStructure + 4;
  v3 = 0;
  v5 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_TARGET_DEVICE_QUERY_REMOVE.Data1;
  if ( !v5 )
  {
    v5 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_TARGET_DEVICE_QUERY_REMOVE.Data4;
  }
  if ( !v5 )
  {
LABEL_11:
    DISPLAY_MUX_DEVICE::CleanupMuxStackRefs(Context);
    goto LABEL_13;
  }
  v6 = *v2 - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data1;
  if ( *v2 == *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data1 )
  {
    v6 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data4;
  }
  if ( v6 )
  {
    v7 = *v2 - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data1;
    if ( *v2 == *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data1 )
    {
      v7 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data4;
    }
    if ( v7 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 1524;
      v3 = -1073741811;
      goto LABEL_13;
    }
    goto LABEL_11;
  }
  WdLogSingleEntry0(1LL);
  WdLogGlobalForLineNumber = 1514;
LABEL_13:
  if ( (unsigned int)dword_14016A5B8 > 5 && tlgKeywordOn((__int64)&dword_14016A5B8, 512LL) )
  {
    v20 = 0;
    v17 = 0;
    v14 = 0;
    v15 = &v9;
    v16 = 8;
    v12 = &v10;
    v13 = 8;
    v9 = Context;
    v10 = 2048LL;
    v18 = v2;
    v19 = 16;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14016A5B8, byte_140149643, 0LL, 0LL, 5u, &v11);
  }
  return v3;
}
