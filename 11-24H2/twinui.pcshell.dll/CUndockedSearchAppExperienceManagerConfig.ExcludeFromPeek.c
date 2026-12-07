/*
 * XREFs of ?ExcludeFromPeek@CUndockedSearchAppExperienceManagerConfig@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 */

__int64 __fastcall CUndockedSearchAppExperienceManagerConfig::ExcludeFromPeek(
        CUndockedSearchAppExperienceManagerConfig *this,
        __int64 (__fastcall ***a2)(__int64 a1, int *a2, __int64 a3))
{
  HWND v2; // rax
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int pvAttribute; // [rsp+40h] [rbp+18h] BYREF

  pvAttribute = 1;
  v2 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(
               a2,
               (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2);
  if ( !v2 )
  {
    return 0LL;
  }
  v3 = DwmSetWindowAttribute(v2, 0xCu, &pvAttribute, 4u);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    807LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
