/*
 * XREFs of ?_OnNeedRestartQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z @ 0x180266194
 * Callers:
 *     ?_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x180196F58 (-_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_LaunchTaskDialog@CCheckDiskDialog@@AEAAJPEBU_TASKDIALOGCONFIG@@PEAH11@Z @ 0x180265D58 (-_LaunchTaskDialog@CCheckDiskDialog@@AEAAJPEBU_TASKDIALOGCONFIG@@PEAH11@Z.c)
 */

__int64 __fastcall CCheckDiskDialog::_OnNeedRestartQueryUser(HWND *this, int *a2)
{
  HWND v4; // rax
  __int64 result; // rax
  struct _TASKDIALOGCONFIG v6; // [rsp+30h] [rbp-D0h] BYREF
  int v7[4]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR String[128]; // [rsp+E0h] [rbp-20h] BYREF

  *a2 = 0;
  GetWindowTextW(this[2], String, 128);
  memset_0(&v6, 0, sizeof(v6));
  v4 = this[2];
  v7[0] = 0;
  v6.hwndParent = v4;
  v6.hInstance = g_hinst;
  v6.pszWindowTitle = String;
  v6.pButtons = (const TASKDIALOG_BUTTON *)&unk_1806789F0;
  v6.cbSize = 160;
  v6.pszMainInstruction = (PCWSTR)28834;
  v6.pszContent = (PCWSTR)28835;
  v6.cButtons = 2;
  v6.dwCommonButtons = 8;
  v6.nDefaultButton = 2;
  result = CCheckDiskDialog::_LaunchTaskDialog((CCheckDiskDialog *)2, &v6, v7, 0LL);
  if ( (int)result >= 0 )
  {
    if ( v7[0] == 6 )
      *a2 = 1;
    if ( v7[0] == 1004 )
    {
      *a2 = 1;
      *((_DWORD *)this + 23) = 1;
    }
  }
  return result;
}
