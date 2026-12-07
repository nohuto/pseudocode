/*
 * XREFs of ?IsStartWindowVisible@XamlLauncherState@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsWindowFullyVisible@CStartExperienceManager@@UEAAJPEAE@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall XamlLauncherState::IsStartWindowVisible(XamlLauncherState *this)
{
  CStartExperienceManager *v1; // rcx
  __int64 (__fastcall *v2)(CStartExperienceManager *, unsigned __int8 *); // rax
  int IsWindowFullyVisible; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (CStartExperienceManager *)*((_QWORD *)this + 7);
  v6 = 0;
  v2 = *(__int64 (__fastcall **)(CStartExperienceManager *, unsigned __int8 *))(*(_QWORD *)v1 + 176LL);
  if ( v2 == CStartExperienceManager::IsWindowFullyVisible )
  {
    IsWindowFullyVisible = CStartExperienceManager::IsWindowFullyVisible(v1, &v6);
  }
  else
  {
    IsWindowFullyVisible = v2(v1, &v6);
  }
  if ( IsWindowFullyVisible < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1044LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)IsWindowFullyVisible);
  }
  return v6 != 0;
}
