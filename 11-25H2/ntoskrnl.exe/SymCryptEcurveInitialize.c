/*
 * XREFs of SymCryptEcurveInitialize
 * Callers:
 *     SymCryptEcurveAllocate
 * Callees:
 *     SymCryptEcpointCreate
 *     SymCryptEcpointSetValue
 *     SymCryptEcurveFillScratchSpaces
 *     SymCryptIntBitsizeOfValue
 *     SymCryptIntCreate
 *     SymCryptIntFromModulus
 *     SymCryptIntGetValueLsbits32
 *     SymCryptIntIsEqualUint32
 *     SymCryptIntSetValue
 *     SymCryptIntToModulus
 *     SymCryptModAdd
 *     SymCryptModDivPow2
 *     SymCryptModElementCreate
 *     SymCryptModElementIsEqual
 *     SymCryptModElementSetValue
 *     SymCryptModElementSetValueNegUint32
 *     SymCryptModElementSetValueUint32
 *     SymCryptModulusCreate
 *     SymCryptOfflinePrecomputation
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptEcurveInitialize(_DWORD *a1, __int64 a2, int *a3, _DWORD *a4, _DWORD *a5)
{
  _DWORD *v5; // rbx
  unsigned __int8 *v6; // r14
  __int64 v9; // rdi
  _DWORD *v10; // rax
  __int64 v11; // rax
  __int64 v12; // r15
  unsigned int v13; // eax
  __int64 v14; // rbx
  unsigned __int8 *v15; // r14
  _DWORD *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rbx
  unsigned __int8 *v19; // r14
  _DWORD *v20; // rax
  _DWORD *v21; // rbx
  __int64 v22; // rax
  unsigned __int8 *v23; // r13
  unsigned __int8 *v24; // r14
  _DWORD *v25; // rax
  __int64 v26; // rax
  __int64 v27; // r15
  unsigned int v28; // eax
  _DWORD *v29; // rbx
  unsigned __int8 *v30; // r14
  _DWORD *v31; // rax
  unsigned int v32; // ecx
  unsigned int v33; // r15d
  __int64 v34; // rbx
  unsigned __int8 *v35; // r14
  int v36; // eax
  int v37; // eax
  _BYTE *v38; // rax
  __int64 v39; // rbx
  __int64 v40; // rax
  unsigned int *v41; // rbx
  __int64 *v42; // rcx
  int v43; // eax
  unsigned int v44; // edx
  int v45; // r8d

  *a4 = 1;
  v5 = a4 + 168;
  v6 = (unsigned __int8 *)(a1 + 7);
  a4[1] = a1[1];
  a4[2] = a3[10];
  v9 = (__int64)a4;
  a4[4] = *a3;
  a4[7] = a3[1];
  a4[5] = a1[3];
  a4[8] = a1[4];
  a4[9] = a3[5];
  a4[10] = a3[3];
  v10 = SymCryptModulusCreate(a4 + 168, (unsigned int)a3[4], *a3);
  *(_QWORD *)(v9 + 616) = v10;
  if ( !v10 )
  {
    goto LABEL_45;
  }
  v11 = SymCryptIntFromModulus((__int64)v10);
  v12 = v11;
  if ( !v11 )
  {
    goto LABEL_45;
  }
  if ( (unsigned int)SymCryptIntSetValue(v6, (unsigned int)a1[3], 2, v11) )
  {
    goto LABEL_45;
  }
  v13 = SymCryptIntBitsizeOfValue(v12);
  *(_DWORD *)(v9 + 12) = v13;
  if ( v13 < 0x20 )
  {
    goto LABEL_45;
  }
  if ( (SymCryptIntGetValueLsbits32(v12) & 1) == 0 )
  {
    goto LABEL_45;
  }
  SymCryptIntToModulus(v12, *(_QWORD *)(v9 + 616), (unsigned int)(800 * a1[3]), 9, (__int64)a5, (unsigned int)a3[9]);
  v14 = (__int64)v5 + (unsigned int)a3[4];
  v15 = &v6[a1[3]];
  v16 = (_DWORD *)SymCryptModElementCreate(v14, (unsigned int)a3[5], *(_QWORD *)(v9 + 616));
  *(_QWORD *)(v9 + 632) = v16;
  if ( !v16 )
  {
    goto LABEL_45;
  }
  if ( (unsigned int)SymCryptModElementSetValue(
                       v15,
                       (unsigned int)a1[3],
                       2,
                       *(_DWORD **)(v9 + 616),
                       v16,
                       a5,
                       (unsigned int)a3[9]) )
  {
    goto LABEL_45;
  }
  v17 = (unsigned int)a3[5];
  v18 = v17 + v14;
  v19 = &v15[a1[3]];
  v20 = (_DWORD *)SymCryptModElementCreate(v18, v17, *(_QWORD *)(v9 + 616));
  *(_QWORD *)(v9 + 640) = v20;
  if ( !v20 )
  {
    goto LABEL_45;
  }
  if ( a1[1] == 1 )
  {
    SymCryptModElementSetValueNegUint32(3u, *(_DWORD **)(v9 + 616), v20, (__int64)a5, (unsigned int)a3[9]);
    if ( (unsigned int)SymCryptModElementIsEqual(*(_QWORD *)(v9 + 616), *(_QWORD *)(v9 + 632), *(_DWORD **)(v9 + 640)) )
    {
      *(_DWORD *)(v9 + 4) = 4;
    }
  }
  if ( (unsigned int)SymCryptModElementSetValue(
                       v19,
                       (unsigned int)a1[3],
                       2,
                       *(_DWORD **)(v9 + 616),
                       *(_DWORD **)(v9 + 640),
                       a5,
                       (unsigned int)a3[9]) )
  {
    goto LABEL_45;
  }
  v21 = (_DWORD *)((unsigned int)a3[5] + v18);
  v22 = (unsigned int)a1[3];
  v23 = &v19[v22];
  v24 = &v19[v22 + (unsigned int)(2 * v22)];
  v25 = SymCryptModulusCreate(v21, (unsigned int)a3[7], a3[1]);
  *(_QWORD *)(v9 + 624) = v25;
  if ( !v25 )
  {
    goto LABEL_45;
  }
  v26 = SymCryptIntFromModulus((__int64)v25);
  v27 = v26;
  if ( !v26 )
  {
    goto LABEL_45;
  }
  if ( (unsigned int)SymCryptIntSetValue(v24, (unsigned int)a1[4], 2, v26) )
  {
    goto LABEL_45;
  }
  v28 = SymCryptIntBitsizeOfValue(v27);
  *(_DWORD *)(v9 + 24) = v28;
  if ( v28 < 0x20 )
  {
    goto LABEL_45;
  }
  if ( (SymCryptIntGetValueLsbits32(v27) & 1) == 0 )
  {
    goto LABEL_45;
  }
  SymCryptIntToModulus(v27, *(_QWORD *)(v9 + 624), 1LL, 9, (__int64)a5, (unsigned int)a3[9]);
  v29 = (_DWORD *)((char *)v21 + (unsigned int)a3[7]);
  v30 = &v24[a1[4]];
  v31 = SymCryptIntCreate(v29, (unsigned int)a3[8], a3[2]);
  *(_QWORD *)(v9 + 656) = v31;
  if ( !v31 )
  {
    goto LABEL_45;
  }
  if ( (unsigned int)SymCryptIntSetValue(v30, (unsigned int)a1[5], 2, (__int64)v31) )
  {
    goto LABEL_45;
  }
  v32 = SymCryptIntBitsizeOfValue(*(_QWORD *)(v9 + 656)) - 1;
  *(_DWORD *)(v9 + 64) = v32;
  if ( v32 > 8 )
  {
    goto LABEL_45;
  }
  v33 = 1;
  if ( !(unsigned int)SymCryptIntIsEqualUint32(*(_QWORD *)(v9 + 656), 1 << v32) )
  {
    goto LABEL_45;
  }
  v34 = (__int64)v29 + (unsigned int)a3[8];
  v35 = &v30[a1[5]];
  v36 = a1[1];
  if ( v36 == 1 || v36 == 2 )
  {
    v37 = *(_DWORD *)(v9 + 24);
    *(_DWORD *)(v9 + 92) = 16;
    *(_DWORD *)(v9 + 96) = v37 + 1;
    *(_DWORD *)(v9 + 88) = 6;
  }
  SymCryptEcurveFillScratchSpaces(v9);
  v38 = (_BYTE *)SymCryptEcpointCreate(v34, (unsigned int)a3[6], v9);
  *(_QWORD *)(v9 + 648) = v38;
  if ( !v38
    || (unsigned int)SymCryptEcpointSetValue(v9, v23, (unsigned int)(2 * a1[3]), 2, 2, v38, 1u, a5, (unsigned int)a3[9]) )
  {
    goto LABEL_45;
  }
  v39 = (unsigned int)a3[6] + v34;
  if ( (unsigned int)(a1[1] - 1) <= 1 )
  {
    *(_QWORD *)(v9 + 104) = *(_QWORD *)(v9 + 648);
    if ( *(_DWORD *)(v9 + 92) > 1u )
    {
      do
      {
        v40 = SymCryptEcpointCreate(v39, (unsigned int)a3[6], v9);
        *(_QWORD *)(v9 + 8LL * v33 + 104) = v40;
        if ( !v40 )
        {
          goto LABEL_45;
        }
        ++v33;
        v39 += (unsigned int)a3[6];
      }
      while ( v33 < *(_DWORD *)(v9 + 92) );
    }
    SymCryptOfflinePrecomputation(v9, (__int64)a5, (unsigned int)a3[9]);
  }
  if ( a1[1] == 3 )
  {
    v41 = (unsigned int *)SymCryptModElementCreate((__int64)a5, (unsigned int)a3[5], *(_QWORD *)(v9 + 616));
    SymCryptModElementSetValueUint32(
      2u,
      *(_DWORD **)(v9 + 616),
      v41,
      (__int64)a5 + (unsigned int)a3[5],
      (unsigned int)(a3[9] - a3[5]));
    SymCryptModAdd(
      *(_DWORD **)(v9 + 616),
      *(_QWORD *)(v9 + 632),
      (__int64)v41,
      *(_QWORD *)(v9 + 632),
      (__int64)a5 + (unsigned int)a3[5],
      (unsigned int)(a3[9] - a3[5]));
    SymCryptModDivPow2(
      *(_QWORD *)(v9 + 616),
      *(_DWORD **)(v9 + 632),
      2u,
      *(_DWORD **)(v9 + 632),
      (__int64)a5 + (unsigned int)a3[5],
      (unsigned int)(a3[9] - a3[5]));
  }
  if ( *a1 == 2 )
  {
    v42 = (__int64 *)&v35[a1[6]];
  }
  else
  {
    v43 = a1[1];
    if ( v43 == 1 )
    {
      v42 = (__int64 *)SymCryptEcurveParamsV2ExtensionShortWeierstrass;
    }
    else if ( v43 == 2 )
    {
      v42 = (__int64 *)SymCryptEcurveParamsV2ExtensionTwistedEdwards;
    }
    else
    {
      v42 = 0LL;
      if ( v43 == 3 )
      {
        v42 = (__int64 *)SymCryptEcurveParamsV2ExtensionMontgomery;
      }
    }
  }
  *(_DWORD *)(v9 + 68) = *(_DWORD *)v42;
  v44 = *((_DWORD *)v42 + 1);
  *(_DWORD *)(v9 + 72) = v44;
  v45 = *((_DWORD *)v42 + 2);
  *(_DWORD *)(v9 + 76) = v45;
  *(_DWORD *)(v9 + 80) = *((_DWORD *)v42 + 3);
  if ( v44 > 0x20 || v44 && v44 + v45 > *(_DWORD *)(v9 + 24) + *(_DWORD *)(v9 + 64) )
  {
LABEL_45:
    SymCryptWipe(v9, (unsigned int)a3[3]);
    return 0LL;
  }
  return v9;
}
