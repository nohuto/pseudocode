/*
 * XREFs of ??1ShStrW@@QEAA@XZ
 * Callers:
 *     _ILCompareHiddenString_::_1_::dtor$0
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ
 */

void __fastcall ShStrW::~ShStrW(ShStrW *this)
{
  ShStrW::Reset(this);
}
