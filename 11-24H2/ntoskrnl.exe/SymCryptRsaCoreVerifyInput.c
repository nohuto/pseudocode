/*
 * XREFs of SymCryptRsaCoreVerifyInput
 * Callers:
 *     SymCryptRsaCoreDecCrt
 *     SymCryptRsaCoreEnc
 * Callees:
 *     SymCryptIntCreate
 *     SymCryptIntFromModulus
 *     SymCryptIntIsLessThan
 *     SymCryptIntSetValue
 *     SymCryptRsakeySizeofModulus
 *     SymCryptSizeofIntFromDigits
 */

__int64 __fastcall SymCryptRsaCoreVerifyInput(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        int a4,
        unsigned __int64 a5,
        _DWORD *a6)
{
  unsigned int v10; // ebx
  unsigned int v11; // eax
  _DWORD *v12; // rbp
  __int64 v13; // rax

  v10 = 0;
  if ( a3 > (unsigned int)SymCryptRsakeySizeofModulus(a1) )
  {
    return 32782;
  }
  if ( a5 < (unsigned int)SymCryptRsakeySizeofModulus(a1) )
  {
    return 32782;
  }
  if ( a3 == (unsigned int)SymCryptRsakeySizeofModulus(a1) )
  {
    v11 = SymCryptSizeofIntFromDigits(*(_DWORD *)(a1 + 20));
    v12 = SymCryptIntCreate(a6, v11, *(_DWORD *)(a1 + 20));
    v10 = SymCryptIntSetValue(a2, a3, a4, (__int64)v12);
    if ( !v10 )
    {
      v13 = SymCryptIntFromModulus(*(_QWORD *)(a1 + 120));
      if ( !(unsigned int)SymCryptIntIsLessThan((__int64)v12, v13) )
      {
        return 32782;
      }
    }
  }
  return v10;
}
