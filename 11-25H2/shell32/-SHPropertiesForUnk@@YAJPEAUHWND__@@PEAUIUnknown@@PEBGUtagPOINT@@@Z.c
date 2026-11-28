/*
 * XREFs of ?SHPropertiesForUnk@@YAJPEAUHWND__@@PEAUIUnknown@@PEBGUtagPOINT@@@Z @ 0x18026C9D0
 * Callers:
 *     ?CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18004C790 (-CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803EAF90 (-_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CNetFolderUI@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18048C720 (-CallBack@CNetFolderUI@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_PropertiesForPidl@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBGUtagPOINT@@@Z @ 0x18026E120 (-_PropertiesForPidl@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBGUtagPOINT@@@Z.c)
 */

__int64 __fastcall SHPropertiesForUnk(HWND a1, IUnknown *punk, const unsigned __int16 *a3, struct tagPOINT a4)
{
  HRESULT v7; // edi
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-38h] BYREF

  ppidl = 0LL;
  v7 = SHGetIDListFromObject(punk, &ppidl);
  if ( v7 >= 0 )
  {
    v7 = _PropertiesForPidl(a1, (const struct _ITEMIDLIST_ABSOLUTE *)ppidl, a3, a4);
    ILFree(ppidl);
  }
  return (unsigned int)v7;
}
