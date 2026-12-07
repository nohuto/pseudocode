/*
 * XREFs of SymCryptRsaPkcs1Verify
 * Callers:
 *     HashpVerifyPkcs1Signature
 *     SymCryptRsaSelftest
 * Callees:
 *     SymCryptCallbackAlloc
 *     SymCryptCallbackFree
 *     SymCryptRsaCoreEnc
 *     SymCryptRsaCoreEncScratchSpace
 *     SymCryptRsakeySizeofModulus
 *     SymCryptRsaPkcs1VerifySignaturePadding
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptRsaPkcs1Verify(
        _DWORD *a1,
        const void *a2,
        size_t a3,
        unsigned __int8 *a4,
        unsigned __int64 a5,
        int a6,
        __int64 a7,
        unsigned __int64 a8,
        int a9)
{
  unsigned int v11; // eax
  unsigned __int64 v12; // rdi
  unsigned int v13; // ebx
  __int64 v14; // r14
  char *v15; // rax
  char *v16; // rsi
  char *v17; // r15

  v11 = SymCryptRsakeySizeofModulus((__int64)a1);
  v12 = v11;
  if ( (*a1 & 0x1000) != 0 && a5 <= v11 )
  {
    if ( a6 == 1 )
    {
      return 32779;
    }
    else
    {
      if ( (unsigned int)SymCryptRsaCoreEncScratchSpace((__int64)a1) <= (unsigned __int64)v11 )
      {
        v14 = v12;
      }
      else
      {
        v14 = (unsigned int)SymCryptRsaCoreEncScratchSpace((__int64)a1);
      }
      v15 = (char *)SymCryptCallbackAlloc(v14 + v12);
      v16 = v15;
      if ( v15 )
      {
        v17 = &v15[v14];
        v13 = SymCryptRsaCoreEnc((__int64)a1, a4, a5, 2, a9, &v15[v14], v12, v15, v14);
        if ( !v13 )
        {
          v13 = SymCryptRsaPkcs1VerifySignaturePadding(a2, a3, a7, a8, v17, v12, a9, v16, v14);
        }
        SymCryptWipe((__int64)v16, v14 + v12);
        SymCryptCallbackFree((__int64)v16);
      }
      else
      {
        return 32783;
      }
    }
  }
  else
  {
    return 32782;
  }
  return v13;
}
