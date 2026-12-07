/*
 * XREFs of ??1Variant@bond@@QEAA@XZ
 * Callers:
 *     ??1Metadata@bond@@QEAA@XZ
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall bond::Variant::~Variant(bond::Variant *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 56);
  std::string::_Tidy_deallocate((__int64)this + 24);
}
