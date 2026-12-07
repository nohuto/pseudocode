/*
 * XREFs of RssQueueUpdateAdapterUnderLock
 * Callers:
 *     RssStartStaticAdapter
 *     RssUpdateAllAdaptersUnderLock
 * Callees:
 *     <none>
 */

__int64 __fastcall RssQueueUpdateAdapterUnderLock(__int64 a1)
{
  int v2; // ecx
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 128);
  result = v2 | 8u;
  *(_DWORD *)(a1 + 128) = result;
  if ( (v2 & 1) == 0 )
  {
    *(_DWORD *)(a1 + 128) = v2 | 9;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 112)) <= 1 )
    {
      __fastfail(0xEu);
    }
    return NetioInsertWorkQueue((__int64)&unk_14022E128, a1 + 88);
  }
  return result;
}
