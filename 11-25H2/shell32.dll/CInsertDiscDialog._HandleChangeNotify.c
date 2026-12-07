/*
 * XREFs of ?_HandleChangeNotify@CInsertDiscDialog@@AEAAI_K_J@Z
 * Callers:
 *     ?s_InsertDiscDlgWorkerWndProc@CInsertDiscDialog@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_AppendHelpLink@CInsertDiscDialog@@AEAAPEAGPEBG@Z
 *     ?_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ
 *     ?GetDrivePathForDisplay@@YAJHPEAGI@Z
 *     ?SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z
 *     __security_check_cookie
 *     ShellConstructMessageStringW
 */

__int64 __fastcall CInsertDiscDialog::_HandleChangeNotify(CInsertDiscDialog *this)
{
  const unsigned __int16 *v2; // rax
  __int64 v3; // r8
  unsigned __int16 *appended; // rdi
  LPARAM v5; // r9
  WCHAR pszRoot; // [rsp+30h] [rbp-18h] BYREF

  if ( CInsertDiscDialog::_IsValidMediaPresent(this) )
  {
    PostMessageW(*((HWND *)this + 4), 0x466u, 1uLL, 0LL);
  }
  else
  {
    if ( *((_DWORD *)this + 6) )
    {
      if ( !*((_QWORD *)this + 6) )
      {
        GetDrivePathForDisplay(*(_DWORD *)this, &pszRoot);
        v2 = (const unsigned __int16 *)ShellConstructMessageStringW(g_hinst, (const WCHAR *)0xC3CE, &pszRoot);
        *((_QWORD *)this + 6) = v2;
        appended = CInsertDiscDialog::_AppendHelpLink(this, v2, v3);
        if ( appended )
        {
          LocalFree(*((HLOCAL *)this + 6));
          *((_QWORD *)this + 6) = appended;
        }
      }
      v5 = *((_QWORD *)this + 6);
      if ( v5 )
      {
        SendMessageW(*((HWND *)this + 4), 0x46Cu, 0LL, v5);
      }
    }
    if ( *((_DWORD *)this + 7) )
    {
      SetForegroundWindow(*((HWND *)this + 4));
      SHInvokeCommandOnPidl(*((const WCHAR **)this + 4), 0, *((LPCITEMIDLIST *)this + 2));
    }
  }
  return 0LL;
}
