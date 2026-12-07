/*
 * XREFs of ??1filesystem_error@filesystem@std@@UEAA@XZ
 * Callers:
 *     ??_Efilesystem_error@filesystem@std@@UEAAPEAXI@Z
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     _o___std_exception_destroy_0
 */

void __fastcall std::filesystem::filesystem_error::~filesystem_error(void **this)
{
  std::string::_Tidy_deallocate((__int64)(this + 13));
  std::wstring::_Tidy_deallocate(this + 9);
  std::wstring::_Tidy_deallocate(this + 5);
  *this = &std::exception::`vftable';
  o___std_exception_destroy_0((__int64)(this + 1));
}
