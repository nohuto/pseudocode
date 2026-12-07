/*
 * XREFs of SymCryptEcDsaVerify
 * Callers:
 *     HashpVerifyEcdsaSignature
 *     SymCryptEcDsaSelftest
 * Callees:
 *     __security_check_cookie
 *     SymCryptCallbackAlloc
 *     SymCryptCallbackFree
 *     SymCryptDigitsFromBits
 *     SymCryptEcDsaTruncateHash
 *     SymCryptEcpointCreate
 *     SymCryptEcpointGetValue
 *     SymCryptEcpointIsZero
 *     SymCryptEcpointMultiScalarMul
 *     SymCryptEcurveDigitsofScalarMultiplier
 *     SymCryptEcurveSizeofFieldElement
 *     SymCryptIntCreate
 *     SymCryptIntFromModulus
 *     SymCryptIntIsLessThan
 *     SymCryptIntSetValue
 *     SymCryptIntToModElement
 *     SymCryptModElementCreate
 *     SymCryptModElementIsEqual
 *     SymCryptModElementIsZero
 *     SymCryptModElementToInt
 *     SymCryptModInv
 *     SymCryptModMul
 *     SymCryptSizeofEcpointFromCurve
 *     SymCryptSizeofIntFromDigits
 *     SymCryptSizeofModElementFromModulus
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptEcDsaVerify(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        unsigned __int8 *a4,
        unsigned __int64 a5,
        int a6,
        int a7)
{
  _DWORD *v7; // rbp
  __int64 v8; // rsi
  unsigned __int64 v9; // rdx
  bool v10; // zf
  unsigned int v11; // r15d
  int v12; // r12d
  __int64 v13; // rdi
  unsigned int v14; // eax
  int v15; // r10d
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // rdx
  __int64 v20; // rbx
  unsigned __int64 v21; // r11
  __int64 v22; // rdi
  unsigned __int64 v23; // rax
  _DWORD *v24; // rdi
  _DWORD *v25; // r15
  _DWORD *v26; // rax
  _DWORD *v27; // rdi
  _DWORD *v28; // rax
  __int64 v29; // rdi
  __int64 v30; // rax
  __int64 v31; // rdi
  __int64 v32; // rdi
  __int64 v33; // rbx
  __int64 v34; // rax
  __int64 v35; // rdi
  __int64 v36; // rax
  __int64 v37; // rdi
  __int64 v38; // rax
  __int64 v39; // rdi
  _DWORD *v40; // r12
  __int64 v41; // rax
  __int64 v42; // rax
  unsigned int v43; // ebx
  int IsEqual; // eax
  unsigned __int64 v46; // [rsp+50h] [rbp-D8h]
  unsigned int v47; // [rsp+58h] [rbp-D0h]
  _DWORD *v48; // [rsp+58h] [rbp-D0h]
  unsigned int v49; // [rsp+60h] [rbp-C8h]
  void *v50; // [rsp+60h] [rbp-C8h]
  unsigned int v51; // [rsp+68h] [rbp-C0h]
  _DWORD *v52; // [rsp+68h] [rbp-C0h]
  unsigned __int64 v53; // [rsp+70h] [rbp-B8h]
  __int128 v57; // [rsp+90h] [rbp-98h]
  _BYTE *v59; // [rsp+A8h] [rbp-80h]
  unsigned __int8 *v60; // [rsp+B0h] [rbp-78h]
  __int128 v61; // [rsp+B8h] [rbp-70h] BYREF
  __int128 v62; // [rsp+C8h] [rbp-60h] BYREF

  v7 = 0LL;
  v8 = *(_QWORD *)(a1 + 8);
  v9 = 0LL;
  v10 = (*(_DWORD *)a1 & 0x1000) == 0;
  v62 = 0LL;
  v61 = 0LL;
  if ( !v10 && (a7 & 0xFFFFFFF7) == 0 )
  {
    v11 = *(_DWORD *)(v8 + 16);
    if ( v11 <= *(_DWORD *)(v8 + 28) )
    {
      v11 = *(_DWORD *)(v8 + 28);
    }
    if ( v11 <= (unsigned int)SymCryptDigitsFromBits(4 * (int)a5) )
    {
      v11 = SymCryptDigitsFromBits(4 * (int)a5);
    }
    v12 = SymCryptEcurveDigitsofScalarMultiplier(v8);
    v13 = (unsigned int)SymCryptSizeofIntFromDigits(v11);
    v51 = SymCryptSizeofIntFromDigits(v12);
    v47 = SymCryptSizeofEcpointFromCurve(v8);
    v49 = SymCryptSizeofModElementFromModulus(*(_QWORD *)(v8 + 624));
    v14 = SymCryptEcurveSizeofFieldElement(v8);
    v15 = *(_DWORD *)(v8 + 28);
    v16 = *(unsigned int *)(v8 + 44);
    v17 = (unsigned int)(*(_DWORD *)(v8 + 48) + 2 * *(_DWORD *)(v8 + 52));
    v53 = v14;
    v18 = (unsigned int)((v15 << 8) + 64);
    if ( v17 <= v18 )
    {
      v17 = (unsigned int)v18;
    }
    v19 = (unsigned int)((*(_DWORD *)(v8 + 16) << 8) + 64);
    if ( v17 > v19 )
    {
      v19 = (unsigned int)v17;
    }
    v20 = (unsigned int)v13;
    v21 = v18 + (unsigned int)(v15 << 6) + 64LL + 2 * ((unsigned int)(v15 << 6) + 64LL) + (unsigned int)(v15 << 8);
    if ( v19 > v21 )
    {
      v21 = v19;
    }
    if ( v21 <= *(unsigned int *)(v8 + 56) )
    {
      v21 = *(unsigned int *)(v8 + 56);
    }
    if ( v21 > v16 )
    {
      v16 = v21;
    }
    v22 = v16 + v14 + 4 * v49 + v13 + 2 * v47 + 2 * v51;
    v46 = v22;
    v23 = SymCryptCallbackAlloc(v22);
    v7 = (_DWORD *)v23;
    if ( v23 )
    {
      v24 = (_DWORD *)(v20 + v16 + v23);
      v25 = SymCryptIntCreate((_DWORD *)(v16 + v23), (unsigned int)v20, v11);
      v26 = SymCryptIntCreate(v24, v51, v12);
      v27 = (_DWORD *)((char *)v24 + v51);
      *(_QWORD *)&v57 = v26;
      v28 = SymCryptIntCreate(v27, v51, v12);
      v29 = (__int64)v27 + v51;
      *((_QWORD *)&v57 + 1) = v28;
      v30 = SymCryptEcpointCreate(v29, v47, v8);
      v31 = v47 + v29;
      v59 = (_BYTE *)v30;
      SymCryptEcpointCreate(v31, v47, v8);
      v32 = v47 + v31;
      v33 = v49;
      v34 = SymCryptModElementCreate(v32, v49, *(_QWORD *)(v8 + 624));
      v35 = v49 + v32;
      v50 = (void *)v34;
      v36 = SymCryptModElementCreate(v35, (unsigned int)v33, *(_QWORD *)(v8 + 624));
      v37 = v33 + v35;
      v52 = (_DWORD *)v36;
      v38 = SymCryptModElementCreate(v37, (unsigned int)v33, *(_QWORD *)(v8 + 624));
      v39 = v33 + v37;
      v40 = (_DWORD *)v38;
      v48 = (_DWORD *)SymCryptModElementCreate(v39, (unsigned int)v33, *(_QWORD *)(v8 + 624));
      v60 = (unsigned __int8 *)(v33 + v39);
      if ( (unsigned int)SymCryptIntSetValue(a4, a5 >> 1, a6, (__int64)v25) )
      {
        goto LABEL_33;
      }
      v41 = SymCryptIntFromModulus(*(_QWORD *)(v8 + 624));
      if ( !(unsigned int)SymCryptIntIsLessThan((__int64)v25, v41) )
      {
        goto LABEL_33;
      }
      SymCryptIntToModElement((__int64)v25, *(_QWORD *)(v8 + 624), v52, v7, v16);
      if ( (unsigned int)SymCryptModElementIsZero(*(_QWORD *)(v8 + 624), v52) )
      {
        goto LABEL_33;
      }
      if ( (unsigned int)SymCryptIntSetValue(&a4[a5 >> 1], a5 >> 1, a6, (__int64)v25) )
      {
        goto LABEL_33;
      }
      v42 = SymCryptIntFromModulus(*(_QWORD *)(v8 + 624));
      if ( !(unsigned int)SymCryptIntIsLessThan((__int64)v25, v42) )
      {
        goto LABEL_33;
      }
      SymCryptIntToModElement((__int64)v25, *(_QWORD *)(v8 + 624), v40, v7, v16);
      if ( (unsigned int)SymCryptModElementIsZero(*(_QWORD *)(v8 + 624), v40)
        || (unsigned int)SymCryptModInv(*(_DWORD **)(v8 + 624), (__int64)v40, (__int64)v40, 1LL, (__int64)v7, v16)
        || (unsigned int)SymCryptEcDsaTruncateHash(v8, a2, a3, a7, v50, (__int64)v25, v7, v16)
        || (SymCryptModMul(*(_DWORD **)(v8 + 624), (__int64)v50, (__int64)v40, (__int64)v50, (__int64)v7, v16),
            SymCryptModMul(*(_DWORD **)(v8 + 624), (__int64)v52, (__int64)v40, (__int64)v48, (__int64)v7, v16),
            SymCryptModElementToInt(*(_DWORD **)(v8 + 624), (__int64)v50, v57, (__int64)v7, v16),
            SymCryptModElementToInt(*(_DWORD **)(v8 + 624), (__int64)v48, *((__int64 *)&v57 + 1), (__int64)v7, v16),
            *((_QWORD *)&v62 + 1) = *(_QWORD *)(a1 + 16),
            v61 = v57,
            (unsigned int)SymCryptEcpointMultiScalarMul(
                            v8,
                            (__int64)&v61,
                            (__int64)&v62,
                            2u,
                            1,
                            (__int64)v59,
                            (__int64)v7,
                            v16))
        || (unsigned int)SymCryptEcpointIsZero(v8, (__int64)v59, (__int64)v7, v16)
        || (unsigned int)SymCryptEcpointGetValue(v8, v59, 2, 1, v60, v53, 1u, (__int64)v7, v16)
        || (v43 = SymCryptIntSetValue(v60, v53, 2, (__int64)v25)) != 0 )
      {
LABEL_33:
        v9 = v46;
      }
      else
      {
        SymCryptIntToModElement((__int64)v25, *(_QWORD *)(v8 + 624), v48, v7, v16);
        IsEqual = SymCryptModElementIsEqual(*(_QWORD *)(v8 + 624), (__int64)v52, v48);
        v9 = v46;
        if ( IsEqual )
        {
LABEL_35:
          SymCryptWipe((__int64)v7, v9);
          SymCryptCallbackFree((__int64)v7);
          return v43;
        }
      }
    }
    else
    {
      v9 = v22;
    }
  }
  v43 = 32784;
  if ( v7 )
  {
    goto LABEL_35;
  }
  return v43;
}
