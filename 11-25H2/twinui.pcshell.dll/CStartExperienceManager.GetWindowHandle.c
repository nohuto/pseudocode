/*
 * XREFs of ?GetWindowHandle@CStartExperienceManager@@UEAAJPEA_K@Z
 * Callers:
 *     ?GetStartBox@CStartExperienceManager@@UEAAJPEAURect@Foundation@Windows@@@Z
 *     ?LinkUIATrees@XamlLauncher@@AEAAX_N@Z
 * Callees:
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 */

__int64 __fastcall CStartExperienceManager::GetWindowHandle(CStartExperienceManager *this, unsigned __int64 *a2)
{
  __int64 (__fastcall ***v2)(__int64, int *, __int64); // rcx

  v2 = (__int64 (__fastcall ***)(__int64, int *, __int64))*((_QWORD *)this + 38);
  if ( !v2 )
  {
    return 2147947423LL;
  }
  *a2 = ExperienceManagerUtils::WindowFromViewWrapper(
          v2,
          (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2);
  return 0LL;
}
