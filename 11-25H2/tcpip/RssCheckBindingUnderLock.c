/*
 * XREFs of RssCheckBindingUnderLock @ 0x14025E10C
 * Callers:
 *     RssCheckAllBindings @ 0x14025E09C (RssCheckAllBindings.c)
 *     RssRefreshPortPresence @ 0x14025EB54 (RssRefreshPortPresence.c)
 * Callees:
 *     RssQueueBindingWorkItemUnderLock @ 0x1402609B8 (RssQueueBindingWorkItemUnderLock.c)
 */

__int64 __fastcall RssCheckBindingUnderLock(__int64 a1)
{
  unsigned int v1; // edx
  int v2; // r8d
  __int64 result; // rax

  v1 = 0;
  v2 = 0;
  while ( v1 < *(_DWORD *)(a1 + 48) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL * v1 + 8) + 128LL) & 2) != 0 )
    {
      v2 = 1;
      break;
    }
    ++v1;
  }
  result = (*(_DWORD *)(a1 + 128) >> 6) & 1;
  if ( v2 != (_DWORD)result )
  {
    *(_DWORD *)(a1 + 128) = (v2 << 6) | *(_DWORD *)(a1 + 128) & 0xFFFFFFBF | 8;
    return RssQueueBindingWorkItemUnderLock(a1);
  }
  return result;
}
