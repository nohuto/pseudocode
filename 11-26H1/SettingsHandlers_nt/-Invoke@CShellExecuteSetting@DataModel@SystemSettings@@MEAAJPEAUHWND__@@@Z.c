/*
 * XREFs of ?Invoke@CShellExecuteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180109C40
 * Callers:
 *     ?Invoke@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180109A30 (-Invoke@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180132990 (-Invoke@LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001A370 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CShellExecuteSetting::Invoke(
        SystemSettings::DataModel::CShellExecuteSetting *this,
        HWND a2)
{
  __int64 v4; // rcx
  const char *v5; // r9
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  v4 = *((_QWORD *)this + 11);
  pExecInfo.lpVerb = *(LPCWSTR *)(v4 + 24);
  pExecInfo.lpFile = *(LPCWSTR *)(v4 + 32);
  pExecInfo.lpParameters = *(LPCWSTR *)(v4 + 40);
  pExecInfo.fMask = *(_DWORD *)(v4 + 48);
  pExecInfo.nShow = 1;
  pExecInfo.hwnd = a2;
  if ( ShellExecuteExW(&pExecInfo) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xC50,
             (unsigned int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
             v5);
}
