/*
 * XREFs of ?_GetHwnd@CortanaSharedExperienceManager@@AEAAPEAUHWND__@@XZ
 * Callers:
 *     ?GetWindowHandle@CortanaSharedExperienceManager@@UEAAJPEA_K@Z
 * Callees:
 *     ?_GetViewWrapper@CortanaSharedExperienceManager@@AEAA?AV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CortanaSharedExperienceManager::_GetHwnd(CortanaSharedExperienceManager *this)
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v1; // rdx
  __int64 v2; // rbx
  ExperienceManagerUtils *v4; // [rsp+38h] [rbp+10h] BYREF

  CortanaSharedExperienceManager::_GetViewWrapper((__int64)this, (__int64 *)&v4);
  if ( v4 )
  {
    v2 = ExperienceManagerUtils::WindowFromViewWrapper((__int64 (__fastcall ***)(__int64, int *, __int64))v4, v1);
  }
  else
  {
    v2 = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
  return v2;
}
