/*
 * XREFs of EfsCngDesDec @ 0x140059290
 * Callers:
 *     <none>
 * Callees:
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsCngDesDec(__int64 a1, unsigned __int64 a2, __int64 *a3, __int64 a4, int a5)
{
  BCRYPT_KEY_HANDLE *v8; // rdi
  UCHAR *pbOutput; // rbx
  __int64 result; // rax
  ULONG pcbResult; // [rsp+78h] [rbp+10h] BYREF

  pcbResult = 0;
  if ( a5 % 8 )
    EfspTraceLogAssert(a1, 8LL, 446LL, 3221225473LL);
  v8 = (BCRYPT_KEY_HANDLE *)(a4 + 88);
  for ( pbOutput = (UCHAR *)(a2 + a5 - 8LL); (unsigned __int64)pbOutput > a2; pbOutput -= 8 )
  {
    BCryptEncrypt(*v8, pbOutput, 8u, 0LL, 0LL, 0, pbOutput, 8u, &pcbResult, 0);
    *(_QWORD *)pbOutput ^= *((_QWORD *)pbOutput - 1);
  }
  BCryptEncrypt(*v8, pbOutput, 8u, 0LL, 0LL, 0, pbOutput, 8u, &pcbResult, 0);
  result = *a3;
  *(_QWORD *)pbOutput ^= *a3;
  return result;
}
