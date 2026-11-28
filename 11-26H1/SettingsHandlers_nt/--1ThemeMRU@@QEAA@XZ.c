/*
 * XREFs of ??1ThemeMRU@@QEAA@XZ @ 0x18010C4D4
 * Callers:
 *     _SystemSettings::Personalization::ThemeHelper::ThemeHelper_::_1_::dtor$7 @ 0x18027F12A (_SystemSettings--Personalization--ThemeHelper--ThemeHelper_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall ThemeMRU::~ThemeMRU(void **this)
{
  std::deque<std::wstring>::~deque<std::wstring>(this);
}
