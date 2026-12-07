/*
 * XREFs of RssDereferenceAdapter
 * Callers:
 *     RssCreateAdapter
 *     RssRefreshLinkState
 *     RssRemoveAdapterFromBindingAndDereference
 *     RssWorkQueueRoutine
 * Callees:
 *     RssCleanupAdapter
 */

void __fastcall RssDereferenceAdapter(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  signed __int64 v4; // rax
  bool v5; // cc
  signed __int64 v6; // rax

  v4 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 112), 0xFFFFFFFFFFFFFFFFuLL);
  v5 = v4 <= 1;
  v6 = v4 - 1;
  if ( v5 )
  {
    if ( v6 )
    {
      __fastfail(0xEu);
    }
    RssCleanupAdapter((_QWORD *)a1, a2, a3, a4);
  }
}
