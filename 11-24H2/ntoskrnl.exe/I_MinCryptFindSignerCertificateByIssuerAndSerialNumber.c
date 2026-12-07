/*
 * XREFs of I_MinCryptFindSignerCertificateByIssuerAndSerialNumber
 * Callers:
 *     I_MinCryptVerifyAuthenticodeTimeStamp
 *     MinCrypK_VerifySignedDataKModeEx
 * Callees:
 *     RtlCompareMemory
 */

__int64 __fastcall I_MinCryptFindSignerCertificateByIssuerAndSerialNumber(
        unsigned int *a1,
        unsigned int *a2,
        unsigned int a3,
        __int64 a4)
{
  SIZE_T v4; // r14
  unsigned int v5; // esi
  const void *v6; // r13
  const void *v8; // rcx
  SIZE_T v10; // rbp
  __int64 v11; // rdi
  const void *v13; // [rsp+50h] [rbp+8h]

  v4 = *a1;
  v5 = 0;
  v6 = (const void *)*((_QWORD *)a1 + 1);
  v8 = (const void *)*((_QWORD *)a2 + 1);
  v13 = v8;
  if ( (_DWORD)v4 )
  {
    v10 = *a2;
    if ( (_DWORD)v10 )
    {
      while ( v5 < a3 )
      {
        v11 = a4 + 240LL * v5;
        if ( (_DWORD)v4 == *(_DWORD *)(v11 + 112) && (_DWORD)v10 == *(_DWORD *)(v11 + 96) )
        {
          if ( RtlCompareMemory(v8, *(const void **)(v11 + 104), v10) == v10
            && RtlCompareMemory(v6, *(const void **)(v11 + 120), v4) == v4 )
          {
            return a4 + 240LL * v5;
          }
          v8 = v13;
        }
        ++v5;
      }
    }
  }
  return 0LL;
}
