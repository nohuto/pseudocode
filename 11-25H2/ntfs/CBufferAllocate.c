/*
 * XREFs of CBufferAllocate @ 0x140032C24
 * Callers:
 *     CreateNewEventEntry @ 0x1400329BC (CreateNewEventEntry.c)
 * Callees:
 *     memset @ 0x14005AF40 (memset.c)
 */

__int64 __fastcall CBufferAllocate(char a1, _QWORD *a2, SIZE_T a3)
{
  PVOID PoolWithTag; // rax
  PVOID v6; // rbx
  __int64 result; // rax

  if ( a3 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(a1 != 0 ? PagedPool : 512), a3, 0x47417254u);
    v6 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, a3);
      result = 1LL;
      *a2 = v6;
      a2[1] = a3;
      return result;
    }
    *a2 = 0LL;
  }
  return 0LL;
}
