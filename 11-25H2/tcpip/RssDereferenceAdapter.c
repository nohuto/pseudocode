/*
 * XREFs of RssDereferenceAdapter @ 0x140126E08
 * Callers:
 *     RssRemoveAdapterFromBindingAndDereference @ 0x14025EF04 (RssRemoveAdapterFromBindingAndDereference.c)
 *     RssCreateAdapter @ 0x14026022C (RssCreateAdapter.c)
 *     RssRefreshLinkState @ 0x140260BD0 (RssRefreshLinkState.c)
 *     RssWorkQueueRoutine @ 0x140286700 (RssWorkQueueRoutine.c)
 * Callees:
 *     RssCleanupAdapter @ 0x14025E180 (RssCleanupAdapter.c)
 */

__int64 __fastcall RssDereferenceAdapter(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  bool v2; // cc
  __int64 result; // rax

  v1 = _InterlockedExchangeAdd64(a1 + 14, 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  result = v1 - 1;
  if ( v2 )
  {
    if ( result )
      __fastfail(0xEu);
    return RssCleanupAdapter((PVOID)a1);
  }
  return result;
}
