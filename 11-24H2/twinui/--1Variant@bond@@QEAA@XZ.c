/*
 * XREFs of ??1Variant@bond@@QEAA@XZ @ 0x1800BA414
 * Callers:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x1800BA3D8 (--1Metadata@bond@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180106468 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall bond::Variant::~Variant(bond::Variant *this)
{
  std::wstring::_Tidy_deallocate((char *)this + 56);
  std::string::_Tidy_deallocate((char *)this + 24);
}
