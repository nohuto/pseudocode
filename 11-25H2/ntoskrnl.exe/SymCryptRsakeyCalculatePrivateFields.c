/*
 * XREFs of SymCryptRsakeyCalculatePrivateFields
 * Callers:
 *     SymCryptRsakeySetValueInternal
 * Callees:
 *     __security_check_cookie
 *     SymCryptCrtGenerateInverses
 *     SymCryptDigitsFromBits
 *     SymCryptIntCopyMixedSize
 *     SymCryptIntCreate
 *     SymCryptIntDivMod
 *     SymCryptIntExtendedGcd
 *     SymCryptIntFromDivisor
 *     SymCryptIntFromModulus
 *     SymCryptIntIsEqual
 *     SymCryptIntIsEqualUint32
 *     SymCryptIntMulMixedSize
 *     SymCryptIntSetValueUint32
 *     SymCryptIntSetValueUint64
 *     SymCryptIntSubUint32
 *     SymCryptIntToDivisor
 */

__int64 __fastcall SymCryptRsakeyCalculatePrivateFields(
        __int64 a1,
        _DWORD *a2,
        _KSEMAPHORE *a3,
        __int64 a4,
        _DWORD *a5,
        __int64 a6,
        int a7)
{
  _KSEMAPHORE *v10; // rbp
  unsigned int Inverses; // edi
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 i; // rbx
  __int64 v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // rbp
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 j; // rbx
  __int64 v25; // rbx
  __int64 v26; // rax
  __int64 v27; // rax
  int IsEqual; // eax
  unsigned int v29; // ecx
  _DWORD *v32; // [rsp+58h] [rbp-100h]
  char v33; // [rsp+7Fh] [rbp-D9h] BYREF

  v10 = (_KSEMAPHORE *)SymCryptIntFromDivisor((__int64)a2);
  if ( (a7 & 0xFFFFFDFF) != 0 )
  {
    return 32782;
  }
  v12 = SymCryptDigitsFromBits(0x40u);
  v32 = SymCryptIntCreate((_DWORD *)((unsigned __int64)&v33 & 0xFFFFFFFFFFFFFFE0uLL), 0x80uLL, v12);
  Inverses = SymCryptCrtGenerateInverses(
               *(_DWORD *)(a1 + 28),
               (_KSEMAPHORE **)(a1 + 128),
               0,
               (void **)(a1 + 144),
               a5,
               a6);
  if ( Inverses )
  {
    return Inverses;
  }
  SymCryptIntSetValueUint32(1, (__int64)a3);
  v13 = 0LL;
  if ( *(_DWORD *)(a1 + 28) )
  {
    while ( 1 )
    {
      v14 = SymCryptIntFromModulus(*(_QWORD *)(a1 + 8 * v13 + 128));
      Inverses = SymCryptIntCopyMixedSize(v14, (__int64)v10);
      if ( Inverses )
      {
        break;
      }
      SymCryptIntSubUint32((__int64)v10, 1u, (__int64)v10);
      SymCryptIntMulMixedSize((__int64)v10, (__int64)a3, a4, (__int64)a5, a6);
      Inverses = SymCryptIntCopyMixedSize(a4, (__int64)a3);
      if ( Inverses )
      {
        break;
      }
      v13 = (unsigned int)(v13 + 1);
      if ( (unsigned int)v13 >= *(_DWORD *)(a1 + 28) )
      {
        goto LABEL_8;
      }
    }
  }
  else
  {
LABEL_8:
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 24); i = (unsigned int)(i + 1) )
    {
      v16 = *(_QWORD *)(a1 + 8 * i + 56);
      if ( v16 == 1 )
      {
        return 32782;
      }
      if ( (v16 & 1) == 0 )
      {
        return 32782;
      }
      SymCryptIntSetValueUint64(v16, (__int64)v10);
      SymCryptIntExtendedGcd(a3, v10, 2LL, (__int64)v32, 0LL, 0LL, *(_QWORD *)(a1 + 8 * i + 160), a5, a6);
      if ( !(unsigned int)SymCryptIntIsEqualUint32((__int64)v32, 1) )
      {
        return 32782;
      }
    }
    v17 = *(_DWORD *)(a1 + 28);
    v18 = 0LL;
    if ( v17 )
    {
      while ( 1 )
      {
        v19 = SymCryptIntFromDivisor((__int64)a2);
        v20 = SymCryptIntFromModulus(*(_QWORD *)(a1 + 8 * v18 + 128));
        Inverses = SymCryptIntCopyMixedSize(v20, v19);
        if ( Inverses )
        {
          break;
        }
        v21 = SymCryptIntFromDivisor((__int64)a2);
        v22 = SymCryptIntFromDivisor((__int64)a2);
        SymCryptIntSubUint32(v22, 1u, v21);
        v23 = SymCryptIntFromDivisor((__int64)a2);
        SymCryptIntToDivisor(v23, (__int64)a2, *(unsigned int *)(a1 + 24), 0LL, (__int64)a5, a6);
        for ( j = 0LL; (unsigned int)j < *(_DWORD *)(a1 + 24); j = (unsigned int)(j + 1) )
        {
          SymCryptIntDivMod(*(_QWORD *)(a1 + 8 * j + 160), a2, 0LL, (__int64)a3, a5, a6);
          Inverses = SymCryptIntCopyMixedSize(
                       (__int64)a3,
                       *(_QWORD *)(a1 + 8LL * (unsigned int)(v18 + *(_DWORD *)(a1 + 28) * j) + 168));
          if ( Inverses )
          {
            return Inverses;
          }
        }
        v17 = *(_DWORD *)(a1 + 28);
        v18 = (unsigned int)(v18 + 1);
        if ( (unsigned int)v18 >= v17 )
        {
          goto LABEL_19;
        }
      }
    }
    else
    {
LABEL_19:
      if ( (a7 & 0x200) != 0 )
      {
        return Inverses;
      }
      if ( v17 != 2 )
      {
        return 32782;
      }
      v25 = SymCryptIntFromModulus(*(_QWORD *)(a1 + 136));
      v26 = SymCryptIntFromModulus(*(_QWORD *)(a1 + 128));
      SymCryptIntMulMixedSize(v26, v25, a4, (__int64)a5, a6);
      v27 = SymCryptIntFromModulus(*(_QWORD *)(a1 + 120));
      IsEqual = SymCryptIntIsEqual(a4, v27);
      v29 = 0;
      if ( !IsEqual )
      {
        return 32782;
      }
      return v29;
    }
  }
  return Inverses;
}
