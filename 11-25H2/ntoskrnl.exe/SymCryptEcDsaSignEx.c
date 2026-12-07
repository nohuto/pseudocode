/*
 * XREFs of SymCryptEcDsaSignEx
 * Callers:
 *     SymCryptEcDsaSelftest
 * Callees:
 *     SymCryptCallbackAlloc
 *     SymCryptCallbackFree
 *     SymCryptEcDsaTruncateHash
 *     SymCryptEcpointCreate
 *     SymCryptEcpointGetValue
 *     SymCryptEcpointScalarMul
 *     SymCryptEcpointSetRandom
 *     SymCryptEcurveDigitsofScalarMultiplier
 *     SymCryptEcurveSizeofFieldElement
 *     SymCryptIntCopy
 *     SymCryptIntCreate
 *     SymCryptIntFromModulus
 *     SymCryptIntIsEqualUint32
 *     SymCryptIntIsLessThan
 *     SymCryptIntToModElement
 *     SymCryptModAdd
 *     SymCryptModElementCreate
 *     SymCryptModElementGetValue
 *     SymCryptModElementIsZero
 *     SymCryptModElementSetValue
 *     SymCryptModInv
 *     SymCryptModMul
 *     SymCryptSizeofEcpointFromCurve
 *     SymCryptSizeofIntFromDigits
 *     SymCryptSizeofModElementFromModulus
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptEcDsaSignEx(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        _BYTE *a7,
        unsigned __int64 a8)
{
  __int64 v8; // r14
  int v10; // ebx
  __int64 v11; // rbp
  __int64 v12; // rsi
  unsigned int v13; // edi
  unsigned int v14; // eax
  unsigned __int64 v15; // r12
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r15
  unsigned __int64 v18; // rbx
  __int64 v19; // r11
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // r8
  __int64 v23; // rcx
  unsigned __int64 v24; // r11
  __int64 v25; // rbx
  unsigned __int64 v26; // rdi
  unsigned __int64 v27; // rax
  _DWORD *v28; // rbp
  unsigned int Value; // ebx
  _DWORD *v30; // rsi
  _DWORD *v31; // rdi
  _DWORD *v32; // rax
  __int64 v33; // rsi
  __int64 v34; // rax
  __int64 v35; // rsi
  __int64 v36; // rax
  __int64 v37; // rsi
  __int64 v38; // rax
  __int64 v39; // rsi
  __int64 v40; // rax
  __int64 v41; // rsi
  _DWORD *v42; // r12
  int v43; // edi
  __int64 v44; // rax
  __int64 v45; // rsi
  int IsZero; // ebx
  int v48; // [rsp+50h] [rbp-88h]
  _DWORD *v49; // [rsp+50h] [rbp-88h]
  int v50; // [rsp+58h] [rbp-80h]
  void *v51; // [rsp+58h] [rbp-80h]
  unsigned int v52; // [rsp+60h] [rbp-78h]
  __int64 v53; // [rsp+68h] [rbp-70h]
  void *v54; // [rsp+68h] [rbp-70h]
  int v55; // [rsp+70h] [rbp-68h]
  _BYTE *v56; // [rsp+78h] [rbp-60h]
  __int64 v57; // [rsp+80h] [rbp-58h]
  unsigned __int64 v58; // [rsp+88h] [rbp-50h]
  unsigned __int8 *v59; // [rsp+90h] [rbp-48h]
  unsigned __int64 v60; // [rsp+98h] [rbp-40h]
  unsigned int v64; // [rsp+108h] [rbp+30h]

  v8 = *(_QWORD *)(a1 + 8);
  v52 = a6 & 1;
  v55 = a6 & 8;
  if ( (*(_DWORD *)a1 & 0x1000) == 0 || (a6 & 0xFFFFFFF6) != 0 || !*(_BYTE *)(a1 + 4) )
  {
    Value = 32782;
    goto LABEL_36;
  }
  v10 = *(_DWORD *)(v8 + 28);
  v48 = v10;
  v50 = SymCryptEcurveDigitsofScalarMultiplier(v8);
  v11 = (unsigned int)SymCryptSizeofIntFromDigits(v10);
  v12 = (unsigned int)SymCryptSizeofIntFromDigits(v50);
  v13 = SymCryptSizeofEcpointFromCurve(v8);
  v64 = SymCryptSizeofModElementFromModulus(*(_QWORD *)(v8 + 624));
  v14 = SymCryptEcurveSizeofFieldElement(v8);
  v15 = (unsigned int)v12;
  v16 = (unsigned int)(*(_DWORD *)(v8 + 48) + *(_DWORD *)(v8 + 52));
  v17 = *(unsigned int *)(v8 + 56);
  v18 = v14;
  v19 = (unsigned int)(*(_DWORD *)(v8 + 28) << 8);
  v20 = (unsigned int)(v19 + 64);
  v21 = v20;
  v58 = v18;
  if ( v16 > (unsigned int)v20 )
  {
    v21 = (unsigned int)v16;
  }
  v53 = v11;
  v22 = (unsigned int)((*(_DWORD *)(v8 + 16) << 8) + 64);
  if ( v21 > v22 )
  {
    v22 = (unsigned int)v21;
  }
  v23 = (unsigned int)v18;
  v24 = (unsigned int)(*(_DWORD *)(v8 + 28) << 6)
      + 64LL
      + v20
      + 2 * ((unsigned int)(*(_DWORD *)(v8 + 28) << 6) + 64LL)
      + v19;
  v25 = v13;
  v26 = (unsigned int)v11;
  if ( v22 > v24 )
  {
    v24 = v22;
  }
  if ( v24 > v17 )
  {
    v17 = v24;
  }
  v60 = v23 + v25 + v12 + v11 + v17 + 4 * v64;
  v27 = SymCryptCallbackAlloc(v60);
  v28 = (_DWORD *)v27;
  if ( !v27 )
  {
    Value = 32783;
LABEL_36:
    SymCryptWipe((__int64)a7, a8);
    return Value;
  }
  v30 = (_DWORD *)(v53 + v17 + v27);
  v31 = SymCryptIntCreate((_DWORD *)(v17 + v27), v26, v48);
  v32 = SymCryptIntCreate(v30, v15, v50);
  v33 = (__int64)v30 + v15;
  v57 = (__int64)v32;
  v34 = SymCryptEcpointCreate(v33, v25, v8);
  v35 = v25 + v33;
  v56 = (_BYTE *)v34;
  v36 = SymCryptModElementCreate(v35, v64, *(_QWORD *)(v8 + 624));
  v37 = v64 + v35;
  v54 = (void *)v36;
  v38 = SymCryptModElementCreate(v37, v64, *(_QWORD *)(v8 + 624));
  v39 = v64 + v37;
  v49 = (_DWORD *)v38;
  v40 = SymCryptModElementCreate(v39, v64, *(_QWORD *)(v8 + 624));
  v41 = v64 + v39;
  v42 = (_DWORD *)v40;
  v51 = (void *)SymCryptModElementCreate(v41, v64, *(_QWORD *)(v8 + 624));
  v59 = (unsigned __int8 *)(v64 + v41);
  Value = SymCryptEcDsaTruncateHash(v8, a2, a3, v55, v54, (__int64)v31, v28, v17);
  if ( !Value )
  {
    v43 = 0;
    if ( !a4 )
    {
      v45 = a1;
      goto LABEL_21;
    }
    if ( (unsigned int)SymCryptIntIsEqualUint32(a4, 0)
      || (v44 = SymCryptIntFromModulus(*(_QWORD *)(v8 + 624)), !(unsigned int)SymCryptIntIsLessThan(a4, v44)) )
    {
LABEL_30:
      Value = 32782;
    }
    else
    {
      SymCryptIntCopy(a4, v57);
      SymCryptIntToModElement(v57, *(_QWORD *)(v8 + 624), v51, v28, v17);
      Value = SymCryptEcpointScalarMul(v8, v57, 0LL, 0, (__int64)v56, (__int64)v28, v17);
      if ( !Value )
      {
        v45 = a1;
        while ( 1 )
        {
          Value = SymCryptModInv(*(_DWORD **)(v8 + 624), (__int64)v51, (__int64)v51, v52, (__int64)v28, v17);
          if ( Value )
          {
            break;
          }
          Value = SymCryptEcpointGetValue(v8, v56, 2, 1, v59, v58, v52, (__int64)v28, v17);
          if ( Value )
          {
            break;
          }
          Value = SymCryptModElementSetValue(v59, v58, 2, *(_DWORD **)(v8 + 624), v49, v28, v60);
          if ( Value )
          {
            break;
          }
          SymCryptIntToModElement(*(_QWORD *)(v45 + 24), *(_QWORD *)(v8 + 624), v42, v28, v17);
          if ( *(_DWORD *)(v8 + 64) )
          {
            do
            {
              SymCryptModAdd(*(_DWORD **)(v8 + 624), (__int64)v42, (__int64)v42, (__int64)v42, (__int64)v28, v17);
              ++Value;
            }
            while ( Value < *(_DWORD *)(v8 + 64) );
          }
          SymCryptModMul(*(_DWORD **)(v8 + 624), (__int64)v49, (__int64)v42, (__int64)v42, (__int64)v28, v17);
          SymCryptModAdd(*(_DWORD **)(v8 + 624), (__int64)v54, (__int64)v42, (__int64)v42, (__int64)v28, v17);
          SymCryptModMul(*(_DWORD **)(v8 + 624), (__int64)v42, (__int64)v51, (__int64)v42, (__int64)v28, v17);
          IsZero = SymCryptModElementIsZero(*(_QWORD *)(v8 + 624), v42);
          if ( !((unsigned int)SymCryptModElementIsZero(*(_QWORD *)(v8 + 624), v49) | IsZero) )
          {
            Value = SymCryptModElementGetValue(*(_QWORD *)(v8 + 624), (__int64)v49, a7, a8 >> 1, a5, (__int64)v28, v17);
            if ( !Value )
            {
              Value = SymCryptModElementGetValue(
                        *(_QWORD *)(v8 + 624),
                        (__int64)v42,
                        &a7[a8 >> 1],
                        a8 >> 1,
                        a5,
                        (__int64)v28,
                        v17);
            }
            break;
          }
          if ( a4 )
          {
            goto LABEL_30;
          }
          if ( (unsigned int)++v43 >= 0x64 )
          {
            goto LABEL_30;
          }
LABEL_21:
          SymCryptEcpointSetRandom(v8, v57, (__int64)v56, (__int64)v28, v17);
          SymCryptIntToModElement(v57, *(_QWORD *)(v8 + 624), v51, v28, v17);
        }
      }
    }
  }
  SymCryptWipe((__int64)v28, v60);
  SymCryptCallbackFree((__int64)v28);
  if ( Value )
  {
    goto LABEL_36;
  }
  return Value;
}
