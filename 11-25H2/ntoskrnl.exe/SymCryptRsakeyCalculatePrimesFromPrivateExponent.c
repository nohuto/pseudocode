/*
 * XREFs of SymCryptRsakeyCalculatePrimesFromPrivateExponent
 * Callers:
 *     SymCryptRsakeySetValueInternal
 * Callees:
 *     __security_check_cookie
 *     SymCryptDigitsFromBits
 *     SymCryptDivisorFromModulus
 *     SymCryptIntBitsizeOfValue
 *     SymCryptIntCopyMixedSize
 *     SymCryptIntCreate
 *     SymCryptIntDivMod
 *     SymCryptIntDivPow2
 *     SymCryptIntExtendedGcd
 *     SymCryptIntFromModulus
 *     SymCryptIntGetValueLsbits32
 *     SymCryptIntGetValueLsbits64
 *     SymCryptIntIsEqualUint32
 *     SymCryptIntIsLessThan
 *     SymCryptIntMulMixedSize
 *     SymCryptIntSetValue
 *     SymCryptIntSetValueUint64
 *     SymCryptIntSubUint32
 *     SymCryptIntToModulus
 *     SymCryptModElementCreate
 *     SymCryptModElementIsEqual
 *     SymCryptModElementSetValueNegUint32
 *     SymCryptModElementSetValueUint32
 *     SymCryptModElementToInt
 *     SymCryptModExp
 *     SymCryptModSetRandom
 *     SymCryptModSquare
 *     SymCryptRsakeyCreateAllObjects
 *     SymCryptSizeofIntFromDigits
 */

__int64 __fastcall SymCryptRsakeyCalculatePrimesFromPrivateExponent(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        int a4,
        _DWORD *a5,
        int a6)
{
  int v6; // edi
  unsigned int v8; // eax
  __int64 v9; // rbx
  int v10; // esi
  unsigned int v11; // eax
  __int64 v12; // r12
  int v13; // ebp
  unsigned int v14; // r13d
  _DWORD *v15; // rdi
  _DWORD *v16; // r14
  _DWORD *v17; // rax
  __int64 v18; // r14
  __int64 v19; // r12
  __int64 v20; // rax
  __int64 v21; // r14
  __int64 v22; // rbp
  __int64 v23; // r14
  __int64 v24; // rax
  __int64 v25; // r14
  __int64 v26; // rax
  _DWORD *v27; // r14
  __int64 v28; // rax
  __int64 v29; // rax
  unsigned int v30; // esi
  __int64 ValueLsbits64; // rax
  unsigned __int64 v32; // rax
  __int64 v33; // rbx
  unsigned int v35; // [rsp+50h] [rbp-98h]
  unsigned int v38; // [rsp+64h] [rbp-84h]
  unsigned int *v39; // [rsp+68h] [rbp-80h]
  _DWORD *v40; // [rsp+70h] [rbp-78h]
  _DWORD *v42; // [rsp+80h] [rbp-68h]
  unsigned int v43; // [rsp+88h] [rbp-60h]

  v6 = *(_DWORD *)(a1 + 20);
  v8 = SymCryptSizeofIntFromDigits(v6);
  v9 = v8;
  v43 = v8;
  v10 = SymCryptDigitsFromBits(0x40u);
  v11 = SymCryptSizeofIntFromDigits(v10);
  v12 = v11;
  v13 = v10 + v6;
  v38 = v11;
  v35 = SymCryptSizeofIntFromDigits(v10 + v6);
  v14 = ((*(_DWORD *)(a1 + 16) >> 9) + (((*(_DWORD *)(a1 + 16) & 0x1FFu) + 511) >> 9)) << 6;
  v15 = SymCryptIntCreate(a5, (unsigned int)v9, v6);
  v16 = (_DWORD *)((char *)a5 + v9 + v12);
  v42 = SymCryptIntCreate((_DWORD *)((char *)a5 + v9), (unsigned int)v12, v10);
  v17 = SymCryptIntCreate(v16, v35, v13);
  v18 = (__int64)v16 + v35;
  v19 = (__int64)v17;
  v20 = SymCryptModElementCreate(v18, v14, *(_QWORD *)(a1 + 120));
  v21 = v14 + v18;
  v22 = v20;
  SymCryptModElementCreate(v21, v14, *(_QWORD *)(a1 + 120));
  v23 = v14 + v21;
  v24 = SymCryptModElementCreate(v23, v14, *(_QWORD *)(a1 + 120));
  v25 = v14 + v23;
  v39 = (unsigned int *)v24;
  v26 = SymCryptModElementCreate(v25, v14, *(_QWORD *)(a1 + 120));
  v27 = (_DWORD *)(v14 + v25);
  v40 = (_DWORD *)v26;
  v28 = SymCryptIntFromModulus(*(_QWORD *)(a1 + 120));
  if ( (SymCryptIntGetValueLsbits32(v28) & 1) != 0 && !(unsigned int)SymCryptIntSetValue(a2, a3, a4, (__int64)v15) )
  {
    v29 = SymCryptIntFromModulus(*(_QWORD *)(a1 + 120));
    if ( (unsigned int)SymCryptIntIsLessThan((__int64)v15, v29) )
    {
      SymCryptIntSetValueUint64(*(_QWORD *)(a1 + 56), (__int64)v42);
      SymCryptIntBitsizeOfValue((__int64)v42);
      v30 = a6 - 4 * v14 - v35 - v38 - v43;
      SymCryptIntMulMixedSize((__int64)v15, (__int64)v42, v19, (__int64)v27, v30);
      ValueLsbits64 = SymCryptIntGetValueLsbits64(v19);
      if ( (ValueLsbits64 & 1) != 0 )
      {
        v32 = ValueLsbits64 - 1;
        if ( v32 )
        {
          _BitScanForward64((unsigned __int64 *)&v33, v32);
          if ( (_DWORD)v33 != 64 )
          {
            SymCryptIntDivPow2(v19, (unsigned int)v33, v19);
            SymCryptModElementSetValueUint32(1u, *(_DWORD **)(a1 + 120), v39, (__int64)v27, v30);
            SymCryptModElementSetValueNegUint32(1u, *(_DWORD **)(a1 + 120), v40, (__int64)v27, v30);
            SymCryptModSetRandom(*(int **)(a1 + 120), v22, 0, v27, v30);
          }
        }
      }
    }
  }
  return 32782LL;
}
