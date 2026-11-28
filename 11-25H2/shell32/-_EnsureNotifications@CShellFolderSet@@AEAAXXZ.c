/*
 * XREFs of ?_EnsureNotifications@CShellFolderSet@@AEAAXXZ @ 0x1801AEA28
 * Callers:
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x1800A5DD8 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall CShellFolderSet::_EnsureNotifications(CShellFolderSet *this)
{
  HWND v2; // rcx
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-28h] BYREF

  v2 = (HWND)*((_QWORD *)this + 15);
  if ( v2 && *((_QWORD *)this + 7) && !*((_QWORD *)this + 9) && !*((_DWORD *)this + 32) )
  {
    pshcne.fRecursive = 0;
    pshcne.pidl = (LPCITEMIDLIST)*((_QWORD *)this + 5);
    *((_DWORD *)this + 32) = SHChangeNotifyRegister(
                               v2,
                               32771,
                               (*((_DWORD *)this + 16) & 0x40) != 0 ? 137247 : 137240,
                               0x401u,
                               1,
                               &pshcne);
  }
}
