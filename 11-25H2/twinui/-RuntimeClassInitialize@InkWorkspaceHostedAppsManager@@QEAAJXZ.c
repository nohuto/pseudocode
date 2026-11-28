/*
 * XREFs of ?RuntimeClassInitialize@InkWorkspaceHostedAppsManager@@QEAAJXZ @ 0x18010B504
 * Callers:
 *     ??$MakeAndInitialize@VInkWorkspaceHostedAppsManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180061878 (--$MakeAndInitialize@VInkWorkspaceHostedAppsManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x1800526A4 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall InkWorkspaceHostedAppsManager::RuntimeClassInitialize(InkWorkspaceHostedAppsManager *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CImmersiveShellComponent::RegisterServiceInformation(
         (InkWorkspaceHostedAppsManager *)((char *)this + 40),
         &GUID_ea5fa9d3_11e8_42c8_97c0_fd7a2055a26c);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x70,
    (__int64)"shell\\twinui\\penworkspace\\hostedappsmanager\\lib\\inkworkspacehostedappsmanager.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
