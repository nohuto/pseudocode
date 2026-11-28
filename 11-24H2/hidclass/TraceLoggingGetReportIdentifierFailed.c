/*
 * XREFs of TraceLoggingGetReportIdentifierFailed @ 0x18001297C
 * Callers:
 *     HidpIrpMajorRead @ 0x1800066B0 (HidpIrpMajorRead.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000AEE4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 */

char __fastcall TraceLoggingGetReportIdentifierFailed(__int64 a1, int a2)
{
  __int64 v3; // r8
  signed __int64 v4; // rax
  __int64 v5; // rcx
  __int16 v6; // ax
  __int16 v7; // ax
  __int16 v9; // [rsp+30h] [rbp-19h] BYREF
  __int16 v10; // [rsp+34h] [rbp-15h] BYREF
  int v11; // [rsp+38h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+40h] [rbp-9h] BYREF
  __int16 *v13; // [rsp+60h] [rbp+17h]
  __int64 v14; // [rsp+68h] [rbp+1Fh]
  __int16 *v15; // [rsp+70h] [rbp+27h]
  __int64 v16; // [rsp+78h] [rbp+2Fh]
  int *v17; // [rsp+80h] [rbp+37h]
  __int64 v18; // [rsp+88h] [rbp+3Fh]

  v3 = MEMORY[0xFFFFF78000000014];
  v4 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 2048), 0LL, 0LL);
  if ( !v4 || (v5 = v3 - v4, LOBYTE(v4) = 0, v5 > 864000000000LL) )
  {
    _InterlockedExchange64((volatile __int64 *)(a1 + 2048), v3);
    if ( (unsigned int)dword_1800310E8 > 5 )
    {
      if ( (qword_1800310F8 & 0x400000000000LL) == 0
        || (LOBYTE(v4) = 1, (qword_180031100 & 0x400000000000LL) != qword_180031100) )
      {
        LOBYTE(v4) = 0;
      }
      if ( (_BYTE)v4 )
      {
        if ( a1 )
          v6 = *(_WORD *)(a1 + 108);
        else
          v6 = 0;
        v9 = v6;
        v13 = &v9;
        v14 = 2LL;
        if ( a1 )
          v7 = *(_WORD *)(a1 + 110);
        else
          v7 = 0;
        v10 = v7;
        v11 = a2;
        v15 = &v10;
        v16 = 2LL;
        v17 = &v11;
        v18 = 4LL;
        LOBYTE(v4) = tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800310E8, byte_18002CD97, 0LL, 0LL, 5u, &v12);
      }
    }
  }
  return v4;
}
