/*
 * XREFs of ??1ShStrW@@QEAA@XZ
 * Callers:
 *     _SHGetParsingNameFromPropertyStore_::_1_::dtor$0
 *     _SHGetParsingNameFromPropertyStore_::_1_::dtor$1
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ
 */

void __fastcall ShStrW::~ShStrW(ShStrW *this)
{
  ShStrW::Reset(this);
}
