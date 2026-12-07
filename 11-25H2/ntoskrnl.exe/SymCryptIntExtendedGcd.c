/*
 * XREFs of SymCryptIntExtendedGcd
 * Callers:
 *     SymCryptCrtGenerateForTwoCoprimes
 *     SymCryptRsakeyCalculatePrimesFromPrivateExponent
 *     SymCryptRsakeyCalculatePrivateFields
 * Callees:
 *     KeReadStateSemaphore
 *     SymCryptDivisorCreate
 *     SymCryptIntAddMixedSize
 *     SymCryptIntBitsizeOfObject
 *     SymCryptIntConditionalCopy
 *     SymCryptIntConditionalSwap
 *     SymCryptIntCopyMixedSize
 *     SymCryptIntCreate
 *     SymCryptIntDivMod
 *     SymCryptIntFromDivisor
 *     SymCryptIntGetValueLsbits32
 *     SymCryptIntIsEqualUint32
 *     SymCryptIntMulMixedSize
 *     SymCryptIntSetValueUint32
 *     SymCryptIntShr1
 *     SymCryptIntSubMixedSize
 *     SymCryptIntSubSameSize
 *     SymCryptIntToDivisor
 *     SymCryptSizeofDivisorFromDigits
 *     SymCryptSizeofIntFromDigits
 */

void __fastcall SymCryptIntExtendedGcd(
        _KSEMAPHORE *a1,
        _KSEMAPHORE *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8,
        __int64 a9)
{
  unsigned int StateSemaphore; // ebx
  unsigned int v12; // eax
  _KSEMAPHORE *v13; // rcx
  LONG v14; // r15d
  __int64 v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // rbp
  _DWORD *v18; // r12
  __m128i *v19; // rax
  _DWORD *v20; // r12
  _DWORD *v21; // rax
  _DWORD *v22; // r12
  _DWORD *v23; // rax
  _DWORD *v24; // r12
  _DWORD *v25; // r13
  _DWORD *v26; // r12
  _DWORD *v27; // rax
  _DWORD *v28; // r12
  _DWORD *v29; // rsi
  __int64 v30; // rbp
  __int64 v31; // rdi
  __int64 v32; // r14
  __int64 v33; // r15
  int v34; // ebx
  int v35; // ecx
  int v36; // esi
  bool v37; // bl
  char v38; // bl
  unsigned int v39; // edi
  BOOL v40; // ebx
  unsigned int v41; // edi
  int v42; // ebx
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rbx
  __int64 v47; // rax
  __int64 v48; // rdi
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // [rsp+30h] [rbp-88h]
  __int64 v55; // [rsp+38h] [rbp-80h]
  _DWORD *v56; // [rsp+48h] [rbp-70h]
  __m128i *v57; // [rsp+50h] [rbp-68h]
  __m128i *v58; // [rsp+58h] [rbp-60h]
  const __m128i *v59; // [rsp+60h] [rbp-58h]
  _DWORD *v60; // [rsp+68h] [rbp-50h]
  _DWORD *v61; // [rsp+70h] [rbp-48h]

  StateSemaphore = KeReadStateSemaphore(a1);
  v12 = KeReadStateSemaphore(a2);
  v13 = a1;
  if ( StateSemaphore <= v12 )
  {
    v13 = a2;
  }
  v14 = KeReadStateSemaphore(v13);
  v15 = (unsigned int)SymCryptSizeofIntFromDigits(v14);
  v16 = (unsigned int)SymCryptSizeofIntFromDigits(2 * v14);
  v17 = (unsigned int)SymCryptSizeofDivisorFromDigits(v14);
  v58 = (__m128i *)SymCryptIntCreate(a8, (unsigned int)v15, v14);
  v18 = (_DWORD *)((char *)a8 + v15 + v15);
  v59 = (const __m128i *)SymCryptIntCreate((_DWORD *)((char *)a8 + v15), (unsigned int)v15, v14);
  v19 = (__m128i *)SymCryptIntCreate(v18, (unsigned int)v15, v14);
  v20 = (_DWORD *)((char *)v18 + v15);
  v57 = v19;
  v21 = SymCryptIntCreate(v20, (unsigned int)v15, v14);
  v22 = (_DWORD *)((char *)v20 + v15);
  v55 = (__int64)v21;
  v23 = SymCryptIntCreate(v22, (unsigned int)v16, 2 * v14);
  v24 = (_DWORD *)((char *)v22 + v16);
  v56 = v23;
  v61 = SymCryptDivisorCreate(v24, (unsigned int)v17, v14);
  v25 = v61;
  v26 = (_DWORD *)((char *)v24 + v17);
  v54 = SymCryptIntFromDivisor((__int64)v61);
  v27 = SymCryptDivisorCreate(v26, (unsigned int)v17, v14);
  v28 = (_DWORD *)((char *)v26 + v17);
  v60 = v27;
  v29 = v27;
  v30 = -4 * v15 - 2 * v17 - v16 + a9;
  SymCryptIntCopyMixedSize((__int64)a1, (__int64)v58);
  v31 = v54;
  SymCryptIntCopyMixedSize((__int64)a2, v54);
  SymCryptIntSetValueUint32(1, (__int64)v57);
  SymCryptIntSetValueUint32(0, v55);
  if ( !(unsigned int)SymCryptIntIsEqualUint32((__int64)v58, 0) && (SymCryptIntGetValueLsbits32(v54) & 1) != 0 )
  {
    v32 = a7;
    v33 = (__int64)v56;
    if ( !a7 || v56 )
    {
      v34 = SymCryptIntBitsizeOfObject((__int64)a1);
      v35 = SymCryptIntBitsizeOfObject((__int64)a2) + v34 - 1;
      if ( v35 )
      {
        v36 = v35;
        do
        {
          v37 = SymCryptIntSubSameSize((__int64)v58, v54, (__int64)v59);
          v38 = SymCryptIntGetValueLsbits32((__int64)v58) & v37 & 1;
          SymCryptIntConditionalSwap((__int64)v58, v54, v38);
          SymCryptIntConditionalSwap((__int64)v57, v55, v38);
          v39 = SymCryptIntGetValueLsbits32((__int64)v58) & 1;
          SymCryptIntSubSameSize((__int64)v58, v54, (__int64)v59);
          SymCryptIntConditionalCopy(v59, v58, v39);
          v40 = SymCryptIntSubSameSize((__int64)v57, v55, (__int64)v59);
          SymCryptIntConditionalCopy(v59, v57, v39);
          SymCryptIntAddMixedSize((__int64)v57, (__int64)a2, (__int64)v59);
          SymCryptIntConditionalCopy(v59, v57, v39 & v40);
          SymCryptIntShr1(0, (__int64)v58, (__int64)v58);
          v41 = SymCryptIntGetValueLsbits32((__int64)v57) & 1;
          v42 = SymCryptIntAddMixedSize((__int64)v57, (__int64)a2, (__int64)v59);
          SymCryptIntConditionalCopy(v59, v57, v41);
          SymCryptIntShr1(v41 & v42, (__int64)v57, (__int64)v57);
          --v36;
        }
        while ( v36 );
        v29 = v60;
        v32 = a7;
        v25 = v61;
        v33 = (__int64)v56;
        v31 = v54;
      }
      if ( a4 )
      {
        SymCryptIntCopyMixedSize(v31, a4);
      }
      if ( a5 || a6 || v32 )
      {
        v43 = SymCryptIntFromDivisor((__int64)v25);
        SymCryptIntCopyMixedSize(v54, v43);
        v44 = SymCryptIntFromDivisor((__int64)v25);
        SymCryptIntToDivisor(v44, (__int64)v25, 3LL, 0LL, (__int64)v28, v30);
        if ( a5 )
        {
          SymCryptIntMulMixedSize((__int64)a1, (__int64)a2, a5, (__int64)v28, v30);
          SymCryptIntDivMod(a5, v25, a5, 0LL, v28, v30);
        }
        if ( a6 )
        {
          v45 = SymCryptIntFromDivisor((__int64)v29);
          v46 = (__int64)a2;
          SymCryptIntDivMod((__int64)a2, v25, v45, 0LL, v28, v30);
          v47 = SymCryptIntFromDivisor((__int64)v29);
          SymCryptIntToDivisor(v47, (__int64)v29, 1LL, 0LL, (__int64)v28, v30);
          v48 = v55;
          SymCryptIntDivMod(v55, v29, 0LL, a6, v28, v30);
        }
        else
        {
          v46 = (__int64)a2;
          v48 = v55;
        }
        if ( v32 )
        {
          v49 = SymCryptIntFromDivisor((__int64)v29);
          SymCryptIntCopyMixedSize(v46, v49);
          v50 = SymCryptIntFromDivisor((__int64)v29);
          SymCryptIntToDivisor(v50, (__int64)v29, 1LL, 0LL, (__int64)v28, v30);
          SymCryptIntMulMixedSize(v48, (__int64)a1, v33, (__int64)v28, v30);
          SymCryptIntSubMixedSize(v33, v54, v33);
          SymCryptIntDivMod(v33, v29, v33, 0LL, v28, v30);
          v51 = SymCryptIntFromDivisor((__int64)v29);
          SymCryptIntCopyMixedSize((__int64)a1, v51);
          v52 = SymCryptIntFromDivisor((__int64)v29);
          SymCryptIntToDivisor(v52, (__int64)v29, 1LL, 0LL, (__int64)v28, v30);
          SymCryptIntDivMod(v33, v29, 0LL, v32, v28, v30);
          v53 = SymCryptIntFromDivisor((__int64)v29);
          SymCryptIntSubMixedSize(v53, v32, v32);
        }
      }
    }
  }
}
