/*
 * XREFs of TraceLoggingIrpIoctlFailed @ 0x180009B98
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x180007A30 (HidpIrpMajorDeviceControl.c)
 *     GetHidReportDescriptor @ 0x180037418 (GetHidReportDescriptor.c)
 *     HidpGetDeviceDescriptor @ 0x18003DA10 (HidpGetDeviceDescriptor.c)
 * Callees:
 *     IsTraceLoggedRecently @ 0x18000A7B4 (IsTraceLoggedRecently.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000AEE4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x18000AF88 (_tlgCreate1Sz_char.c)
 *     _tlgKeywordOn @ 0x18001A274 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 */

__int64 __fastcall TraceLoggingIrpIoctlFailed(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // r9
  int v5; // r10d
  __int64 v6; // r11
  __int16 v7; // ax
  __int16 v8; // ax
  __int16 v9; // [rsp+30h] [rbp-29h] BYREF
  __int16 v10; // [rsp+34h] [rbp-25h] BYREF
  int v11; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v12[32]; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v13; // [rsp+60h] [rbp+7h]
  int v14; // [rsp+68h] [rbp+Fh]
  int v15; // [rsp+6Ch] [rbp+13h]
  __int16 *v16; // [rsp+70h] [rbp+17h]
  int v17; // [rsp+78h] [rbp+1Fh]
  int v18; // [rsp+7Ch] [rbp+23h]
  int *v19; // [rsp+80h] [rbp+27h]
  int v20; // [rsp+88h] [rbp+2Fh]
  int v21; // [rsp+8Ch] [rbp+33h]
  _BYTE v22[16]; // [rsp+90h] [rbp+37h] BYREF

  result = IsTraceLoggedRecently(a1, a2, a3, a1);
  if ( !(_BYTE)result && (unsigned int)dword_1800310E8 > 5 )
  {
    result = tlgKeywordOn(&dword_1800310E8, 0x400000000000LL);
    if ( (_BYTE)result )
    {
      if ( v4 )
        v7 = *(_WORD *)(v4 + 108);
      else
        v7 = 0;
      v15 = 0;
      v9 = v7;
      v13 = &v9;
      v14 = 2;
      if ( v4 )
        v8 = *(_WORD *)(v4 + 110);
      else
        v8 = 0;
      v18 = 0;
      v21 = 0;
      v10 = v8;
      v16 = &v10;
      v17 = 2;
      v19 = &v11;
      v11 = v5;
      v20 = 4;
      tlgCreate1Sz_char(v22, v6);
      return tlgWriteTransfer_EtwWriteTransfer(&dword_1800310E8, &unk_18002C980, 0LL, 0LL, 6, v12);
    }
  }
  return result;
}
