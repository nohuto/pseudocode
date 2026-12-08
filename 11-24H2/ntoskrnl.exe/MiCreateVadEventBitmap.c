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
  _SLIST_ENTRY *Pool; // rbx
  int v11; // esi
  __int64 v12; // rcx

  v8 = 8 * ((a3 >> 6) + ((a3 & 0x3F) != 0) + 11LL);
  Pool = (_SLIST_ENTRY *)MiAllocatePool(0x40uLL, v8, 2004315469);
  if ( !Pool )
  {
    return 3221225626LL;
  }
  v11 = PsChargeProcessNonPagedPoolQuota(a1, v8);
  if ( v11 >= 0 )
  {
    LODWORD(Pool[5].Next) = a4;
    if ( a4 == 64 )
    {
      v12 = 8LL;
    }
    else
    {
      v12 = 16LL;
      if ( a4 == 256 )
      {
        v12 = 56LL;
      }
    }
    *(_SLIST_ENTRY **)((char *)&Pool->Next + v12) = (_SLIST_ENTRY *)a3;
    *(char **)((char *)&Pool->Next + v12 + 8) = (char *)Pool + 88;
    MiInsertVadEvent(a2, Pool, 1);
    return 0LL;
  }
  else
  {
    ExFreePoolWithTag(Pool, 0);
    return (unsigned int)v11;
  }
}
