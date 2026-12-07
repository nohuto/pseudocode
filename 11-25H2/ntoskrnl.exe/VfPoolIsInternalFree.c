/*
 * XREFs of VfPoolIsInternalFree
 * Callers:
 *     VfCheckForLookaside
 *     VfCheckForResource
 *     VfRemLockDeleteMemoryRange
 * Callees:
 *     <none>
 */

__int64 VfPoolIsInternalFree()
{
  struct _KTHREAD *CurrentThread; // rcx
  struct _KTHREAD **i; // rax

  CurrentThread = KeGetCurrentThread();
  for ( i = (struct _KTHREAD **)&unk_140E28B18; ; i += 8 )
  {
    if ( (__int64)i >= (__int64)&ViAvlNodeLookaside.L.24 )
    {
      return 0LL;
    }
    if ( CurrentThread == *i )
    {
      break;
    }
  }
  return 1LL;
}
