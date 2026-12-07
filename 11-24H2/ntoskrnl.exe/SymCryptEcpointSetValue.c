/*
 * XREFs of SymCryptEcpointSetValue
 * Callers:
 *     SymCryptEckeySetValue
 *     SymCryptEcurveInitialize
 * Callees:
 *     SymCryptEcpointCreateEx
 *     SymCryptEcpointTransform
 *     SymCryptEcurveSizeofFieldElement
 *     SymCryptFdefSizeofModElementFromModulus
 *     SymCryptIntCreate
 *     SymCryptIntFromModulus
 *     SymCryptIntIsLessThan
 *     SymCryptIntSetValue
 *     SymCryptModElementSetValue
 *     SymCryptSizeofIntFromDigits
 */

__int64 __fastcall SymCryptEcpointSetValue(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        int a4,
        int a5,
        _BYTE *a6,
        unsigned int a7,
        _DWORD *a8,
        __int64 a9)
{
  int v12; // r14d
  unsigned __int64 v13; // rsi
  __int64 result; // rax
  __int64 v15; // r13
  unsigned int v16; // eax
  _DWORD *v17; // rsi
  unsigned int v18; // ebx
  __int64 v19; // rax
  _BYTE *v20; // r15
  int v21; // esi
  _DWORD *v22; // rcx
  __int64 v23; // rbx
  unsigned int v24; // [rsp+90h] [rbp+18h]

  v12 = SymCryptFdefSizeofModElementFromModulus(a1);
  v13 = *((unsigned int *)SymCryptEcpointFormatNumberofElements + a5);
  if ( a3 != (_DWORD)v13 * (unsigned int)SymCryptEcurveSizeofFieldElement(a1) )
  {
    return 32781LL;
  }
  v15 = a3 / v13;
  v16 = SymCryptSizeofIntFromDigits(v12, a3 % v13);
  v17 = SymCryptIntCreate(a8, v16, v12);
  v18 = 0;
  if ( !*((_DWORD *)SymCryptEcpointFormatNumberofElements + a5) )
  {
LABEL_7:
    v24 = 4 * *(_DWORD *)(a1 + 36) + 32;
    v20 = (_BYTE *)SymCryptEcpointCreateEx((__int64)a8, v24, a1, 4u);
    if ( v20 )
    {
      v21 = 0;
      if ( !*((_DWORD *)SymCryptEcpointFormatNumberofElements + a5) )
      {
        v23 = a9 - v24;
        return SymCryptEcpointTransform(a1, v20, a6, a5, 1, a7, (__int64)a8 + v24, v23);
      }
      while ( 1 )
      {
        v22 = &v20[*(_DWORD *)(a1 + 36) * v21 + 32];
        if ( !v22 )
        {
          break;
        }
        v23 = a9 - v24;
        result = SymCryptModElementSetValue(a2, v15, a4, *(_DWORD **)(a1 + 616), v22, (_DWORD *)((char *)a8 + v24), v23);
        if ( (_DWORD)result )
        {
          return result;
        }
        a2 += v15;
        if ( (unsigned int)++v21 >= *((_DWORD *)SymCryptEcpointFormatNumberofElements + a5) )
        {
          return SymCryptEcpointTransform(a1, v20, a6, a5, 1, a7, (__int64)a8 + v24, v23);
        }
      }
    }
    return 32780LL;
  }
  while ( 1 )
  {
    result = SymCryptIntSetValue(&a2[v15 * v18], v15, a4, (__int64)v17);
    if ( (_DWORD)result )
    {
      return result;
    }
    v19 = SymCryptIntFromModulus(*(_QWORD *)(a1 + 616));
    if ( !(unsigned int)SymCryptIntIsLessThan((__int64)v17, v19) )
    {
      return 32782LL;
    }
    if ( ++v18 >= *((_DWORD *)SymCryptEcpointFormatNumberofElements + a5) )
    {
      goto LABEL_7;
    }
  }
}
