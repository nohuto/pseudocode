/*
 * XREFs of ?_ChangeNotifySuspendResume@CLibrarySaveOperation@@AEAAXH@Z @ 0x180531834
 * Callers:
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x180531628 (-SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUI.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall CLibrarySaveOperation::_ChangeNotifySuspendResume(CLibrarySaveOperation *this, unsigned int a2)
{
  IUnknown *v4; // rcx
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF

  ppidl = 0LL;
  if ( SHGetIDListFromObject(*((IUnknown **)this + 5), &ppidl) >= 0 )
  {
    SHChangeNotifySuspendResume(a2, ppidl);
    v4 = (IUnknown *)*((_QWORD *)this + 4);
    pidl = 0LL;
    if ( SHGetIDListFromObject(v4, &pidl) >= 0 )
    {
      SHChangeNotifySuspendResume(a2, pidl);
      ILFree(pidl);
    }
    ILFree(ppidl);
  }
}
