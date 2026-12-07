/*
 * XREFs of ExitWindowsDialog
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z
 */

__int64 __fastcall ExitWindowsDialog(HWND a1, unsigned int a2)
{
  unsigned int v4; // r8d
  int v5; // edx

  if ( (unsigned int)SHTestTokenPrivilegeW(0LL, (__int64)L"SeShutdownPrivilege") )
  {
    v4 = a2;
    v5 = 2;
  }
  else
  {
    v4 = 0;
    v5 = 1;
  }
  return CloseWindowsDialog(a1, v5, v4);
}
