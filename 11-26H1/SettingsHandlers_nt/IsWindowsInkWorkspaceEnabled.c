/*
 * XREFs of IsWindowsInkWorkspaceEnabled @ 0x1800C3874
 * Callers:
 *     CreateTrayScaInfo @ 0x1800C2F4C (CreateTrayScaInfo.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

bool IsWindowsInkWorkspaceEnabled()
{
  HRESULT v0; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  DWORD pdwValue; // [rsp+30h] [rbp+8h] BYREF

  pdwValue = 1;
  v0 = SLGetWindowsInformationDWORD(L"WindowsInkWorkspace-Enabled", &pdwValue);
  if ( v0 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)v0);
  return pdwValue != 0;
}
