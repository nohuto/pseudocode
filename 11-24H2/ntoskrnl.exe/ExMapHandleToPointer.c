/*
 * XREFs of ExMapHandleToPointer
 * Callers:
 *     ObQueryObjectAuditingByHandle
 *     PspClearProcessThreadCidRefs
 *     PspJobDelete
 *     PspProcessDelete
 *     PspThreadDelete
 *     RtlpFreeHandleForAtom
 *     RtlpInsertStringAtom
 * Callees:
 *     ExpBlockOnLockedHandleEntry
 *     ExpLookupHandleTableEntry
 */

__int64 *__fastcall ExMapHandleToPointer(unsigned int *a1, __int64 a2)
{
  __int64 *v3; // rbx
  __int64 v4; // r8

  if ( (a2 & 0x3FC) == 0 )
  {
    return 0LL;
  }
  v3 = (__int64 *)ExpLookupHandleTableEntry(a1, a2);
  if ( !v3 )
  {
    return 0LL;
  }
  do
  {
    while ( 1 )
    {
      _m_prefetchw(v3);
      v4 = *v3;
      if ( (*v3 & 1) != 0 )
      {
        break;
      }
      if ( !v4 )
      {
        return 0LL;
      }
      ExpBlockOnLockedHandleEntry((__int64)a1, v3, v4);
    }
  }
  while ( v4 != _InterlockedCompareExchange64(v3, v4 - 1, v4) );
  return v3;
}
