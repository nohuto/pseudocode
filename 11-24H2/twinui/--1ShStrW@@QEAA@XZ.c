/*
 * XREFs of ??1ShStrW@@QEAA@XZ @ 0x1802A6400
 * Callers:
 *     _ILCompareHiddenString_::_1_::dtor$0 @ 0x1803BFAEF (_ILCompareHiddenString_--_1_--dtor$0.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1803750F8 (-Reset@ShStrW@@QEAAXXZ.c)
 */

void __fastcall ShStrW::~ShStrW(ShStrW *this)
{
  ShStrW::Reset(this);
}
