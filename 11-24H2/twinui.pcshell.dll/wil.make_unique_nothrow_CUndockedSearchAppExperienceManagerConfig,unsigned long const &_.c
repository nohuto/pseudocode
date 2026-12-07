/*
 * XREFs of ??$make_unique_nothrow@VCUndockedSearchAppExperienceManagerConfig@@AEBK@wil@@YA?AV?$unique_ptr@VCUndockedSearchAppExperienceManagerConfig@@U?$default_delete@VCUndockedSearchAppExperienceManagerConfig@@@wistd@@@wistd@@AEBK@Z
 * Callers:
 *     ?RuntimeClassInitialize@UndockedSearchAppExperienceManager@@QEAAJPEAUIServiceProvider@@AEBUViewCoordinator@Shell@UI@WindowsUdk@winrt@@V?$unique_ptr@VIUndockedSearchAppExperienceManagerConfig@@U?$default_delete@VIUndockedSearchAppExperienceManagerConfig@@@wistd@@@wistd@@V?$unique_ptr@VISearchAppPositioner@@U?$default_delete@VISearchAppPositioner@@@wistd@@@9@3V?$unique_ptr@VISearchAppActivator@@U?$default_delete@VISearchAppActivator@@@wistd@@@9@@Z
 * Callees:
 *     ??0UISettings@ViewManagement@UI@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall wil::make_unique_nothrow<CUndockedSearchAppExperienceManagerConfig,unsigned long const &>(
        _QWORD *a1,
        int *a2)
{
  void *v4; // rbx
  int v6; // ecx

  v4 = operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = *a2;
    *(_QWORD *)v4 = &CUndockedSearchAppExperienceManagerConfig::`vftable';
    *((_DWORD *)v4 + 2) = v6;
    winrt::Windows::UI::ViewManagement::UISettings::UISettings((__int64 (__fastcall ***)(__int64, __int64 *, __int64 *))v4 + 2);
    *((_QWORD *)v4 + 3) = 0LL;
  }
  *a1 = v4;
  return a1;
}
