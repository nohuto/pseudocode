/*
 * XREFs of ??0CLowDiskSpaceUI@@QEAA@H@Z @ 0x18007CC18
 * Callers:
 *     ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x18007CB20 (-CheckDiskSpaceThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

CLowDiskSpaceUI *__fastcall CLowDiskSpaceUI::CLowDiskSpaceUI(CLowDiskSpaceUI *this, int a2)
{
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *(_QWORD *)this = &CLowDiskSpaceUI::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 8) = 11;
  PathBuildRootW((LPWSTR)this + 6, a2);
  if ( GetWindowsDirectoryW(Buffer, 0x104u) )
    *((_DWORD *)this + 10) = Buffer[0] == *((_WORD *)this + 6);
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  GetSystemTime((LPSYSTEMTIME)((char *)this + 60));
  return this;
}
