/*
 * XREFs of ?GetWindowHandle@SearchAppExperienceManager@@UEAAJPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetHwnd@SearchAppExperienceManager@@AEAAPEAUHWND__@@XZ
 */

__int64 __fastcall SearchAppExperienceManager::GetWindowHandle(SearchAppExperienceManager *this, unsigned __int64 *a2)
{
  __int64 Hwnd; // rax

  Hwnd = SearchAppExperienceManager::_GetHwnd(this);
  *a2 = Hwnd;
  return Hwnd == 0 ? 0x8007139F : 0;
}
