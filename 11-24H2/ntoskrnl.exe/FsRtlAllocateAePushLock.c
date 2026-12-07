/*
 * XREFs of FsRtlAllocateAePushLock
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePoolWithTag
 */

PVOID FsRtlAllocateAePushLock(POOL_TYPE PoolType, ULONG Tag)
{
  __int32 v2; // ebx
  PVOID result; // rax

  v2 = PoolType & 1;
  result = ExAllocatePoolWithTag(PoolType, 0x10uLL, Tag);
  if ( result )
  {
    *((_QWORD *)result + 1) = 0LL;
    if ( v2 )
    {
      *((_DWORD *)result + 2) |= 4u;
    }
    *(_QWORD *)result = 0LL;
  }
  return result;
}
