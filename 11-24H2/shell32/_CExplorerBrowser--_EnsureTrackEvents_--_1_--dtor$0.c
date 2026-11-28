/*
 * XREFs of _CExplorerBrowser::_EnsureTrackEvents_::_1_::dtor$0 @ 0x1805E88A6
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall CExplorerBrowser::_EnsureTrackEvents_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 32));
}
