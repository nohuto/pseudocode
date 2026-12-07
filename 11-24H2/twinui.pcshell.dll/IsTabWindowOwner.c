/*
 * XREFs of ?IsTabWindowOwner@@YA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?NumTabItems@AppViewDataSourceAdapter@@UEAAIXZ
 *     ?ShouldIncludeView@AppViewDataSourceAdapter@@MEAA_NPEAUIApplicationView@@@Z
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 */

bool __fastcall IsTabWindowOwner(
        __int64 (__fastcall ***a1)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        struct IApplicationView *a2)
{
  HWND WindowForView; // rax

  WindowForView = ApplicationViewHelpers::GetWindowForView(a1, a2);
  return GetPropW(WindowForView, (LPCWSTR)0xA920) != 0LL;
}
