/*
 * XREFs of WfpAleAuthLogHistogramDatapointWorkQueueRoutine @ 0x1400D9940
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleAuthFireAllHistogramTelemetry @ 0x1400DA0EC (WfpAleAuthFireAllHistogramTelemetry.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DA2F8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

void __fastcall WfpAleAuthLogHistogramDatapointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v1; // rdi
  _QWORD *v2; // rax
  unsigned int *v3; // r14
  bool v4; // zf
  char v5; // al
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rbx
  int v9; // r12d
  _DWORD *v10; // r15
  int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // r8d
  __int64 v14; // rax
  unsigned int v15; // esi
  unsigned __int64 v16; // rcx
  unsigned int v17; // r8d
  int i; // r10d
  unsigned int v19; // eax
  unsigned int v21; // eax
  char v22; // [rsp+38h] [rbp-79h] BYREF
  __int16 v23; // [rsp+3Ch] [rbp-75h] BYREF
  unsigned __int16 v24; // [rsp+40h] [rbp-71h] BYREF
  int v25; // [rsp+44h] [rbp-6Dh] BYREF
  __int64 v26; // [rsp+48h] [rbp-69h] BYREF
  char v27[32]; // [rsp+58h] [rbp-59h] BYREF
  __int64 *v28; // [rsp+78h] [rbp-39h]
  __int64 v29; // [rsp+80h] [rbp-31h]
  int *v30; // [rsp+88h] [rbp-29h]
  __int64 v31; // [rsp+90h] [rbp-21h]
  __int16 *v32; // [rsp+98h] [rbp-19h]
  __int64 v33; // [rsp+A0h] [rbp-11h]
  char *v34; // [rsp+A8h] [rbp-9h]
  __int64 v35; // [rsp+B0h] [rbp-1h]
  unsigned __int16 *v36; // [rsp+B8h] [rbp+7h]
  __int64 v37; // [rsp+C0h] [rbp+Fh]
  __int64 v38; // [rsp+C8h] [rbp+17h]
  int v39; // [rsp+D0h] [rbp+1Fh]
  int v40; // [rsp+D4h] [rbp+23h]

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = v1;
      v1 = (_QWORD *)*v1;
      v3 = (unsigned int *)(v2 - 2);
      *v2 = 0LL;
      v4 = *((_DWORD *)v2 - 4) == 1;
      v5 = *((_BYTE *)v2 - 12);
      if ( v4 )
        v6 = (unsigned __int8)(v5 - 3) <= 1u;
      else
        v6 = 2LL;
      v7 = v3[2];
      v8 = WfpAleAuthTelemetryData + 48 * v6;
      v9 = (unsigned __int16)KfdGetLayerCountWithIndexType(2LL) != 0;
      if ( v9 != gTrieIndexEnabled )
      {
        WfpAleAuthFireAllHistogramTelemetry();
        gTrieIndexEnabled = v9;
      }
      v10 = *(_DWORD **)(v8 + 24);
      if ( v10 )
      {
        v11 = *(_DWORD *)(v8 + 8);
        if ( v11 )
        {
          if ( v11 == 1 )
          {
            v12 = *(_DWORD *)(v8 + 20);
            v13 = *(_DWORD *)(v8 + 16);
            if ( v12 >= v13 )
            {
              if ( (unsigned int)v7 < v13 )
              {
                ++*v10;
              }
              else
              {
                v14 = *(unsigned __int16 *)(v8 + 12);
                if ( (unsigned int)v7 >= v12 )
                {
                  ++v10[v14 - 1];
                }
                else
                {
                  v15 = v7 - v13;
                  v16 = v12 - v13;
                  v17 = 0;
                  for ( i = 60; i >= 0; i -= 5 )
                  {
                    v17 = 2 * v17 + 1;
                    if ( v17 * v17 * v17 * v17 * (unsigned __int64)v17 > ((v14 - 2)
                                                                        * (v14 - 2)
                                                                        * (v14 - 2)
                                                                        * (v14 - 2)
                                                                        * (v14 - 2)
                                                                        * (unsigned __int64)v15
                                                                        / v16) >> i )
                      --v17;
                  }
                  if ( v17 > v15 )
                    v17 = v15;
                  ++v10[v17 + 1];
                }
              }
            }
          }
        }
        else if ( (unsigned int)v7 < *(unsigned __int16 *)(v8 + 12) )
        {
          ++v10[v7];
        }
      }
      ++*(_DWORD *)(v8 + 32);
      v19 = gAleAuthTelemetryThreshold;
      if ( !gAleAuthTelemetryThreshold )
        v19 = *(_DWORD *)(v8 + 36);
      if ( *(_DWORD *)(v8 + 32) > v19 )
      {
        if ( *(_QWORD *)(v8 + 24)
          && (unsigned int)dword_140229548 > 5
          && (qword_140229558 & 0x400000000000LL) != 0
          && (qword_140229560 & 0x400000000000LL) == qword_140229560 )
        {
          v38 = *(_QWORD *)(v8 + 24);
          v28 = &v26;
          v36 = &v24;
          v30 = &v25;
          v23 = *(_WORD *)v8;
          v26 = 2048LL;
          v32 = &v23;
          v22 = *(_BYTE *)(v8 + 4);
          v34 = &v22;
          v24 = *(_WORD *)(v8 + 12);
          v39 = 4 * v24;
          v29 = 8LL;
          v25 = v9;
          v31 = 4LL;
          v33 = 2LL;
          v35 = 1LL;
          v37 = 2LL;
          v40 = 0;
          tlgWriteTransfer_EtwWriteTransfer(&dword_140229548, &unk_1401FA24F, 0LL, 0LL, 8, v27);
        }
        memset(*(void **)(v8 + 24), 0, 4LL * *(unsigned __int16 *)(v8 + 12));
        v21 = *(_DWORD *)(v8 + 36);
        if ( *(_DWORD *)(v8 + 32) > v21 && v21 < *(_DWORD *)(v8 + 40) )
          *(_DWORD *)(v8 + 36) = 2 * v21;
        *(_DWORD *)(v8 + 32) = 0;
      }
      ExFreePoolWithTag(v3, 0);
    }
    while ( v1 );
  }
}
