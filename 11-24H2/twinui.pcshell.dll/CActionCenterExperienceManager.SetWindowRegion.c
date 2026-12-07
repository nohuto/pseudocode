/*
 * XREFs of ?SetWindowRegion@CActionCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnVisibilityChanged@CActionCenterExperienceManager@@AEAAXXZ
 *     ?PositionView@CActionCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_39a60e8a22b56ed731ea7c8e21e681de___
 */

__int64 __fastcall CActionCenterExperienceManager::SetWindowRegion(
        CActionCenterExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  __int64 v3; // rax
  __int128 v4; // xmm0
  unsigned int v5; // r8d
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  int v11[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v12; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((float *)this + 166) <= 0.0 || *((float *)this + 167) <= 0.0 )
  {
    return 0LL;
  }
  v3 = ExperienceManagerUtils::WindowFromViewWrapper(
         *((__int64 (__fastcall ****)(__int64, int *, __int64))this + 19),
         a2);
  v4 = *((_OWORD *)this + 41);
  v5 = *((_DWORD *)this + 170);
  *((_QWORD *)&v12 + 1) = *((_QWORD *)this + 83);
  v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_39a60e8a22b56ed731ea7c8e21e681de___(
         v7,
         v6,
         v5,
         (__int64)v11,
         v3,
         v4);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1984LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
  }
  return v9;
}
