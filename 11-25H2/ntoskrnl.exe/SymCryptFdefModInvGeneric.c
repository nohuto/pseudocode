/*
 * XREFs of SymCryptFdefModInvGeneric
 * Callers:
 *     SymCryptFdef369ModInvMontgomery
 *     SymCryptFdefModInvMontgomery
 *     SymCryptFdefModInvMontgomery256
 * Callees:
 *     __security_check_cookie
 *     SymCryptFdefModDivSmallPow2
 *     SymCryptFdefModElementSetValueUint32Generic
 *     SymCryptFdefModElementToIntGeneric
 *     SymCryptIntCopy
 *     SymCryptIntCreate
 *     SymCryptIntDivPow2
 *     SymCryptIntFromModulus
 *     SymCryptIntGetValueLsbits32
 *     SymCryptIntIsEqualUint32
 *     SymCryptIntNeg
 *     SymCryptIntSubSameSize
 *     SymCryptModElementCopy
 *     SymCryptModElementCreate
 *     SymCryptModMul
 *     SymCryptModSetRandom
 *     SymCryptModSub
 *     SymCryptSizeofIntFromDigits
 *     SymCryptSizeofModElementFromModulus
 */

__int64 __fastcall SymCryptFdefModInvGeneric(__int64 a1, void *a2, void *a3, char a4, __int64 a5, __int64 a6)
{
  unsigned int v6; // esi
  int v7; // r15d
  __int64 v9; // rdi
  __int64 v10; // r13
  __int64 v11; // rax
  __int64 v12; // r13
  unsigned int *v13; // r14
  __int64 v14; // r12
  _DWORD *v15; // r13
  unsigned __int64 v16; // rdi
  _DWORD *v17; // rax
  _DWORD *v18; // r13
  __int64 v19; // r15
  _DWORD *v20; // rax
  _DWORD *v21; // r13
  __int64 v22; // r12
  _DWORD *v23; // r13
  __int64 v24; // rax
  unsigned __int8 ValueLsbits32; // di
  BOOL v26; // edi
  int v27; // ebx
  __int64 v28; // rbx
  unsigned int *v29; // rdx
  __int64 v31; // rdi
  unsigned int v32; // eax
  __int64 v33; // rax
  __int64 v34; // rax
  _DWORD *v36; // [rsp+38h] [rbp-80h]
  __int64 v37; // [rsp+40h] [rbp-78h]
  void *v39; // [rsp+50h] [rbp-68h]
  unsigned int *v41; // [rsp+60h] [rbp-58h]
  __int64 v42; // [rsp+68h] [rbp-50h]
  int v43; // [rsp+70h] [rbp-48h]
  int v44; // [rsp+70h] [rbp-48h]
  BOOL v45; // [rsp+70h] [rbp-48h]

  v6 = 0;
  v7 = *(_DWORD *)(a1 + 4);
  v43 = v7;
  if ( (*(_BYTE *)(a1 + 12) & 9) != 9 )
  {
    return 32782;
  }
  v9 = (unsigned int)SymCryptSizeofModElementFromModulus(a1);
  v42 = SymCryptModElementCreate(a5, v9, a1);
  v10 = v9 + v9 + a5;
  v39 = (void *)SymCryptModElementCreate(v9 + a5, (unsigned int)v9, a1);
  v11 = SymCryptModElementCreate(v10, (unsigned int)v9, a1);
  v12 = v9 + v10;
  v13 = (unsigned int *)v11;
  v14 = a6 - (unsigned int)(4 * v9);
  v41 = (unsigned int *)SymCryptModElementCreate(v12, (unsigned int)v9, a1);
  v15 = (_DWORD *)(v9 + v12);
  v16 = (unsigned int)SymCryptSizeofIntFromDigits(v7);
  v17 = SymCryptIntCreate(v15, v16, v7);
  v18 = (_DWORD *)((char *)v15 + v16);
  v19 = (__int64)v17;
  v20 = SymCryptIntCreate(v18, (unsigned int)v16, v43);
  v21 = (_DWORD *)((char *)v18 + v16);
  v37 = (__int64)v20;
  v36 = SymCryptIntCreate(v21, (unsigned int)v16, v43);
  v22 = v14 - (unsigned int)(3 * v16);
  v23 = (_DWORD *)((char *)v21 + v16);
  if ( (a4 & 1) == 0 )
  {
    SymCryptModSetRandom((int *)a1, v42, 6, v23, v22);
  }
  SymCryptModElementCopy(a1, a2, v39);
  SymCryptFdefModElementToIntGeneric(a1, v39, v19, (__int64)v23, v22);
  v24 = SymCryptIntFromModulus(a1);
  SymCryptIntCopy(v24, v37);
  ValueLsbits32 = SymCryptIntGetValueLsbits32(v37);
  v26 = (((unsigned __int8)SymCryptIntGetValueLsbits32(v19) | ValueLsbits32) & 1) == 0;
  v27 = v26 | SymCryptIntIsEqualUint32(v37, 0);
  if ( v27 | (unsigned int)SymCryptIntIsEqualUint32(v19, 0) )
  {
    return 32782;
  }
  else
  {
    v28 = v37;
    if ( (unsigned int)SymCryptIntIsEqualUint32(v37, 2) )
    {
      v29 = (unsigned int *)a2;
    }
    else
    {
      SymCryptFdefModElementSetValueUint32Generic(1u, (_DWORD *)a1, v13, (__int64)v23, v22);
      v31 = (__int64)v41;
      SymCryptFdefModElementSetValueUint32Generic(0, (_DWORD *)a1, v41, (__int64)v23, v22);
      while ( 1 )
      {
        while ( 1 )
        {
          v32 = SymCryptIntGetValueLsbits32(v19);
          if ( (v32 & 1) != 0 )
          {
            break;
          }
          if ( v32 )
          {
            _BitScanForward(&v32, v32);
          }
          else
          {
            v32 = 32;
          }
          v44 = v32;
          SymCryptIntDivPow2(v19, v32, v19);
          SymCryptFdefModDivSmallPow2(a1, v13, v44, v13);
        }
        if ( (unsigned int)SymCryptIntIsEqualUint32(v19, 1) )
        {
          break;
        }
        v45 = SymCryptIntSubSameSize(v28, v19, (__int64)v36);
        if ( (unsigned int)SymCryptIntIsEqualUint32((__int64)v36, 0) )
        {
          return 32782;
        }
        if ( v45 )
        {
          SymCryptIntNeg((__int64)v36, v19);
          v34 = (__int64)v13;
        }
        else
        {
          SymCryptIntCopy((__int64)v36, v28);
          v33 = v28;
          v28 = v19;
          v19 = v33;
          v34 = v31;
          v31 = (__int64)v13;
          v13 = (unsigned int *)v34;
        }
        SymCryptModSub((_DWORD *)a1, v34, v31, v34, (__int64)v23, v22);
      }
      SymCryptModMul((_DWORD *)a1, (__int64)v13, (__int64)v39, v31, (__int64)v23, v22);
      v29 = v13;
    }
    SymCryptModElementCopy(a1, v29, a3);
  }
  return v6;
}
