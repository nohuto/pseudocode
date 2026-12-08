/*
 * XREFs of SymCryptCrtSolve
 * Callers:
 *     SymCryptRsaCoreDecCrt
 * Callees:
 *     KeReadStateSemaphore
 *     SymCryptIntAddMixedSize
 *     SymCryptIntCopyMixedSize
 *     SymCryptIntCreate
 *     SymCryptIntFromModulus
 *     SymCryptIntMulMixedSize
 *     SymCryptIntToModElement
 *     SymCryptModElementCreate
 *     SymCryptModElementToInt
 *     SymCryptModMul
 *     SymCryptModSub
 *     SymCryptSizeofIntFromDigits
 *     SymCryptSizeofModElementFromModulus
 */

__int64 __fastcall SymCryptCrtSolve(
        int a1,
        PRKSEMAPHORE *a2,
        __int64 *a3,
        __int64 *a4,
        int a5,
        __int64 a6,
        _DWORD *a7,
        __int64 a8)
{
  unsigned int StateSemaphore; // ebx
  _KSEMAPHORE *v10; // rcx
  LONG v11; // ebx
  __int64 v12; // rdi
  unsigned int v13; // r13d
  __int64 v14; // rsi
  _DWORD *v15; // rax
  __int64 v16; // rbp
  __int64 v17; // rdi
  __int64 v18; // r15
  __int64 v19; // rax
  _DWORD *v20; // rbp
  _DWORD *v21; // rax
  _DWORD *v22; // rbp
  __int64 v23; // rdi
  __int64 v24; // r13
  __int64 v25; // rax
  unsigned int v26; // ebx
  unsigned int v29; // [rsp+88h] [rbp+10h]
  void *v30; // [rsp+88h] [rbp+10h]

  StateSemaphore = KeReadStateSemaphore(*a2);
  if ( StateSemaphore <= KeReadStateSemaphore(a2[1]) )
  {
    v10 = a2[1];
  }
  else
  {
    v10 = *a2;
  }
  v11 = KeReadStateSemaphore(v10);
  v12 = (unsigned int)SymCryptSizeofIntFromDigits(v11);
  v29 = SymCryptSizeofModElementFromModulus((__int64)*a2);
  v13 = SymCryptSizeofIntFromDigits(2 * v11);
  if ( !v13 )
  {
    return 32782;
  }
  v14 = (unsigned int)v12;
  v15 = SymCryptIntCreate(a7, (unsigned int)v12, v11);
  v16 = (__int64)a7 + v12;
  v17 = v29;
  v18 = (__int64)v15;
  v19 = SymCryptModElementCreate(v16, v29, (__int64)*a2);
  v20 = (_DWORD *)(v29 + v16);
  v30 = (void *)v19;
  v21 = SymCryptIntCreate(v20, v13, 2 * v11);
  v22 = (_DWORD *)((char *)v20 + v13);
  v23 = a8 - (v14 + v13 + v17);
  v24 = (__int64)v21;
  if ( a1 != 2 )
  {
    return 32782;
  }
  SymCryptModElementToInt(a2[1], a4[1], v18, (__int64)v22, v23);
  SymCryptIntToModElement(v18, (__int64)*a2, v30, v22, v23);
  SymCryptModSub(*a2, *a4);
  SymCryptModMul(*a2, *a3);
  SymCryptModElementToInt(*a2, (__int64)v30, v18, (__int64)v22, v23);
  v25 = SymCryptIntFromModulus((__int64)a2[1]);
  SymCryptIntMulMixedSize(v18, v25, v24, (__int64)v22, v23);
  v26 = SymCryptIntCopyMixedSize(v24, a6);
  if ( !v26 )
  {
    SymCryptModElementToInt(a2[1], a4[1], v18, (__int64)v22, v23);
    if ( (unsigned int)SymCryptIntAddMixedSize(v18, a6, a6) )
    {
      return 32782;
    }
  }
  return v26;
}
