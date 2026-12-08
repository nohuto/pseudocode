/*
 * XREFs of IopLiveDumpTraceUncorralProcessorsDuration
 * Callers:
 *     IopLiveDumpUncorralProcessors
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 */

char IopLiveDumpTraceUncorralProcessorsDuration(__int64 a1, ...)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v5; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v6; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v7; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v8; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v9[5]; // [rsp+58h] [rbp-B0h] BYREF
  int v10; // [rsp+80h] [rbp-88h]
  int v11; // [rsp+84h] [rbp-84h]
  va_list v12; // [rsp+88h] [rbp-80h]
  int v13; // [rsp+90h] [rbp-78h]
  int v14; // [rsp+94h] [rbp-74h]
  va_list v15; // [rsp+98h] [rbp-70h]
  int v16; // [rsp+A0h] [rbp-68h]
  int v17; // [rsp+A4h] [rbp-64h]
  _BYTE v18[32]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 *v19; // [rsp+C8h] [rbp-40h]
  int v20; // [rsp+D0h] [rbp-38h]
  int v21; // [rsp+D4h] [rbp-34h]
  __int64 *v22; // [rsp+D8h] [rbp-30h]
  int v23; // [rsp+E0h] [rbp-28h]
  int v24; // [rsp+E4h] [rbp-24h]
  __int64 *v25; // [rsp+E8h] [rbp-20h]
  int v26; // [rsp+F0h] [rbp-18h]
  int v27; // [rsp+F4h] [rbp-14h]
  __int64 *v28; // [rsp+F8h] [rbp-10h]
  int v29; // [rsp+100h] [rbp-8h]
  int v30; // [rsp+104h] [rbp-4h]
  _QWORD *v31; // [rsp+108h] [rbp+0h]
  int v32; // [rsp+110h] [rbp+8h]
  int v33; // [rsp+114h] [rbp+Ch]
  __int64 v34; // [rsp+150h] [rbp+48h] BYREF
  va_list va; // [rsp+150h] [rbp+48h]
  __int64 v36; // [rsp+158h] [rbp+50h] BYREF
  va_list va1; // [rsp+158h] [rbp+50h]
  __int64 v38; // [rsp+160h] [rbp+58h] BYREF
  va_list va2; // [rsp+160h] [rbp+58h]
  __int64 v40; // [rsp+168h] [rbp+60h] BYREF
  va_list va3; // [rsp+168h] [rbp+60h]
  va_list va4; // [rsp+170h] [rbp+68h] BYREF

  va_start(va4, a1);
  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v34 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v36 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v38 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v40 = va_arg(va4, _QWORD);
  LOBYTE(v2) = IopLiveDumpIsTracingEnabled();
  if ( (_BYTE)v2 )
  {
    if ( !*(_DWORD *)(v3 + 424) )
    {
      v2 = *(_DWORD *)(v3 + 320);
      if ( (v2 & 1) != 0 )
      {
        v11 = 0;
        v14 = 0;
        v17 = 0;
        va_copy((va_list)&v9[2], va);
        va_copy((va_list)&v9[4], va1);
        va_copy(v12, va2);
        v9[3] = 8LL;
        va_copy(v15, va3);
        v10 = 8;
        v13 = 8;
        v16 = 8;
        LOBYTE(v2) = IopLiveDumpTrace();
        if ( (unsigned int)dword_140E06EA0 > 5 )
        {
          LOBYTE(v2) = tlgKeywordOn((__int64)&dword_140E06EA0, 0x400000000000LL);
          if ( (_BYTE)v2 )
          {
            v21 = 0;
            v24 = 0;
            v27 = 0;
            v30 = 0;
            v33 = 0;
            v19 = &v5;
            v6 = v34;
            v22 = &v6;
            v7 = v36;
            v25 = &v7;
            v8 = v38;
            v28 = &v8;
            v9[0] = v40;
            v31 = v9;
            v5 = 0x1000000LL;
            v20 = 8;
            v23 = 8;
            v26 = 8;
            v29 = 8;
            v32 = 8;
            LOBYTE(v2) = tlgWriteTransfer_EtwWriteTransfer(&dword_140E06EA0, byte_14004691B, a1 + 968, a1 + 952, 7, v18);
          }
        }
      }
    }
  }
  return v2;
}
