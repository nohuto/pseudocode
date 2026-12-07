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
  __int64 v1; // rdx
  _DWORD *v2; // rax
  ULONG_PTR v3; // r10

  v2 = ExpPoolContextHeaderFromHandle((__int64)PoolHandle, v1);
  if ( !v2 )
  {
LABEL_6:
    KeBugCheckEx(0xC2u, 0x9EuLL, v3, 0LL, 0LL);
  }
  if ( v2[1] != 1 )
  {
    if ( v2[1] == 2 )
    {
      KeBugCheckEx(0xC2u, 0x10uLL, *((_QWORD *)v2 + 1), 0xFFFFFFFFC00000BBuLL, 0LL);
    }
    goto LABEL_6;
  }
  ExpPrivatePoolDestroy((unsigned __int64)v2);
}
