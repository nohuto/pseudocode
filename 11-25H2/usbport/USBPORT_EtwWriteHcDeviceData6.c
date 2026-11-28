/*
 * XREFs of USBPORT_EtwWriteHcDeviceData6 @ 0x18003EE24
 * Callers:
 *     USBPORT_SelectConfiguration @ 0x180041E10 (USBPORT_SelectConfiguration.c)
 * Callees:
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 */

NTSTATUS __fastcall USBPORT_EtwWriteHcDeviceData6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const GUID *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        int a16)
{
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+38h] [rbp-89h] BYREF
  __int64 v21; // [rsp+48h] [rbp-79h]
  __int64 v22; // [rsp+50h] [rbp-71h]
  __int64 v23; // [rsp+58h] [rbp-69h]
  __int64 v24; // [rsp+60h] [rbp-61h]
  __int64 v25; // [rsp+68h] [rbp-59h]
  __int64 v26; // [rsp+70h] [rbp-51h]
  __int64 v27; // [rsp+78h] [rbp-49h]
  __int64 v28; // [rsp+80h] [rbp-41h]
  __int64 v29; // [rsp+88h] [rbp-39h]
  int v30; // [rsp+90h] [rbp-31h]
  int v31; // [rsp+94h] [rbp-2Dh]
  __int64 v32; // [rsp+98h] [rbp-29h]
  __int64 v33; // [rsp+A0h] [rbp-21h]
  __int64 v34; // [rsp+A8h] [rbp-19h]
  int v35; // [rsp+B0h] [rbp-11h]
  int v36; // [rsp+B4h] [rbp-Dh]

  if ( !EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SELECT_CONFIGURATION) )
    return 0;
  UserData.Ptr = *(_QWORD *)(a1 + 64) + 5984LL;
  v31 = 0;
  v21 = a2 + 480;
  v23 = a5;
  v25 = a7;
  v27 = a9;
  v29 = a11;
  v30 = a12;
  v32 = a13;
  v34 = a15;
  v35 = a16;
  v36 = 0;
  *(_QWORD *)&UserData.Size = 20LL;
  v22 = 48LL;
  v24 = 8LL;
  v26 = 8LL;
  v28 = 2LL;
  v33 = 2LL;
  return EtwWrite(EtwRegHandle, &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SELECT_CONFIGURATION, a4, 8u, &UserData);
}
