/*
 * XREFs of IopLiveDumpTraceMarkImportantDumpDataDuration
 * Callers:
 *     IopLiveDumpMarkImportantDumpData
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 */

char __fastcall IopLiveDumpTraceMarkImportantDumpDataDuration(__int64 a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp-19h] BYREF
  _QWORD v7[2]; // [rsp+38h] [rbp-11h] BYREF
  int v8; // [rsp+48h] [rbp-1h]
  int v9; // [rsp+4Ch] [rbp+3h]
  _BYTE v10[32]; // [rsp+50h] [rbp+7h] BYREF
  __int64 *v11; // [rsp+70h] [rbp+27h]
  int v12; // [rsp+78h] [rbp+2Fh]
  int v13; // [rsp+7Ch] [rbp+33h]
  _QWORD *v14; // [rsp+80h] [rbp+37h]
  int v15; // [rsp+88h] [rbp+3Fh]
  int v16; // [rsp+8Ch] [rbp+43h]
  __int64 v17; // [rsp+B8h] [rbp+6Fh] BYREF

  v17 = a2;
  LOBYTE(v3) = IopLiveDumpIsTracingEnabled();
  if ( (_BYTE)v3 )
  {
    if ( !*(_DWORD *)(v4 + 424) )
    {
      v3 = *(_DWORD *)(v4 + 320);
      if ( (v3 & 1) != 0 )
      {
        v9 = 0;
        v7[1] = &v17;
        v8 = 8;
        LOBYTE(v3) = IopLiveDumpTrace();
        if ( (unsigned int)dword_140E06EA0 > 5 )
        {
          LOBYTE(v3) = tlgKeywordOn((__int64)&dword_140E06EA0, 0x400000000000LL);
          if ( (_BYTE)v3 )
          {
            v13 = 0;
            v16 = 0;
            v11 = &v6;
            v7[0] = v17;
            v6 = 0x1000000LL;
            v14 = v7;
            v12 = 8;
            v15 = 8;
            LOBYTE(v3) = tlgWriteTransfer_EtwWriteTransfer(
                           &dword_140E06EA0,
                           &word_140046ADE,
                           a1 + 968,
                           a1 + 952,
                           4,
                           v10);
          }
        }
      }
    }
  }
  return v3;
}
