/*
 * XREFs of MiCreateVadEventBitmap
 * Callers:
 *     MiAllocateNewSubAllocatedRegion
 *     MiCreateUserPhysicalView
 *     MiCreateWriteWatchView
 * Callees:
 *     ExFreePoolWithTag
 *     MiAllocatePool
 *     MiInsertVadEvent
 *     PsChargeProcessNonPagedPoolQuota
 */

__int64 __fastcall MiCreateVadEventBitmap(__int64 a1, __int64 a2, unsigned __int64 a3, int a4)
{
  ULONG_PTR v8; // rsi
  unsigned __int64 *Pool; // rbx
  int v11; // esi
  __int64 v12; // rcx

  v8 = 8 * ((a3 >> 6) + ((a3 & 0x3F) != 0) + 11LL);
  Pool = (unsigned __int64 *)MiAllocatePool(0x40uLL, v8, 2004315469);
  if ( !Pool )
  {
    return 3221225626LL;
  }
  v11 = PsChargeProcessNonPagedPoolQuota(a1, v8);
  if ( v11 >= 0 )
  {
    *((_DWORD *)Pool + 20) = a4;
    if ( a4 == 64 )
    {
      v12 = 1LL;
    }
    else
    {
      v12 = 2LL;
      if ( a4 == 256 )
      {
        v12 = 7LL;
      }
    }
    Pool[v12] = a3;
    Pool[v12 + 1] = (unsigned __int64)(Pool + 11);
    MiInsertVadEvent(a2, Pool, 1);
    return 0LL;
  }
  else
  {
    ExFreePoolWithTag(Pool, 0);
    return (unsigned int)v11;
  }
}
