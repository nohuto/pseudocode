/*
 * XREFs of _FormatThreadProc
 * Callers:
 *     <none>
 * Callees:
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 *     SHFormatDrive
 */

__int64 __fastcall FormatThreadProc(_DWORD *lpThreadParameter, __int64 a2, __int64 a3)
{
  LPITEMIDLIST v4; // rdi
  HWND v5; // rdx
  HWND v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  HWND hwnd; // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+38h] [rbp-30h] BYREF
  WCHAR pszRoot; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_PropSheet_FormatThread_Start,
      a3,
      1u,
      &v11);
  }
  PathBuildRootW(&pszRoot, lpThreadParameter[2]);
  v4 = ILCreateFromPathW(&pszRoot);
  if ( v4 )
  {
    v5 = *(HWND *)lpThreadParameter;
    v11.Ptr = 0LL;
    Stub_GetPosition(0LL, v5, (struct tagPOINT *)&v11);
    hwnd = 0LL;
    if ( (unsigned int)Stub_EnsureUniqueStubWithParent(v6, v4, 2, (struct tagPOINT)v11.Ptr, &hwnd) )
    {
      SHFormatDrive(hwnd, lpThreadParameter[2], lpThreadParameter[3], lpThreadParameter[4]);
      DestroyWindow(hwnd);
    }
    ILFree(v4);
  }
  LocalFree(lpThreadParameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v7, &ShellTask_PropSheet_FormatThread_Stop, v8, 1u, &v11);
  }
  return 0LL;
}
