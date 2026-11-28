/*
 * XREFs of TraceLoggingGetSetReportFailed @ 0x18000AA74
 * Callers:
 *     HidpGetSetReport @ 0x180009CA0 (HidpGetSetReport.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000AEE4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x18000AF88 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingGetSetReportFailed(__int64 a1, int a2, int a3, __int64 a4)
{
  char v4; // al
  __int16 v5; // ax
  __int16 v6; // ax
  __int16 v7; // [rsp+30h] [rbp-39h] BYREF
  __int16 v8; // [rsp+34h] [rbp-35h] BYREF
  int v9; // [rsp+38h] [rbp-31h] BYREF
  int v10; // [rsp+3Ch] [rbp-2Dh] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-29h] BYREF
  __int16 *v12; // [rsp+60h] [rbp-9h]
  __int64 v13; // [rsp+68h] [rbp-1h]
  __int16 *v14; // [rsp+70h] [rbp+7h]
  __int64 v15; // [rsp+78h] [rbp+Fh]
  int *v16; // [rsp+80h] [rbp+17h]
  __int64 v17; // [rsp+88h] [rbp+1Fh]
  int *v18; // [rsp+90h] [rbp+27h]
  __int64 v19; // [rsp+98h] [rbp+2Fh]
  _BYTE v20[16]; // [rsp+A0h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1800310E8 > 5 )
  {
    if ( (qword_1800310F8 & 0x400000000000LL) == 0 || (v4 = 1, (qword_180031100 & 0x400000000000LL) != qword_180031100) )
      v4 = 0;
    if ( v4 )
    {
      if ( a1 )
        v5 = *(_WORD *)(a1 + 108);
      else
        v5 = 0;
      v7 = v5;
      v12 = &v7;
      v13 = 2LL;
      if ( a1 )
        v6 = *(_WORD *)(a1 + 110);
      else
        v6 = 0;
      v8 = v6;
      v9 = a2;
      v14 = &v8;
      v15 = 2LL;
      v16 = &v9;
      v18 = &v10;
      v17 = 4LL;
      v10 = a3;
      v19 = 4LL;
      tlgCreate1Sz_char(v20, a4);
      tlgWriteTransfer_EtwWriteTransfer(&dword_1800310E8, &unk_18002CCB1, 0LL, 0LL, 7, v11);
    }
  }
}
