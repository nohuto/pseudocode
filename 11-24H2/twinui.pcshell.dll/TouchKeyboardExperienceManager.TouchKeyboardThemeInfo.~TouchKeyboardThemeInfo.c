/*
 * XREFs of ??1TouchKeyboardThemeInfo@TouchKeyboardExperienceManager@@QEAA@XZ
 * Callers:
 *     ??1TouchKeyboardExperienceManager@@EEAA@XZ
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$32
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$33
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall TouchKeyboardExperienceManager::TouchKeyboardThemeInfo::~TouchKeyboardThemeInfo(void **this)
{
  std::wstring::_Tidy_deallocate(this + 60);
  std::wstring::_Tidy_deallocate(this + 56);
  std::wstring::_Tidy_deallocate(this + 52);
  std::wstring::_Tidy_deallocate(this + 48);
  std::wstring::_Tidy_deallocate(this + 44);
  std::wstring::_Tidy_deallocate(this + 40);
  std::wstring::_Tidy_deallocate(this + 36);
  std::wstring::_Tidy_deallocate(this + 32);
  std::wstring::_Tidy_deallocate(this + 28);
  std::wstring::_Tidy_deallocate(this + 24);
  std::wstring::_Tidy_deallocate(this + 20);
  std::wstring::_Tidy_deallocate(this + 16);
  std::wstring::_Tidy_deallocate(this + 12);
  std::wstring::_Tidy_deallocate(this + 8);
  std::wstring::_Tidy_deallocate(this + 4);
  std::wstring::_Tidy_deallocate(this);
}
