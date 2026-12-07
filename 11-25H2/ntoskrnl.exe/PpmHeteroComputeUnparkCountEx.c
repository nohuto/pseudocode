/*
 * XREFs of PpmHeteroComputeUnparkCountEx
 * Callers:
 *     PpmCheckComputeMultiClassHeteroResponseEx
 *     PpmHeteroComputeMultiClassUnparkCountEx
 * Callees:
 *     PpmHeteroUtilityGreaterThanOrEqualThreshold
 */

__int64 __fastcall PpmHeteroComputeUnparkCountEx(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int *a6,
        __int64 a7,
        unsigned int a8,
        unsigned int a9,
        _DWORD *a10)
{
  unsigned int v10; // edi
  unsigned int v12; // r13d
  __int64 v13; // r11
  unsigned int *v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rbx
  unsigned int *v18; // r12
  unsigned __int64 *v19; // r13
  __int64 v20; // rdx
  unsigned __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rdx
  unsigned int v24; // r9d
  unsigned int v25; // r14d
  unsigned __int64 v26; // r8
  __int64 v27; // rcx
  int v28; // eax
  unsigned int v29; // r9d
  int v30; // eax
  __int64 result; // rax
  __int64 v32; // [rsp+30h] [rbp-58h]
  __int64 v36; // [rsp+A8h] [rbp+20h]

  v36 = a4;
  v10 = 0;
  v12 = a1;
  v13 = a3;
  if ( a8 )
  {
    v14 = a6;
    v15 = a8;
    do
    {
      v16 = *v14++;
      a7 -= v16;
      --v15;
    }
    while ( v15 );
    a4 = v36;
  }
  LODWORD(v17) = a8;
  if ( a8 < a9 )
  {
    v18 = &a6[a8];
    v19 = (unsigned __int64 *)(a5 + 8LL * a8);
    v20 = a4 - (_QWORD)a6;
    v32 = a4 - (_QWORD)a6;
    do
    {
      v21 = 0LL;
      if ( a5 )
      {
        v21 = *v19;
      }
      v22 = 63LL;
      v23 = *(unsigned int *)((char *)v18 + v20);
      if ( (unsigned int)v17 < 0x3F )
      {
        v22 = (unsigned int)v17;
      }
      if ( !(unsigned int)PpmHeteroUtilityGreaterThanOrEqualThreshold(
                            v13,
                            v23,
                            v21,
                            *(unsigned __int8 *)((a1 != 0 ? 371LL : 307LL) + v22 + a2),
                            a1) )
      {
        break;
      }
      if ( !(unsigned int)PpmHeteroUtilityGreaterThanOrEqualThreshold(a3, a7, 0LL, v24, a1) )
      {
        break;
      }
      LODWORD(v17) = v17 + 1;
      v20 = v32;
      a7 -= *v18;
      v13 = a3;
      ++v19;
      ++v18;
    }
    while ( (unsigned int)v17 < a9 );
    if ( (unsigned int)v17 > a8 )
    {
      v10 = 2;
      goto LABEL_26;
    }
    v12 = a1;
    v13 = a3;
  }
  while ( 1 )
  {
    v25 = v17;
    if ( !(_DWORD)v17 )
    {
      break;
    }
    v17 = (unsigned int)(v17 - 1);
    v26 = 0LL;
    a7 += a6[v17];
    if ( a5 )
    {
      v26 = *(_QWORD *)(a5 + 8 * v17);
    }
    v27 = 63LL;
    if ( (unsigned int)v17 < 0x3F )
    {
      v27 = (unsigned int)v17;
    }
    v28 = PpmHeteroUtilityGreaterThanOrEqualThreshold(
            v13,
            *(unsigned int *)(v36 + 4 * v17),
            v26,
            *(unsigned __int8 *)(v27 + (v12 != 0 ? 243LL : 179LL) + a2),
            v12);
    v13 = a3;
    if ( v28 )
    {
      v30 = PpmHeteroUtilityGreaterThanOrEqualThreshold(a3, a7, 0LL, v29, v12);
      v13 = a3;
      if ( v30 )
      {
        break;
      }
    }
  }
  LODWORD(v17) = v25;
  if ( v25 < a8 )
  {
    v10 = 1;
  }
LABEL_26:
  result = v10;
  *a10 = v17;
  return result;
}
