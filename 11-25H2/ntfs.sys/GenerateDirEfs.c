/*
 * XREFs of GenerateDirEfs
 * Callers:
 *     EfspPostCreateImpersonateAndGetData
 * Callees:
 *     EfsGenerateDirEfsClient
 *     EfspConstructNewPfileHeader
 *     EfsWaitForServiceReady
 */

NTSTATUS __fastcall GenerateDirEfs(UUID *a1, size_t a2, int a3, __int64 a4, __int64 a5, UUID **a6)
{
  int v6; // ebx
  NTSTATUS result; // eax
  unsigned int v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = 0;
  v6 = a2;
  if ( a3 == 3 )
  {
    return EfspConstructNewPfileHeader(a1, a2, a4, 0LL, 0LL, a6, &v9);
  }
  result = EfsWaitForServiceReady();
  if ( result >= 0 )
  {
    return EfsGenerateDirEfsClient(v6, (__int64)a1, a5, (__int64)&v9, (__int64)a6);
  }
  return result;
}
