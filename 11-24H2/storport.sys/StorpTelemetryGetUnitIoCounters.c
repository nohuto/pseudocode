/*
 * XREFs of StorpTelemetryGetUnitIoCounters
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     memset_0
 *     RaidAllocatePool
 */

void __fastcall StorpTelemetryGetUnitIoCounters(__int64 a1, _DWORD *a2, unsigned int a3, char *a4)
{
  int v6; // r15d
  int v7; // r12d
  int v8; // r13d
  char *Pool; // rax
  char *v10; // r14
  unsigned int v11; // r9d
  unsigned int v12; // esi
  char *v13; // r8
  __int64 v14; // rcx
  __int64 *v15; // rdi
  _QWORD *v16; // rbx
  __int64 v17; // rdx
  unsigned __int64 v18; // rdx
  __int64 v19; // rdx
  unsigned __int64 v20; // rdx
  int v21; // ebx
  int v22; // esi
  int v23; // r14d
  int v24; // edx
  int v25; // r8d
  int v26; // r10d
  int v27; // r11d
  int v28; // eax
  int v29; // eax
  int v30; // eax
  char *v31; // r14
  char v32; // r8
  char *v33; // r15
  unsigned int v34; // ecx
  __int64 v35; // rdx
  __int64 v36; // rax
  unsigned int i; // edx
  PVOID v38; // rax
  unsigned int v39; // r11d
  char *v40; // r10
  __int64 v41; // r9
  _QWORD *v42; // rdi
  char v43; // [rsp+20h] [rbp-79h]
  unsigned int v44; // [rsp+30h] [rbp-69h]
  char *v45; // [rsp+38h] [rbp-61h]
  __int64 v46; // [rsp+40h] [rbp-59h] BYREF
  __int64 v47; // [rsp+48h] [rbp-51h] BYREF
  __int64 v48; // [rsp+50h] [rbp-49h] BYREF
  __int64 v49; // [rsp+58h] [rbp-41h] BYREF
  __int64 v50; // [rsp+60h] [rbp-39h] BYREF
  __int64 v51; // [rsp+68h] [rbp-31h] BYREF
  __int64 v52; // [rsp+70h] [rbp-29h] BYREF
  __int64 v53; // [rsp+78h] [rbp-21h] BYREF
  __int64 v54; // [rsp+80h] [rbp-19h] BYREF
  __int64 v55; // [rsp+88h] [rbp-11h] BYREF
  __int64 v56; // [rsp+90h] [rbp-9h] BYREF
  __int64 v57; // [rsp+98h] [rbp-1h] BYREF
  __int64 v58; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v59; // [rsp+A8h] [rbp+Fh] BYREF
  PVOID P; // [rsp+B0h] [rbp+17h]
  PVOID v61; // [rsp+B8h] [rbp+1Fh]
  char v63; // [rsp+110h] [rbp+77h]

  v48 = 0LL;
  v6 = 0;
  v49 = 0LL;
  v7 = 0;
  v50 = 0LL;
  v8 = 0;
  v47 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  v46 = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  v61 = 0LL;
  P = 0LL;
  if ( a3 < 0x108 )
  {
    return;
  }
  memset_0(a2, 0, a3);
  v43 = *a4;
  v63 = a4[8];
  if ( !*(_QWORD *)(a1 + 2376) )
  {
    return;
  }
  Pool = (char *)RaidAllocatePool(
                   POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_PAGED,
                   (unsigned int)Size,
                   0x65546152u,
                   *(void **)(a1 + 8));
  v45 = Pool;
  v10 = Pool;
  if ( !Pool )
  {
    return;
  }
  memmove(Pool, *(const void **)(a1 + 2376), (unsigned int)Size);
  if ( *(_QWORD *)(a1 + 2416) )
  {
    P = RaidAllocatePool(
          POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_PAGED,
          (unsigned int)dword_140175ED4,
          0x65546152u,
          *(void **)(a1 + 8));
    if ( P )
    {
      memmove(P, *(const void **)(a1 + 2416), (unsigned int)dword_140175ED4);
    }
  }
  if ( *(_QWORD *)(a1 + 2384) )
  {
    v38 = RaidAllocatePool(
            POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_PAGED,
            (unsigned int)dword_140175EC4,
            0x65546152u,
            *(void **)(a1 + 8));
    v61 = v38;
    if ( v38 )
    {
      memmove(v38, *(const void **)(a1 + 2384), (unsigned int)dword_140175EC4);
    }
  }
  v11 = g_RaidNumberProcessors;
  v12 = 0;
  v44 = 0;
  if ( g_RaidNumberProcessors )
  {
    do
    {
      v13 = &v10[(unsigned int)dword_140175EB8 * v12];
      v14 = 0LL;
      do
      {
        switch ( v14 )
        {
          case 0LL:
            v15 = &v48;
            v16 = a2 + 16;
            break;
          case 1LL:
            v15 = &v49;
            v16 = a2 + 18;
            break;
          case 2LL:
            v15 = &v50;
            v16 = a2 + 20;
            break;
          case 3LL:
            v15 = &v47;
            v16 = a2 + 22;
            break;
          case 4LL:
            v15 = &v51;
            v16 = a2 + 24;
            break;
          case 5LL:
            v15 = &v52;
            v16 = a2 + 26;
            break;
          case 6LL:
            v15 = &v53;
            v16 = a2 + 28;
            break;
          case 7LL:
            v15 = &v54;
            v16 = a2 + 30;
            break;
          case 8LL:
            v15 = &v55;
            v16 = a2 + 32;
            break;
          case 9LL:
            v15 = &v56;
            v16 = a2 + 34;
            break;
          case 10LL:
            v15 = &v57;
            v16 = a2 + 36;
            break;
          case 11LL:
            v15 = &v46;
            v16 = a2 + 38;
            break;
          case 12LL:
            v15 = &v58;
            v16 = a2 + 40;
            break;
          case 13LL:
            v15 = &v59;
            v16 = a2 + 42;
            break;
        }
        if ( v43 )
        {
          v17 = 3LL * (unsigned int)v14 * (unsigned __int16)TelemetryPerfContext;
          *v15 += *(_QWORD *)&v13[24 * (unsigned int)v14 * (unsigned __int16)TelemetryPerfContext]
                + *(_QWORD *)&v13[24 * (unsigned int)v14 * (unsigned __int16)TelemetryPerfContext + 8];
          v18 = (__int64)((unsigned __int128)(*(__int64 *)&v13[8 * v17 + 16] * (__int128)0x6666666666666667LL) >> 64) >> 2;
          *v16 += (v18 >> 63) + v18;
        }
        if ( v63 )
        {
          v19 = 3LL * ((unsigned int)v14 * (unsigned __int16)TelemetryPerfContext + 1);
          *v15 += *(_QWORD *)&v13[24 * (unsigned int)v14 * (unsigned __int16)TelemetryPerfContext + 24]
                + *(_QWORD *)&v13[24 * (unsigned int)v14 * (unsigned __int16)TelemetryPerfContext + 32];
          v20 = (__int64)((unsigned __int128)(*(__int64 *)&v13[8 * v19 + 16] * (__int128)0x6666666666666667LL) >> 64) >> 2;
          *v16 += (v20 >> 63) + v20;
        }
        v14 = (unsigned int)(v14 + 1);
      }
      while ( (unsigned int)v14 < 0xE );
      v11 = g_RaidNumberProcessors;
      v12 = v44 + 1;
      v10 = v45;
      v44 = v12;
    }
    while ( v12 < g_RaidNumberProcessors );
    v6 = v48;
    v7 = v49;
    v8 = v50;
  }
  v21 = v55;
  v22 = v56;
  v23 = v57;
  v24 = v51;
  v25 = v52;
  v26 = v53;
  v27 = v54;
  a2[3] = v47;
  a2[8] = v21;
  a2[9] = v22;
  a2[10] = v23;
  *a2 = v6;
  a2[1] = v7;
  a2[2] = v8;
  a2[4] = v24;
  a2[5] = v25;
  a2[6] = v26;
  a2[7] = v27;
  a2[11] = v46;
  v28 = v58;
  a2[12] = v58;
  v29 = v59 + v28;
  a2[13] = v59;
  v30 = v23 + v46 + v29;
  v31 = (char *)P;
  a2[14] = v6 + v7 + v8 + v47 + v24 + v25 + v26 + v27 + v21 + v22 + v30;
  *((_QWORD *)a2 + 22) = *((_QWORD *)a2 + 8)
                       + *((_QWORD *)a2 + 9)
                       + *((_QWORD *)a2 + 10)
                       + *((_QWORD *)a2 + 11)
                       + *((_QWORD *)a2 + 12)
                       + *((_QWORD *)a2 + 13)
                       + *((_QWORD *)a2 + 14)
                       + *((_QWORD *)a2 + 15)
                       + *((_QWORD *)a2 + 16)
                       + *((_QWORD *)a2 + 17)
                       + *((_QWORD *)a2 + 18)
                       + *((_QWORD *)a2 + 19)
                       + *((_QWORD *)a2 + 20)
                       + *((_QWORD *)a2 + 21);
  if ( v31 )
  {
    v34 = 0;
    if ( v11 )
    {
      if ( !v43 )
      {
        v32 = v63;
        for ( i = 0; i < v11; ++i )
        {
          if ( v63 )
          {
            *((_QWORD *)a2 + 23) += *(_QWORD *)&v31[dword_140175ED0 * i + 16];
          }
        }
        goto LABEL_20;
      }
      v35 = *((_QWORD *)a2 + 23);
      do
      {
        v36 = dword_140175ED0 * v34;
        v35 += *(_QWORD *)&v31[v36 + 8];
        *((_QWORD *)a2 + 23) = v35;
        if ( v63 )
        {
          v35 += *(_QWORD *)&v31[v36 + 16];
          *((_QWORD *)a2 + 23) = v35;
        }
        ++v34;
      }
      while ( v34 < v11 );
    }
  }
  v32 = v63;
LABEL_20:
  v33 = (char *)v61;
  if ( v61 )
  {
    v39 = 0;
    if ( v11 )
    {
      do
      {
        v40 = &v33[(unsigned int)dword_140175EBC * v39];
        v41 = 0LL;
        do
        {
          switch ( v41 )
          {
            case 0LL:
              v42 = a2 + 48;
              break;
            case 1LL:
              v42 = a2 + 50;
              break;
            case 2LL:
              v42 = a2 + 52;
              break;
            case 3LL:
              v42 = a2 + 54;
              break;
            case 4LL:
              v42 = a2 + 56;
              break;
            case 5LL:
              v42 = a2 + 58;
              break;
            case 6LL:
              v42 = a2 + 60;
              break;
            case 7LL:
              v42 = a2 + 62;
              break;
            case 8LL:
              v42 = a2 + 64;
              break;
          }
          if ( v43 )
          {
            *v42 += *(_QWORD *)&v40[16 * (unsigned int)v41 * (unsigned __int16)xmmword_140175E80];
          }
          if ( v32 )
          {
            *v42 += *(_QWORD *)&v40[16 * (unsigned int)v41 * (unsigned __int16)xmmword_140175E80 + 16];
          }
          if ( v43 )
          {
            *v42 += *(_QWORD *)&v40[16 * ((_DWORD)v41 + WORD1(xmmword_140175E80)) * (unsigned __int16)xmmword_140175E80];
          }
          if ( v32 )
          {
            *v42 += *(_QWORD *)&v40[16 * ((_DWORD)v41 + WORD1(xmmword_140175E80)) * (unsigned __int16)xmmword_140175E80
                                  + 16];
          }
          if ( v43 )
          {
            *v42 += *(_QWORD *)&v40[16
                                  * ((_DWORD)v41 + 2 * WORD1(xmmword_140175E80))
                                  * (unsigned __int16)xmmword_140175E80];
          }
          if ( v32 )
          {
            *v42 += *(_QWORD *)&v40[16
                                  * ((_DWORD)v41 + 2 * WORD1(xmmword_140175E80))
                                  * (unsigned __int16)xmmword_140175E80
                                  + 16];
          }
          if ( v43 )
          {
            *v42 += *(_QWORD *)&v40[16
                                  * ((_DWORD)v41 + 2 * WORD1(xmmword_140175E80) + WORD1(xmmword_140175E80))
                                  * (unsigned __int16)xmmword_140175E80];
          }
          if ( v32 )
          {
            *v42 += *(_QWORD *)&v40[16
                                  * ((_DWORD)v41 + 2 * WORD1(xmmword_140175E80) + WORD1(xmmword_140175E80))
                                  * (unsigned __int16)xmmword_140175E80
                                  + 16];
          }
          if ( v43 )
          {
            *v42 += *(_QWORD *)&v40[16
                                  * ((_DWORD)v41 + 4 * WORD1(xmmword_140175E80))
                                  * (unsigned __int16)xmmword_140175E80];
          }
          if ( v32 )
          {
            *v42 += *(_QWORD *)&v40[16
                                  * ((_DWORD)v41 + 4 * WORD1(xmmword_140175E80))
                                  * (unsigned __int16)xmmword_140175E80
                                  + 16];
          }
          if ( v43 )
          {
            *v42 += *(_QWORD *)&v40[16
                                  * ((_DWORD)v41 + 4 * WORD1(xmmword_140175E80) + WORD1(xmmword_140175E80))
                                  * (unsigned __int16)xmmword_140175E80];
          }
          if ( v32 )
          {
            *v42 += *(_QWORD *)&v40[16
                                  * ((_DWORD)v41 + 4 * WORD1(xmmword_140175E80) + WORD1(xmmword_140175E80))
                                  * (unsigned __int16)xmmword_140175E80
                                  + 16];
          }
          if ( v43 )
          {
            *v42 += *(_QWORD *)&v40[16
                                  * ((_DWORD)v41 + 6 * WORD1(xmmword_140175E80))
                                  * (unsigned __int16)xmmword_140175E80];
          }
          if ( v32 )
          {
            *v42 += *(_QWORD *)&v40[16
                                  * ((_DWORD)v41 + 6 * WORD1(xmmword_140175E80))
                                  * (unsigned __int16)xmmword_140175E80
                                  + 16];
          }
          if ( v43 )
          {
            *v42 += *(_QWORD *)&v40[16
                                  * ((_DWORD)v41 + 7 * WORD1(xmmword_140175E80))
                                  * (unsigned __int16)xmmword_140175E80];
          }
          if ( v32 )
          {
            *v42 += *(_QWORD *)&v40[16
                                  * ((_DWORD)v41 + 7 * WORD1(xmmword_140175E80))
                                  * (unsigned __int16)xmmword_140175E80
                                  + 16];
          }
          if ( v43 )
          {
            *v42 += *(_QWORD *)&v40[16
                                  * ((_DWORD)v41 + 8 * WORD1(xmmword_140175E80))
                                  * (unsigned __int16)xmmword_140175E80];
          }
          if ( v32 )
          {
            *v42 += *(_QWORD *)&v40[16
                                  * ((_DWORD)v41 + 8 * WORD1(xmmword_140175E80))
                                  * (unsigned __int16)xmmword_140175E80
                                  + 16];
          }
          if ( v43 )
          {
            *v42 += *(_QWORD *)&v40[16
                                  * ((_DWORD)v41 + 8 * WORD1(xmmword_140175E80) + WORD1(xmmword_140175E80))
                                  * (unsigned __int16)xmmword_140175E80];
          }
          if ( v32 )
          {
            *v42 += *(_QWORD *)&v40[16
                                  * ((_DWORD)v41 + 8 * WORD1(xmmword_140175E80) + WORD1(xmmword_140175E80))
                                  * (unsigned __int16)xmmword_140175E80
                                  + 16];
          }
          if ( v43 )
          {
            *v42 += *(_QWORD *)&v40[16
                                  * ((_DWORD)v41 + 10 * WORD1(xmmword_140175E80))
                                  * (unsigned __int16)xmmword_140175E80];
          }
          if ( v32 )
          {
            *v42 += *(_QWORD *)&v40[16
                                  * ((_DWORD)v41 + 10 * WORD1(xmmword_140175E80))
                                  * (unsigned __int16)xmmword_140175E80
                                  + 16];
          }
          if ( v43 )
          {
            *v42 += *(_QWORD *)&v40[16
                                  * ((_DWORD)v41 + 11 * WORD1(xmmword_140175E80))
                                  * (unsigned __int16)xmmword_140175E80];
          }
          if ( v32 )
          {
            *v42 += *(_QWORD *)&v40[16
                                  * ((_DWORD)v41 + 11 * WORD1(xmmword_140175E80))
                                  * (unsigned __int16)xmmword_140175E80
                                  + 16];
          }
          if ( v43 )
          {
            *v42 += *(_QWORD *)&v40[16
                                  * ((_DWORD)v41 + 12 * WORD1(xmmword_140175E80))
                                  * (unsigned __int16)xmmword_140175E80];
          }
          if ( v32 )
          {
            *v42 += *(_QWORD *)&v40[16
                                  * ((_DWORD)v41 + 12 * WORD1(xmmword_140175E80))
                                  * (unsigned __int16)xmmword_140175E80
                                  + 16];
          }
          if ( v43 )
          {
            *v42 += *(_QWORD *)&v40[16
                                  * ((_DWORD)v41 + 13 * WORD1(xmmword_140175E80))
                                  * (unsigned __int16)xmmword_140175E80];
          }
          if ( v32 )
          {
            *v42 += *(_QWORD *)&v40[16
                                  * ((_DWORD)v41 + 13 * WORD1(xmmword_140175E80))
                                  * (unsigned __int16)xmmword_140175E80
                                  + 16];
          }
          v41 = (unsigned int)(v41 + 1);
        }
        while ( (unsigned int)v41 < 9 );
        ++v39;
      }
      while ( v39 < g_RaidNumberProcessors );
    }
    ExFreePoolWithTag(v33, 'eTaR');
  }
  if ( v31 )
  {
    ExFreePoolWithTag(v31, 'eTaR');
  }
  ExFreePoolWithTag(v45, 'eTaR');
}
