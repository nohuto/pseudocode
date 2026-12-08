/*
 * XREFs of SymCryptRsaCoreDecCrt
 * Callers:
 *     SymCryptRsaPkcs1Sign
 * Callees:
 *     __security_check_cookie
 *     SymCryptCrtSolve
 *     SymCryptDivisorFromModulus
 *     SymCryptIntBitsizeOfValue
 *     SymCryptIntCreate
 *     SymCryptIntDivMod
 *     SymCryptIntGetValue
 *     SymCryptIntIsEqual
 *     SymCryptIntSetValue
 *     SymCryptIntSetValueUint64
 *     SymCryptIntToModElement
 *     SymCryptModElementCreate
 *     SymCryptModElementToInt
 *     SymCryptModExp
 *     SymCryptRsaCoreVerifyInput
 *     SymCryptSizeofIntFromDigits
 *     SymCryptSizeofModElementFromModulus
 */

__int64 __fastcall SymCryptRsaCoreDecCrt(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        int a4,
        int a5,
        _BYTE *a6,
        unsigned __int64 a7,
        _DWORD *a8,
        unsigned __int64 a9)
{
  bool v11; // zf
  __int64 result; // rax
  unsigned __int64 v13; // r13
  unsigned int v14; // eax
  __int64 v15; // rbp
  unsigned int v16; // eax
  unsigned int v17; // ecx
  __int64 *v18; // rdx
  __int64 v19; // r9
  __int64 v20; // r14
  unsigned __int64 v21; // rsi
  _DWORD *v22; // rbp
  __int64 v23; // r12
  _DWORD *v24; // rax
  _DWORD *v25; // rbp
  unsigned __int64 v26; // rsi
  _DWORD *v27; // rax
  __int64 v28; // r14
  _DWORD *v29; // rbp
  unsigned __int64 i; // rsi
  __int64 v31; // rax
  __int64 v32; // rbp
  __int64 v33; // rsi
  void *v34; // rbx
  _DWORD *v35; // rbp
  __int64 v36; // rsi
  unsigned int v37; // ecx
  __int64 v38; // r14
  _DWORD *v39; // rax
  unsigned int v40; // eax
  unsigned int v41; // [rsp+40h] [rbp-A8h]
  _DWORD *v42; // [rsp+40h] [rbp-A8h]
  unsigned int v43; // [rsp+48h] [rbp-A0h]
  unsigned int v44; // [rsp+4Ch] [rbp-9Ch]
  __int64 v45; // [rsp+50h] [rbp-98h]
  __int64 v46; // [rsp+58h] [rbp-90h]
  _DWORD *v49; // [rsp+70h] [rbp-78h]
  __int64 v50; // [rsp+80h] [rbp-68h] BYREF
  __int128 v51; // [rsp+88h] [rbp-60h] BYREF

  v50 = 0LL;
  v11 = *(_BYTE *)(a1 + 8) == 0;
  v51 = 0LL;
  if ( v11 )
  {
    return 32782LL;
  }
  v13 = a7;
  result = SymCryptRsaCoreVerifyInput(a1, a2, a3, a4, a7, a8);
  if ( !(_DWORD)result )
  {
    if ( *(_DWORD *)(a1 + 28) > 2u )
    {
      return 32782LL;
    }
    v14 = SymCryptSizeofIntFromDigits(*(_DWORD *)(a1 + 20));
    v15 = v14;
    v43 = v14;
    v16 = SymCryptSizeofIntFromDigits(*(_DWORD *)(a1 + 48));
    v17 = *(_DWORD *)(a1 + 28);
    v41 = v16;
    if ( v17 )
    {
      v18 = &v50;
      v19 = v17;
      do
      {
        *(_DWORD *)v18 = ((*(_DWORD *)((char *)v18 + a1 - (_QWORD)&v50 + 32) >> 9)
                        + (((*(_DWORD *)((_BYTE *)v18 + a1 - (_QWORD)&v50 + 32) & 0x1FFu) + 511) >> 9)) << 6;
        v18 = (__int64 *)((char *)v18 + 4);
        --v19;
      }
      while ( v19 );
    }
    v44 = SymCryptSizeofModElementFromModulus(*(_QWORD *)(a1 + 120));
    v20 = v15;
    v21 = a9 - v15;
    v49 = SymCryptIntCreate(a8, a9, *(_DWORD *)(a1 + 20));
    v22 = (_DWORD *)((char *)a8 + v15);
    v23 = (__int64)v49;
    v24 = SymCryptIntCreate(v22, v21, *(_DWORD *)(a1 + 20));
    v25 = (_DWORD *)((char *)v22 + v20);
    v26 = v21 - v20;
    v45 = (__int64)v24;
    v27 = SymCryptIntCreate(v25, v26, *(_DWORD *)(a1 + 48));
    v28 = 0LL;
    v29 = (_DWORD *)((char *)v25 + v41);
    v46 = (__int64)v27;
    for ( i = v26 - v41; (unsigned int)v28 < *(_DWORD *)(a1 + 28); i -= v31 )
    {
      *((_QWORD *)&v51 + v28) = SymCryptModElementCreate((__int64)v29, i, *(_QWORD *)(a1 + 8 * v28 + 128));
      v31 = *((unsigned int *)&v50 + v28);
      v28 = (unsigned int)(v28 + 1);
      v29 = (_DWORD *)((char *)v29 + v31);
    }
    v42 = SymCryptIntCreate(v29, i, *(_DWORD *)(a1 + 20));
    v32 = (__int64)v29 + v43;
    v33 = i - v43;
    v34 = (void *)SymCryptModElementCreate(v32, v33, *(_QWORD *)(a1 + 120));
    v35 = (_DWORD *)(v44 + v32);
    v36 = v33 - v44;
    result = SymCryptIntSetValue(a2, a3, a4, v45);
    if ( !(_DWORD)result )
    {
      v37 = *(_DWORD *)(a1 + 28);
      v38 = 0LL;
      if ( v37 )
      {
        do
        {
          v39 = (_DWORD *)SymCryptDivisorFromModulus(*(_QWORD *)(a1 + 8 * v38 + 128));
          SymCryptIntDivMod(v45, v39, 0LL, v46, v35, v36);
          SymCryptIntToModElement(v46, *(_QWORD *)(a1 + 8 * v38 + 128), *((void **)&v51 + v38), v35, v36);
          SymCryptModExp(
            *(_DWORD **)(a1 + 8 * v38 + 128),
            *((const void **)&v51 + v38),
            *(_QWORD *)(a1 + 8 * v38 + 168),
            *(_DWORD *)(a1 + 4 * v38 + 32),
            0,
            *((unsigned int **)&v51 + v38),
            (__int64)v35,
            v36);
          v37 = *(_DWORD *)(a1 + 28);
          v38 = (unsigned int)(v38 + 1);
        }
        while ( (unsigned int)v38 < v37 );
        v23 = (__int64)v49;
        v13 = a7;
      }
      result = SymCryptCrtSolve(
                 v37,
                 (PRKSEMAPHORE *)(a1 + 128),
                 (__int64 *)(a1 + 144),
                 (__int64 *)&v51,
                 0,
                 v23,
                 v35,
                 v36);
      if ( !(_DWORD)result )
      {
        SymCryptIntToModElement(v23, *(_QWORD *)(a1 + 120), v34, v35, v36);
        SymCryptIntSetValueUint64(*(_QWORD *)(a1 + 56), v46);
        v40 = SymCryptIntBitsizeOfValue(v46);
        SymCryptModExp(*(_DWORD **)(a1 + 120), v34, v46, v40, 1, (unsigned int *)v34, (__int64)v35, v36);
        SymCryptModElementToInt(*(PRKSEMAPHORE *)(a1 + 120), (__int64)v34, (__int64)v42, (__int64)v35, v36);
        if ( (unsigned int)SymCryptIntIsEqual(v45, (__int64)v42) )
        {
          return SymCryptIntGetValue(v23, a6, v13, a4);
        }
        else
        {
          return 32778LL;
        }
      }
    }
  }
  return result;
}
