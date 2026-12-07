/*
 * XREFs of EfsCngDesEnc
 * Callers:
 *     <none>
 * Callees:
 *     EfspTraceLogAssert
 */

char __fastcall EfsCngDesEnc(__int64 a1, __int64 a2, UCHAR *a3, __int64 *a4, __int64 a5, int a6)
{
  int v7; // edi
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rbp
  __int64 v13; // rsi
  __int64 v14; // rdi
  UCHAR pbInput[16]; // [rsp+50h] [rbp-28h] BYREF
  ULONG pcbResult; // [rsp+98h] [rbp+20h] BYREF

  pcbResult = 0;
  v7 = a6;
  v10 = a6 / 8;
  if ( a6 % 8 )
  {
    LOBYTE(v10) = EfspTraceLogAssert(a1, 8, 0x177u, 0xC0000001);
  }
  v11 = *a4;
  if ( v7 > 0 )
  {
    v12 = a5;
    v13 = a2 - (_QWORD)a3;
    v14 = ((unsigned int)(v7 - 1) >> 3) + 1;
    do
    {
      *(_QWORD *)pbInput = *(_QWORD *)&a3[v13] ^ v11;
      LOBYTE(v10) = BCryptDecrypt(*(BCRYPT_KEY_HANDLE *)(v12 + 88), pbInput, 8u, 0LL, 0LL, 0, a3, 8u, &pcbResult, 0);
      v11 = *(_QWORD *)a3;
      a3 += 8;
      --v14;
    }
    while ( v14 );
  }
  return v10;
}
