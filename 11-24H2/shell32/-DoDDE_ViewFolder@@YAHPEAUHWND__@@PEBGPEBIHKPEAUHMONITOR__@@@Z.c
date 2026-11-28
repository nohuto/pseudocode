/*
 * XREFs of ?DoDDE_ViewFolder@@YAHPEAUHWND__@@PEBGPEBIHKPEAUHMONITOR__@@@Z @ 0x1804CBA1C
 * Callers:
 *     ?DDE_ExploreFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804CB230 (-DDE_ExploreFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_ViewFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804CB9A0 (-DDE_ViewFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z @ 0x1804CCB24 (-GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall DoDDE_ViewFolder(HWND a1, const unsigned __int16 *a2, const unsigned int *a3, int a4)
{
  int v8; // eax
  int v9; // r14d
  ITEMIDLIST *PIDLFromDDEArgs; // rdi
  const WCHAR *v11; // rcx
  unsigned int v12; // ebx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v16[524]; // [rsp+B4h] [rbp-4Ch] BYREF

  memset_0(&v15, 0, 0x20CuLL);
  if ( *a3 != 3 )
    return 0LL;
  v8 = StrToIntW(&a2[a3[3]]);
  pidl = 0LL;
  v9 = v8;
  PIDLFromDDEArgs = (ITEMIDLIST *)GetPIDLFromDDEArgs(
                                    a2,
                                    a3,
                                    (struct _SHDDEERR *)&v15,
                                    (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
  if ( PIDLFromDDEArgs )
  {
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.cbSize = 112;
    pExecInfo.nShow = v9;
    v11 = L"explore";
    pExecInfo.fMask = 1048613;
    if ( !a4 )
      v11 = L"open";
    pExecInfo.lpIDList = PIDLFromDDEArgs;
    pExecInfo.dwHotKey = 0;
    pExecInfo.hIcon = 0LL;
    pExecInfo.lpVerb = v11;
    pExecInfo.lpClass = L"folder";
    v12 = ShellExecuteExW(&pExecInfo);
    ILFree(PIDLFromDDEArgs);
    if ( v12 )
      ILFree(pidl);
  }
  else
  {
    if ( v15 )
      ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)(unsigned __int16)v15, (LPCWSTR)0x7665, 0x10010u, v16);
    return 0;
  }
  return v12;
}
