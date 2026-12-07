/*
 * XREFs of ?HaveUsedPen@PenWorkspaceDiscoverBroker@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ
 *     ?HaveUsedPen@RecentAppsCache@Discover@PenWorkspace@@QEAAJPEAH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall PenWorkspaceDiscoverBroker::HaveUsedPen(RTL_SRWLOCK **this, int *a2, bool *a3)
{
  int IsShellExperience; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0;
  IsShellExperience = CallerIdentity::EnsureCallingProcessIsShellExperience((CallerIdentity *)this, (__int64)a2, a3);
  v6 = IsShellExperience;
  if ( IsShellExperience >= 0 )
  {
    return PenWorkspace::Discover::RecentAppsCache::HaveUsedPen(this[5], a2);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    48LL,
    (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
    (const char *)(unsigned int)IsShellExperience);
  return v6;
}
