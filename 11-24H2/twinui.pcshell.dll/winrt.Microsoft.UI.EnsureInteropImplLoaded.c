/*
 * XREFs of winrt::Microsoft::UI::EnsureInteropImplLoaded
 * Callers:
 *     ?Initialize@XamlExplorerHostChildWindow_WASDK@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAAXV?$optional@PEAUHWND__@@@std@@@Z
 *     winrt::Microsoft::UI::GetWindowFromWindowId
 *     winrt::Microsoft::UI::GetWindowIdFromWindow
 * Callees:
 *     ??$check_bool@_N@winrt@@YA_N_NAEBUslim_source_location@impl@0@@Z
 */

char winrt::Microsoft::UI::EnsureInteropImplLoaded()
{
  HMODULE ModuleHandleW; // rbx
  FARPROC ProcAddress; // rax
  char v2; // cl
  int v4; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+28h] [rbp-30h]
  int v6; // [rsp+38h] [rbp-20h] BYREF
  __int128 v7; // [rsp+40h] [rbp-18h]

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&winrt::Microsoft::UI::s_module, 0LL, 0LL) )
  {
    ModuleHandleW = GetModuleHandleW(L"Microsoft.Internal.FrameworkUdk.dll");
    if ( ModuleHandleW || (ModuleHandleW = LoadLibraryW(L"Microsoft.Internal.FrameworkUdk.dll")) != 0LL )
    {
      winrt::Microsoft::UI::s_impl = GetProcAddress(ModuleHandleW, "Windowing_GetWindowIdFromWindow");
      qword_180948C70 = (__int64)GetProcAddress(ModuleHandleW, "Windowing_GetWindowFromWindowId");
      qword_180948C78 = (__int64)GetProcAddress(ModuleHandleW, "Windowing_GetDisplayIdFromMonitor");
      qword_180948C80 = (__int64)GetProcAddress(ModuleHandleW, "Windowing_GetMonitorFromDisplayId");
      qword_180948C88 = (__int64)GetProcAddress(ModuleHandleW, "Windowing_GetIconIdFromIcon");
      ProcAddress = GetProcAddress(ModuleHandleW, "Windowing_GetIconFromIconId");
      v5 = 0LL;
      qword_180948C90 = (__int64)ProcAddress;
      v4 = 0;
      if ( !winrt::Microsoft::UI::s_impl
        || !qword_180948C70
        || !qword_180948C78
        || !qword_180948C80
        || !qword_180948C88
        || (v2 = 1, !ProcAddress) )
      {
        v2 = 0;
      }
      winrt::check_bool<bool>(v2, (winrt *)&v4);
      _InterlockedCompareExchange64(
        (volatile signed __int64 *)&winrt::Microsoft::UI::s_module,
        (signed __int64)ModuleHandleW,
        0LL);
    }
  }
  v6 = 0;
  v7 = 0LL;
  return winrt::check_bool<bool>(
           _InterlockedCompareExchange64((volatile signed __int64 *)&winrt::Microsoft::UI::s_module, 0LL, 0LL) != 0,
           (winrt *)&v6);
}
