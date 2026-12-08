/*
 * XREFs of IopLiveDumpTracePopulateBitmapForDumpDuration
 * Callers:
 *     IopLiveDumpPopulateBitmapForDump
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 */

char __fastcall IopLiveDumpTracePopulateBitmapForDumpDuration(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp-59h] BYREF
  __int64 v8; // [rsp+38h] [rbp-51h] BYREF
  _QWORD v9[2]; // [rsp+40h] [rbp-49h] BYREF
  int v10; // [rsp+50h] [rbp-39h]
  int v11; // [rsp+54h] [rbp-35h]
  __int64 *v12; // [rsp+58h] [rbp-31h]
  int v13; // [rsp+60h] [rbp-29h]
  int v14; // [rsp+64h] [rbp-25h]
  _BYTE v15[32]; // [rsp+70h] [rbp-19h] BYREF
  __int64 *v16; // [rsp+90h] [rbp+7h]
  int v17; // [rsp+98h] [rbp+Fh]
  int v18; // [rsp+9Ch] [rbp+13h]
  __int64 *v19; // [rsp+A0h] [rbp+17h]
  int v20; // [rsp+A8h] [rbp+1Fh]
  int v21; // [rsp+ACh] [rbp+23h]
  _QWORD *v22; // [rsp+B0h] [rbp+27h]
  int v23; // [rsp+B8h] [rbp+2Fh]
  int v24; // [rsp+BCh] [rbp+33h]
  __int64 v25; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 v26; // [rsp+100h] [rbp+77h] BYREF

  v26 = a3;
  v25 = a2;
  LOBYTE(v4) = IopLiveDumpIsTracingEnabled();
  if ( (_BYTE)v4 )
  {
    if ( !*(_DWORD *)(v5 + 424) )
    {
      v4 = *(_DWORD *)(v5 + 320);
      if ( (v4 & 1) != 0 )
      {
        v11 = 0;
        v14 = 0;
        v9[1] = &v25;
        v10 = 8;
        v12 = &v26;
        v13 = 8;
        LOBYTE(v4) = IopLiveDumpTrace();
        if ( (unsigned int)dword_140E06EA0 > 5 )
        {
          LOBYTE(v4) = tlgKeywordOn((__int64)&dword_140E06EA0, 0x400000000000LL);
          if ( (_BYTE)v4 )
          {
            v18 = 0;
            v21 = 0;
            v24 = 0;
            v16 = &v7;
            v8 = v25;
            v19 = &v8;
            v9[0] = v26;
            v22 = v9;
            v7 = 0x1000000LL;
            v17 = 8;
            v20 = 8;
            v23 = 8;
            LOBYTE(v4) = tlgWriteTransfer_EtwWriteTransfer(&dword_140E06EA0, byte_140046A60, a1 + 968, a1 + 952, 5, v15);
          }
        }
      }
    }
  }
  return v4;
}
