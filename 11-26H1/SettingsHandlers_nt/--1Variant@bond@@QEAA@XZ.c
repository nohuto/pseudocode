/*
 * XREFs of ??1Variant@bond@@QEAA@XZ @ 0x18005ABDC
 * Callers:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x18005AA94 (--1Metadata@bond@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall bond::Variant::~Variant(bond::Variant *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 56);
  std::string::_Tidy_deallocate((char *)this + 24);
}
