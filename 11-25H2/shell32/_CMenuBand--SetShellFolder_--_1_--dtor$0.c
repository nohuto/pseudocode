/*
 * XREFs of _CMenuBand::SetShellFolder_::_1_::dtor$0 @ 0x18060C3AE
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall CMenuBand::SetShellFolder_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 48));
}
