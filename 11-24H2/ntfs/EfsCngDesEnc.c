/*
 * XREFs of EfsCngDesEnc @ 0x1400593A0
 * Callers:
 *     <none>
 * Callees:
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 */

int __fastcall EfsCngDesEnc(__int64 a1, __int64 a2, UCHAR *a3, __int64 *a4, __int64 a5, int a6)
{
  int v7; // edi
  int result; // eax
  __int64 v11; // rcx
  __int64 v12; // rbp
  __int64 v13; // rsi
  __int64 v14; // rdi
  UCHAR pbInput[16]; // [rsp+50h] [rbp-28h] BYREF
  ULONG pcbResult; // [rsp+98h] [rbp+20h] BYREF

  pcbResult = 0;
  v7 = a6;
  result = a6 / 8;
  if ( a6 % 8 )
    result = EfspTraceLogAssert(a1, 8LL, 375LL, 3221225473LL);
  v11 = *a4;
  if ( v7 > 0 )
  {
    v12 = a5;
    v13 = a2 - (_QWORD)a3;
    v14 = ((unsigned int)(v7 - 1) >> 3) + 1;
    do
    {
      *(_QWORD *)pbInput = *(_QWORD *)&a3[v13] ^ v11;
      result = BCryptDecrypt(*(BCRYPT_KEY_HANDLE *)(v12 + 88), pbInput, 8u, 0LL, 0LL, 0, a3, 8u, &pcbResult, 0);
      v11 = *(_QWORD *)a3;
      a3 += 8;
      --v14;
    }
    while ( v14 );
  }
  return result;
}
