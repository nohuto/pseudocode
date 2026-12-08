/*
 * XREFs of PpmHeteroComputeMultiClassUnparkCountEx
 * Callers:
 *     PpmCheckComputeMultiClassHeteroResponseEx
 * Callees:
 *     ?KiOrAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     ?KiSubtractAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     memset_0
 *     PpmEventTraceMultiClassHeteroResponseEx
 *     PpmEventTraceMultiClassHeteroResponseUpdate
 *     PpmHeteroComputeCoreParkingUtilitiesEx
 *     PpmHeteroComputeUnparkCountEx
 */

char __fastcall PpmHeteroComputeMultiClassUnparkCountEx(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        void *a4,
        unsigned int a5,
        char a6,
        char a7)
{
  unsigned __int64 v8; // rsi
  unsigned int v9; // r13d
  unsigned int v10; // edx
  __int64 v11; // rax
  unsigned int v13; // eax
  unsigned int v14; // edx
  unsigned int v15; // r14d
  unsigned int v16; // r15d
  unsigned int v17; // edi
  unsigned __int16 *v18; // rdx
  unsigned int v19; // ecx
  char v20; // r10
  unsigned __int16 *v21; // rdi
  unsigned int v22; // r9d
  char v23; // al
  unsigned int v24; // edx
  ULONGLONG v25; // r9
  unsigned int *v26; // r8
  unsigned int v27; // edi
  unsigned __int64 v28; // rcx
  __int64 v29; // r9
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rax
  char v33; // [rsp+40h] [rbp-C0h]
  unsigned int v34; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v35[12]; // [rsp+54h] [rbp-ACh] BYREF
  void *v36; // [rsp+60h] [rbp-A0h]
  unsigned int *v37; // [rsp+68h] [rbp-98h]
  __int64 v38; // [rsp+70h] [rbp-90h] BYREF
  __int64 v39; // [rsp+78h] [rbp-88h]
  struct _KAFFINITY_EX v40; // [rsp+80h] [rbp-80h] BYREF

  v37 = a3;
  v39 = a2;
  v36 = a4;
  memset_0(&v40.8, 0, sizeof(v40.8));
  v8 = *(_QWORD *)(a1 + 1152);
  v34 = 0;
  v38 = 0LL;
  v9 = 1;
  if ( a7 )
  {
    v10 = 1;
    for ( *(_QWORD *)(a1 + 1192) = 0LL;
          v10 < *(unsigned __int8 *)(a1 + 12);
          *(_QWORD *)(640 * v11 + *(_QWORD *)(a1 + 1288) + 16) = 0LL )
    {
      v11 = v10++;
    }
  }
  *(_QWORD *)&v40.Count = 2097153LL;
  LOBYTE(v13) = (unsigned __int8)memset_0(&v40.8, 0, sizeof(v40.8));
  LOBYTE(v14) = *(_BYTE *)(a1 + 12);
  v15 = 0;
  v16 = 0;
  v17 = 1;
  if ( (unsigned __int8)v14 > 1u )
  {
    do
    {
      v18 = (unsigned __int16 *)(*(_QWORD *)(a1 + 1288) + 640LL * v17);
      v15 += v18[4];
      v16 += *v18;
      LOBYTE(v13) = KiOrAffinityEx(&v40, (struct _KAFFINITY_EX *)(v18 + 20), &v40, v40.Size);
      v14 = *(unsigned __int8 *)(a1 + 12);
      ++v17;
    }
    while ( v17 < v14 );
    if ( (unsigned __int8)v14 > 1u )
    {
      LOBYTE(v19) = *(_BYTE *)(a1 + 12);
      LOBYTE(v13) = v19;
      do
      {
        LOBYTE(v14) = v13;
        if ( !a5 )
        {
          break;
        }
        v20 = 0;
        *(_DWORD *)&v35[8] = 0;
        *(_QWORD *)v35 = v9 + 1;
        v21 = (unsigned __int16 *)(*(_QWORD *)(a1 + 1288) + 640LL * v9);
        v15 -= v21[4];
        v16 -= *v21;
        if ( *(_DWORD *)v35 == (unsigned __int8)v19 )
        {
          v22 = 0;
          v34 = 0;
        }
        else
        {
          PpmHeteroComputeCoreParkingUtilitiesEx(v9, &v40.Count, v37, v36, &v38, &v35[4]);
          v23 = PpmHeteroComputeUnparkCountEx(
                  v9,
                  v39,
                  1LL,
                  (__int64)v37,
                  0LL,
                  (unsigned int *)v36,
                  *(__int64 *)&v35[4],
                  v15,
                  v16,
                  &v34);
          v22 = v34;
          v20 = v23;
          if ( v34 >= a5 )
          {
            v22 = a5;
          }
          v34 = v22;
        }
        v24 = a5 - v22;
        v33 = v22;
        v25 = (ULONGLONG)v36;
        if ( v24 >= *v21 )
        {
          v24 = *v21;
        }
        a5 -= v24;
        v26 = v37;
        *((_QWORD *)v21 + 2) += v8 * v24;
        PpmEventTraceMultiClassHeteroResponseEx(v9, &v40.Count, (ULONGLONG)v26, v25, v35[4], v15, v20, v24, v33, v8);
        KiSubtractAffinityEx(&v40, (struct _KAFFINITY_EX *)(v21 + 20), &v40, v40.Size);
        v19 = *(unsigned __int8 *)(a1 + 12);
        v9 = *(_DWORD *)v35;
        LOBYTE(v13) = *(_BYTE *)(a1 + 12);
        LOBYTE(v14) = v13;
      }
      while ( *(_DWORD *)v35 < v19 );
    }
  }
  *(_QWORD *)(a1 + 1192) += v8;
  if ( a6 )
  {
    v27 = 1;
    if ( (unsigned __int8)v14 > 1u )
    {
      do
      {
        v28 = *(_QWORD *)(a1 + 1192);
        v29 = *(_QWORD *)(a1 + 1288) + 640LL * v27;
        if ( !v28 )
        {
          v28 = 1LL;
        }
        *(_QWORD *)(a1 + 1192) = v28;
        v30 = (*(_QWORD *)(v29 + 16) + (v28 >> 1)) / v28;
        if ( (unsigned __int16)v30 >= *(_WORD *)v29 )
        {
          LOWORD(v30) = *(_WORD *)v29;
        }
        *(_WORD *)(v29 + 6) = v30;
        if ( (_WORD)v30 )
        {
          if ( !v8 )
          {
            v8 = 1LL;
          }
          v31 = 100LL * *(_QWORD *)(*(_QWORD *)(v29 + 592) + 8LL * (unsigned __int16)v30) / v8;
        }
        else
        {
          LOBYTE(v31) = 0;
        }
        *(_BYTE *)(v29 + 636) = v31;
        PpmEventTraceMultiClassHeteroResponseUpdate(v27, (char *)v29, *(_QWORD *)(a1 + 1192));
        v13 = *(unsigned __int8 *)(a1 + 12);
        ++v27;
      }
      while ( v27 < v13 );
    }
  }
  return v13;
}
