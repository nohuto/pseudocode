/*
 * XREFs of PpmHeteroComputeCoreParkingUtilitiesEx
 * Callers:
 *     PpmCheckComputeMultiClassHeteroResponseEx
 *     PpmHeteroComputeMultiClassUnparkCountEx
 * Callees:
 *     KeGetPrcb
 *     memset_0
 *     PpmHeteroUtilityToNormalizedUtility
 *     qsort
 */

void __fastcall PpmHeteroComputeCoreParkingUtilitiesEx(
        int a1,
        unsigned __int16 *a2,
        unsigned int *a3,
        void *a4,
        _QWORD *a5,
        _QWORD *a6)
{
  __int64 v7; // r14
  size_t v9; // r8
  unsigned __int64 v12; // rsi
  unsigned __int8 v13; // r15
  __int64 v14; // rbx
  unsigned int v15; // ecx
  unsigned __int64 v16; // rdx
  unsigned int v17; // ebp
  unsigned __int64 v18; // rsi
  __int64 v19; // rbx
  unsigned int v20; // ecx
  unsigned __int64 v21; // rdx
  __int64 Prcb; // rax
  unsigned int v23; // edx
  __int64 v24; // rcx
  unsigned int v25; // eax
  __int64 v26; // rcx
  unsigned int v27; // r8d
  unsigned __int8 v28; // r10
  int v29; // eax
  int v30; // r8d

  v7 = 0LL;
  v9 = 4LL * (unsigned int)KeMaximumProcessors;
  *a6 = 0LL;
  *a5 = 0LL;
  memset_0(a3, 0, v9);
  memset_0(a4, 0, 4LL * (unsigned int)KeMaximumProcessors);
  v12 = *((_QWORD *)a2 + 1);
  v13 = -1;
  LOWORD(v14) = 0;
  do
  {
    if ( a2 )
    {
      v15 = *a2;
    }
    else
    {
      v15 = (unsigned __int16)v14 + 1;
    }
    while ( !v12 )
    {
      v14 = (unsigned __int16)(v14 + 1);
      if ( (unsigned int)v14 >= v15 )
      {
        goto LABEL_11;
      }
      v12 = *(_QWORD *)&a2[4 * v14 + 4];
    }
    _BitScanForward64(&v16, v12);
    v12 &= ~(1LL << v16);
    v17 = *((_DWORD *)qword_140F23818 + 64 * (unsigned __int16)v14 + (unsigned __int8)v16);
    if ( v13 >= *(_BYTE *)(KeGetPrcb(v17) + 35336) )
    {
      v13 = *(_BYTE *)(KeGetPrcb(v17) + 35336);
    }
  }
  while ( v13 != a1 );
LABEL_11:
  v18 = *((_QWORD *)a2 + 1);
  LOWORD(v19) = 0;
LABEL_12:
  if ( a2 )
  {
    v20 = *a2;
  }
  else
  {
    v20 = (unsigned __int16)v19 + 1;
  }
  while ( 1 )
  {
    if ( v18 )
    {
      _BitScanForward64(&v21, v18);
      v18 &= ~(1LL << v21);
      Prcb = KeGetPrcb(*((_DWORD *)qword_140F23818 + 64 * (unsigned __int16)v19 + (unsigned __int8)v21));
      v23 = *(_DWORD *)(Prcb + 35288);
      if ( PpmCheckCurrentPipelineId != 5 )
      {
        v23 -= *(_DWORD *)(Prcb + 35296);
      }
      a3[v7] = PpmHeteroUtilityToNormalizedUtility(Prcb + 35248, v23);
      v25 = PpmHeteroUtilityToNormalizedUtility(v24, *(_DWORD *)(v24 + 52));
      *((_DWORD *)a4 + v7) = v25;
      v27 = v25;
      if ( v28 > v13 )
      {
        v29 = PpmHeteroUtilityToNormalizedUtility(v26, *(_DWORD *)(v26 + 56));
        v27 = v29 + v30;
        *((_DWORD *)a4 + v7) = v27;
      }
      *a6 += v27;
      *a5 += a3[v7];
      v7 = (unsigned int)(v7 + 1);
      goto LABEL_12;
    }
    v19 = (unsigned __int16)(v19 + 1);
    if ( (unsigned int)v19 >= v20 )
    {
      break;
    }
    v18 = *(_QWORD *)&a2[4 * v19 + 4];
  }
  qsort(a3, (unsigned int)v7, 4uLL, (int (__cdecl *)(const void *, const void *))PpmUtilityComparer);
  qsort(a4, (unsigned int)v7, 4uLL, (int (__cdecl *)(const void *, const void *))PpmUtilityComparer);
}
