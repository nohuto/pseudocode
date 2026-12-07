/*
 * XREFs of ??1AppInstallService@Actions@CreativeFramework@@UEAA@XZ
 * Callers:
 *     ??_GAppInstallService@Actions@CreativeFramework@@UEAAPEAXI@Z
 * Callees:
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 */

void __fastcall CreativeFramework::Actions::AppInstallService::~AppInstallService(const void **this)
{
  std::wstring::_Tidy(this + 30, 1, 0LL);
  std::wstring::_Tidy(this + 26, 1, 0LL);
  std::wstring::_Tidy(this + 22, 1, 0LL);
  std::wstring::_Tidy(this + 18, 1, 0LL);
  std::wstring::_Tidy(this + 14, 1, 0LL);
  std::wstring::_Tidy(this + 10, 1, 0LL);
  std::wstring::_Tidy(this + 5, 1, 0LL);
  std::wstring::_Tidy(this + 1, 1, 0LL);
  *this = &CreativeFramework::Actions::IActionService::`vftable';
}
