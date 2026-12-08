/*
 * XREFs of ??1SwapStartTileService@Actions@CreativeFramework@@UEAA@XZ
 * Callers:
 *     ??_GSwapStartTileService@Actions@CreativeFramework@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 */

void __fastcall CreativeFramework::Actions::SwapStartTileService::~SwapStartTileService(
        CreativeFramework::Actions::SwapStartTileService *this)
{
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((HSTRING_HEADER *)this + 11);
  std::wstring::_Tidy((const void **)this + 29, 1, 0LL);
  std::wstring::_Tidy((const void **)this + 25, 1, 0LL);
  std::wstring::_Tidy((const void **)this + 21, 1, 0LL);
  std::wstring::_Tidy((const void **)this + 17, 1, 0LL);
  std::wstring::_Tidy((const void **)this + 13, 1, 0LL);
  std::wstring::_Tidy((const void **)this + 9, 1, 0LL);
  std::wstring::_Tidy((const void **)this + 5, 1, 0LL);
  std::wstring::_Tidy((const void **)this + 1, 1, 0LL);
  *(_QWORD *)this = &CreativeFramework::Actions::IActionService::`vftable';
}
