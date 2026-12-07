/*
 * XREFs of ?clear_factory_cache@winrt@@YAXXZ
 * Callers:
 *     WINRT_CanUnloadNow
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WINRT_IMPL_InterlockedFlushSList
 */

void __fastcall winrt::clear_factory_cache(winrt *this)
{
  PSLIST_ENTRY v1; // r8
  _SLIST_ENTRY *Next; // r9
  _SLIST_ENTRY *v3; // rdi
  __int128 v4; // rt0
  unsigned __int8 v5; // tt

  v1 = WINRT_IMPL_InterlockedFlushSList(&`winrt::impl::get_factory_cache'::`2'::cache);
  if ( v1 )
  {
    do
    {
      Next = v1[-1].Next;
      v3 = v1->Next;
      if ( Next )
      {
        v4 = (unsigned __int64)v1[-1].Next;
        v5 = _InterlockedCompareExchange128((volatile signed __int64 *)&v1[-1], 0LL, 0LL, (signed __int64 *)&v4);
        if ( v5 != 0 )
        {
          ((void (__fastcall *)(_SLIST_ENTRY *))Next->Next[1].Next)(Next);
        }
      }
      v1 = v3;
    }
    while ( v3 );
  }
}
