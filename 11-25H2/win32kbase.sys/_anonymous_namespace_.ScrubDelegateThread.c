/*
 * XREFs of _anonymous_namespace_::ScrubDelegateThread
 * Callers:
 *     _anonymous_namespace_::ScrubDelegatedWindow_tagBWND___
 *     _anonymous_namespace_::ScrubDelegatedWindow_tagWND___
 * Callees:
 *     <none>
 */

void __fastcall anonymous_namespace_::ScrubDelegateThread(__int64 a1)
{
  *(_QWORD *)(a1 + 1376) &= ~0x2000uLL;
  *(_QWORD *)(a1 + 1504) = 0LL;
  *(_QWORD *)(a1 + 1512) = 0LL;
  if ( (*(_QWORD *)(a1 + 1376) & 0x1000000LL) == 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 536), 0xFFFFFFBF);
  }
}
