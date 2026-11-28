/*
 * XREFs of ??1ShStrW@@QEAA@XZ @ 0x180172644
 * Callers:
 *     _SHGetParsingNameFromPropertyStore_::_1_::dtor$0 @ 0x1802D9829 (_SHGetParsingNameFromPropertyStore_--_1_--dtor$0.c)
 *     _SHGetParsingNameFromPropertyStore_::_1_::dtor$1 @ 0x1802D983B (_SHGetParsingNameFromPropertyStore_--_1_--dtor$1.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18027948C (-Reset@ShStrW@@QEAAXXZ.c)
 */

void __fastcall ShStrW::~ShStrW(ShStrW *this)
{
  ShStrW::Reset(this);
}
