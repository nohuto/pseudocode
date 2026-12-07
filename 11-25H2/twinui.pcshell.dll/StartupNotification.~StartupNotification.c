/*
 * XREFs of ??1StartupNotification@@QEAA@XZ
 * Callers:
 *     ??1StartupFolderNotification@@QEAA@XZ
 *     ??1StartupRegKeyNotification@@QEAA@XZ
 *     _StartupFolderNotification::StartupFolderNotification_::_1_::dtor$2
 *     _StartupRegKeyNotification::StartupRegKeyNotification_::_1_::dtor$3
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall StartupNotification::~StartupNotification(StartupNotification *this)
{
  std::wstring::_Tidy_deallocate((void **)this + 3);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)this + 1);
}
