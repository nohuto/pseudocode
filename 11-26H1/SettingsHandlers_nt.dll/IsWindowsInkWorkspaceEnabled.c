/*
 * XREFs of IsWindowsInkWorkspaceEnabled
 * Callers:
 *     CreateTrayScaInfo
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

bool IsWindowsInkWorkspaceEnabled()
{
  HRESULT v0; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  DWORD pdwValue; // [rsp+30h] [rbp+8h] BYREF

  pdwValue = 1;
  v0 = SLGetWindowsInformationDWORD(L"WindowsInkWorkspace-Enabled", &pdwValue);
  if ( v0 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      45LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)v0);
  }
  return pdwValue != 0;
}
