/*
 * XREFs of USBPORT_ControlTransfer @ 0x180013C60
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_QueueTransferUrb @ 0x180014030 (USBPORT_Core_QueueTransferUrb.c)
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 */

__int64 __fastcall USBPORT_ControlTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *BugCheckParameter2,
        ULONG_PTR a6,
        const GUID *a7)
{
  ULONG_PTR v8; // r14
  __int16 v11; // ax
  const EVENT_DESCRIPTOR *v12; // rsi
  __int64 v14; // rax
  __int64 v15; // [rsp+38h] [rbp-71h] BYREF
  LPCGUID ActivityId; // [rsp+40h] [rbp-69h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-61h] BYREF
  __int64 v18; // [rsp+58h] [rbp-51h]
  int v19; // [rsp+60h] [rbp-49h]
  int v20; // [rsp+64h] [rbp-45h]
  ULONG_PTR v21; // [rsp+68h] [rbp-41h]
  int v22; // [rsp+70h] [rbp-39h]
  int v23; // [rsp+74h] [rbp-35h]
  ULONG_PTR v24; // [rsp+78h] [rbp-31h]
  int v25; // [rsp+80h] [rbp-29h]
  int v26; // [rsp+84h] [rbp-25h]
  __int64 *v27; // [rsp+88h] [rbp-21h]
  int v28; // [rsp+90h] [rbp-19h]
  int v29; // [rsp+94h] [rbp-15h]
  __int64 *v30; // [rsp+98h] [rbp-11h]
  int v31; // [rsp+A0h] [rbp-9h]
  int v32; // [rsp+A4h] [rbp-5h]
  __int64 v33; // [rsp+A8h] [rbp-1h]
  int v34; // [rsp+B0h] [rbp+7h]
  int v35; // [rsp+B4h] [rbp+Bh]
  __int64 v36; // [rsp+100h] [rbp+57h] BYREF

  v36 = a2;
  v8 = a6;
  v15 = a3;
  ActivityId = a7;
  if ( *BugCheckParameter2 != 1215326544 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)BugCheckParameter2, 0x48706950uLL, 0LL);
  if ( *(_DWORD *)(a6 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, a6, 0x50456368uLL, 0LL);
  v11 = *(_WORD *)(a3 + 2);
  if ( v11 == 8
    || (v12 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CONTROL_TRANSFER_EX, v11 != 50) )
  {
    v12 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CONTROL_TRANSFER;
  }
  if ( EtwLoggingEnabled && EtwEventEnabled(EtwRegHandle, v12) )
  {
    v14 = *(_QWORD *)(a1 + 64);
    UserData.Reserved = 0;
    v20 = 0;
    v23 = 0;
    v26 = 0;
    v29 = 0;
    v32 = 0;
    v35 = 0;
    UserData.Ptr = v14 + 5984;
    v18 = a4 + 480;
    v21 = v8 + 604;
    v24 = v8 + 628;
    v27 = &v36;
    v30 = &v15;
    v28 = 8;
    v31 = 8;
    UserData.Size = 20;
    v19 = 48;
    v22 = 24;
    v25 = 7;
    v33 = v15;
    v34 = 136;
    EtwWrite(EtwRegHandle, v12, ActivityId, 7u, &UserData);
  }
  USBPORT_Core_QueueTransferUrb(a3);
  return 259LL;
}
