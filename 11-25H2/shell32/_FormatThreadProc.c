/*
 * XREFs of _FormatThreadProc @ 0x180316880
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x18025C630 (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x18025C73C (-Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     SHFormatDrive @ 0x1802637F0 (SHFormatDrive.c)
 */

__int64 __fastcall FormatThreadProc(_DWORD *a1, __int64 a2, __int64 a3)
{
  const struct _ITEMIDLIST_ABSOLUTE *v4; // rdi
  HWND v5; // rdx
  HWND v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  HWND hwnd; // [rsp+30h] [rbp-38h] BYREF
  struct tagPOINT v11; // [rsp+38h] [rbp-30h] BYREF
  WCHAR pszRoot; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_PropSheet_FormatThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v11);
  PathBuildRootW(&pszRoot, a1[2]);
  v4 = (const struct _ITEMIDLIST_ABSOLUTE *)ILCreateFromPathW(&pszRoot);
  if ( v4 )
  {
    v5 = *(HWND *)a1;
    v11 = 0LL;
    Stub_GetPosition(0LL, v5, &v11);
    hwnd = 0LL;
    if ( (unsigned int)Stub_EnsureUniqueStubWithParent(v6, v4, 2, v11, &hwnd) )
    {
      SHFormatDrive(hwnd, a1[2], a1[3], a1[4]);
      DestroyWindow(hwnd);
    }
    ILFree((LPITEMIDLIST)v4);
  }
  LocalFree(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      &ShellTask_PropSheet_FormatThread_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v11);
  return 0LL;
}
