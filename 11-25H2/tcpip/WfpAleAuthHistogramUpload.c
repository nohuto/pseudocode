/*
 * XREFs of WfpAleAuthHistogramUpload @ 0x1400DA140
 * Callers:
 *     WfpAleAuthFireAllHistogramTelemetry @ 0x1400DA0EC (WfpAleAuthFireAllHistogramTelemetry.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DA2F8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall WfpAleAuthHistogramUpload(__int16 *a1, int a2, int a3)
{
  __int64 result; // rax
  void *v5; // r9
  void *v6; // rax
  bool v7; // cl
  char v8; // [rsp+30h] [rbp-59h] BYREF
  __int16 v9; // [rsp+34h] [rbp-55h] BYREF
  unsigned __int16 v10; // [rsp+38h] [rbp-51h] BYREF
  int v11; // [rsp+3Ch] [rbp-4Dh] BYREF
  __int64 v12; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v13[32]; // [rsp+50h] [rbp-39h] BYREF
  __int64 *v14; // [rsp+70h] [rbp-19h]
  __int64 v15; // [rsp+78h] [rbp-11h]
  int *v16; // [rsp+80h] [rbp-9h]
  __int64 v17; // [rsp+88h] [rbp-1h]
  __int16 *v18; // [rsp+90h] [rbp+7h]
  __int64 v19; // [rsp+98h] [rbp+Fh]
  char *v20; // [rsp+A0h] [rbp+17h]
  __int64 v21; // [rsp+A8h] [rbp+1Fh]
  unsigned __int16 *v22; // [rsp+B0h] [rbp+27h]
  __int64 v23; // [rsp+B8h] [rbp+2Fh]
  void *v24; // [rsp+C0h] [rbp+37h]
  int v25; // [rsp+C8h] [rbp+3Fh]
  int v26; // [rsp+CCh] [rbp+43h]

  result = (unsigned int)gAleAuthTelemetryThreshold;
  if ( !gAleAuthTelemetryThreshold )
    result = *((unsigned int *)a1 + 9);
  if ( a2 || *((_DWORD *)a1 + 8) > (unsigned int)result )
  {
    v5 = (void *)*((_QWORD *)a1 + 3);
    if ( v5 )
    {
      v6 = (void *)*((_QWORD *)a1 + 3);
      if ( (unsigned int)dword_140229548 > 5 )
      {
        v7 = (qword_140229558 & 0x400000000000LL) != 0 && (qword_140229560 & 0x400000000000LL) == qword_140229560;
        v6 = v5;
        if ( v7 )
        {
          v11 = a3;
          v14 = &v12;
          v22 = &v10;
          v16 = &v11;
          v9 = *a1;
          v24 = v5;
          v18 = &v9;
          v8 = *((_BYTE *)a1 + 4);
          v20 = &v8;
          v10 = a1[6];
          v25 = 4 * v10;
          v12 = 2048LL;
          v15 = 8LL;
          v17 = 4LL;
          v19 = 2LL;
          v21 = 1LL;
          v23 = 2LL;
          v26 = 0;
          tlgWriteTransfer_EtwWriteTransfer(&dword_140229548, &unk_1401FA24F, 0LL, 0LL, 8, v13);
          v6 = (void *)*((_QWORD *)a1 + 3);
        }
      }
      v5 = v6;
    }
    memset(v5, 0, 4LL * (unsigned __int16)a1[6]);
    result = *((unsigned int *)a1 + 9);
    if ( *((_DWORD *)a1 + 8) > (unsigned int)result && (unsigned int)result < *((_DWORD *)a1 + 10) )
    {
      result = (unsigned int)(2 * result);
      *((_DWORD *)a1 + 9) = result;
    }
    *((_DWORD *)a1 + 8) = 0;
  }
  return result;
}
