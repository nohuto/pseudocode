/*
 * XREFs of ExDestroyPool
 * Callers:
 *     <none>
 * Callees:
 *     ExpPoolContextHeaderFromHandle
 *     ExpPrivatePoolDestroy
 *     KeBugCheckEx
 */

void ExDestroyPool(HANDLE PoolHandle)
{
  _DWORD *v1; // rax
  ULONG_PTR v2; // r10

  v1 = ExpPoolContextHeaderFromHandle((__int64)PoolHandle);
  if ( !v1 )
  {
LABEL_6:
    KeBugCheckEx(0xC2u, 0x9EuLL, v2, 0LL, 0LL);
  }
  if ( v1[1] != 1 )
  {
    if ( v1[1] == 2 )
    {
      KeBugCheckEx(0xC2u, 0x10uLL, *((_QWORD *)v1 + 1), 0xFFFFFFFFC00000BBuLL, 0LL);
    }
    goto LABEL_6;
  }
  ExpPrivatePoolDestroy((unsigned __int64)v1);
}
