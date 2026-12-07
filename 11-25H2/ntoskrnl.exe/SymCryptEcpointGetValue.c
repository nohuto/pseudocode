/*
 * XREFs of SymCryptEcpointGetValue
 * Callers:
 *     SymCryptEcDhSecretAgreement
 *     SymCryptEcDsaSignEx
 *     SymCryptEcDsaVerify
 * Callees:
 *     SymCryptEcpointCreateEx
 *     SymCryptEcpointTransform
 *     SymCryptEcurveSizeofFieldElement
 *     SymCryptModElementGetValue
 */

__int64 __fastcall SymCryptEcpointGetValue(
        __int64 a1,
        _BYTE *a2,
        int a3,
        int a4,
        _BYTE *a5,
        unsigned __int64 a6,
        unsigned int a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v11; // rbp
  unsigned __int64 v12; // rdi
  __int64 result; // rax
  unsigned __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // r15
  _BYTE *v17; // r12
  __int64 v18; // r13
  __int64 v19; // r14
  int v20; // ebx
  __int64 v22; // rdx

  v11 = a4;
  v12 = *((unsigned int *)SymCryptEcpointFormatNumberofElements + a4);
  if ( a6 != (_DWORD)v12 * (unsigned int)SymCryptEcurveSizeofFieldElement(a1) )
  {
    return 32781LL;
  }
  v14 = a6 / v12;
  v15 = (unsigned int)(4 * *(_DWORD *)(a1 + 36) + 32);
  v16 = v14;
  v17 = (_BYTE *)SymCryptEcpointCreateEx(a8, v15, a1, 4u);
  if ( !v17 )
  {
    return 32780LL;
  }
  v18 = v15 + a8;
  v19 = a9 - v15;
  result = SymCryptEcpointTransform(a1, a2, v17, a4, 0, a7, v15 + a8, a9 - v15);
  if ( !(_DWORD)result )
  {
    v20 = 0;
    if ( *((_DWORD *)SymCryptEcpointFormatNumberofElements + v11) )
    {
      while ( 1 )
      {
        v22 = (__int64)&v17[*(_DWORD *)(a1 + 36) * v20 + 32];
        if ( !v22 )
        {
          break;
        }
        result = SymCryptModElementGetValue(*(_QWORD *)(a1 + 616), v22, a5, v16, a3, v18, v19);
        if ( !(_DWORD)result )
        {
          a5 += v16;
          if ( (unsigned int)++v20 < *((_DWORD *)SymCryptEcpointFormatNumberofElements + v11) )
          {
            continue;
          }
        }
        return result;
      }
      return 32780LL;
    }
  }
  return result;
}
