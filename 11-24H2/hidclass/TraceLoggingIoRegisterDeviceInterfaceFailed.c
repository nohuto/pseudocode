/*
 * XREFs of TraceLoggingIoRegisterDeviceInterfaceFailed @ 0x1800253B8
 * Callers:
 *     HidpPdoRegisterDeviceInterface @ 0x18003F420 (HidpPdoRegisterDeviceInterface.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000AEE4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18001A324 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingIoRegisterDeviceInterfaceFailed(__int64 a1)
{
  __int64 v1; // r9
  int v2; // r10d
  int v3; // r11d
  __int16 v4; // ax
  __int16 v5; // ax
  __int16 v6; // [rsp+30h] [rbp-29h] BYREF
  __int16 v7; // [rsp+34h] [rbp-25h] BYREF
  int v8; // [rsp+38h] [rbp-21h] BYREF
  int v9; // [rsp+3Ch] [rbp-1Dh] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v11; // [rsp+60h] [rbp+7h]
  int v12; // [rsp+68h] [rbp+Fh]
  int v13; // [rsp+6Ch] [rbp+13h]
  __int16 *v14; // [rsp+70h] [rbp+17h]
  int v15; // [rsp+78h] [rbp+1Fh]
  int v16; // [rsp+7Ch] [rbp+23h]
  int *v17; // [rsp+80h] [rbp+27h]
  int v18; // [rsp+88h] [rbp+2Fh]
  int v19; // [rsp+8Ch] [rbp+33h]
  int *v20; // [rsp+90h] [rbp+37h]
  int v21; // [rsp+98h] [rbp+3Fh]
  int v22; // [rsp+9Ch] [rbp+43h]

  if ( a1 && (unsigned int)dword_1800310E8 > 5 && tlgKeywordOn((__int64)&dword_1800310E8, 0x400000000000LL) )
  {
    if ( v1 )
      v4 = *(_WORD *)(v1 + 108);
    else
      v4 = 0;
    v13 = 0;
    v6 = v4;
    v11 = &v6;
    v12 = 2;
    if ( v1 )
      v5 = *(_WORD *)(v1 + 110);
    else
      v5 = 0;
    v16 = 0;
    v19 = 0;
    v22 = 0;
    v7 = v5;
    v14 = &v7;
    v17 = &v8;
    v20 = &v9;
    v15 = 2;
    v18 = 4;
    v21 = 4;
    v8 = v3;
    v9 = v2;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800310E8, byte_18002CF84, 0LL, 0LL, 6u, &v10);
  }
}
