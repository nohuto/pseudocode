/*
 * XREFs of GenerateDirEfs @ 0x14012E05C
 * Callers:
 *     EfspPostCreateImpersonateAndGetData @ 0x14014C5B0 (EfspPostCreateImpersonateAndGetData.c)
 * Callees:
 *     EfspConstructNewPfileHeader @ 0x14003ED60 (EfspConstructNewPfileHeader.c)
 *     EfsGenerateDirEfsClient @ 0x14012E32C (EfsGenerateDirEfsClient.c)
 *     EfsWaitForServiceReady @ 0x14029A4EC (EfsWaitForServiceReady.c)
 */

__int64 __fastcall GenerateDirEfs(UUID *a1, size_t a2, int a3, int a4, __int64 a5, UUID **a6)
{
  int v6; // ebx
  int v7; // edi
  __int64 result; // rax
  unsigned int v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = 0;
  v6 = a2;
  v7 = (int)a1;
  if ( a3 == 3 )
    return EfspConstructNewPfileHeader(a1, a2, a4, 0LL, 0LL, a6, &v9);
  result = EfsWaitForServiceReady();
  if ( (int)result >= 0 )
    return EfsGenerateDirEfsClient(v6, v7, a5, (unsigned int)&v9, (__int64)a6);
  return result;
}
