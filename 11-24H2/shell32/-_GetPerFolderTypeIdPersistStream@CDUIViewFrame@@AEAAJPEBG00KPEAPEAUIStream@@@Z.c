/*
 * XREFs of ?_GetPerFolderTypeIdPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z @ 0x180424314
 * Callers:
 *     ?GetPersistStream@CDUIViewFrame@@UEAAJHPEBG0KPEAPEAUIStream@@@Z @ 0x180149F80 (-GetPersistStream@CDUIViewFrame@@UEAAJHPEBG0KPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     ?GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z @ 0x18013B3D8 (-GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetPerLayoutPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z @ 0x180424494 (-_GetPerLayoutPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z.c)
 */

__int64 __fastcall CDUIViewFrame::_GetPerFolderTypeIdPersistStream(
        IUnknown **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        DWORD grfMode,
        struct IStream **a6)
{
  signed int PerLayoutPersistStream; // ebx
  struct IStream *v11; // rax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  struct _GUID v14; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v15[80]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszSubkey[264]; // [rsp+A0h] [rbp-60h] BYREF

  ppidl = 0LL;
  PerLayoutPersistStream = SHGetIDListFromObject(this[17], &ppidl);
  if ( PerLayoutPersistStream >= 0 )
  {
    v14 = FOLDERTYPEID_Generic;
    if ( (int)GetShellFolderType(ppidl, &v14) < 0 || _(&FOLDERTYPEID_Generic, &v14) )
    {
      PerLayoutPersistStream = CDUIViewFrame::_GetPerLayoutPersistStream((CDUIViewFrame *)this, a2, a3, a4, grfMode, a6);
    }
    else
    {
      PerLayoutPersistStream = SHStringFromGUIDW(&v14, v15, 39LL);
      if ( PerLayoutPersistStream >= 0 )
      {
        PerLayoutPersistStream = StringCchPrintfW(pszSubkey, 260LL, L"%ws\\PerFolderTypeId\\%ws\\%ws", a4, v15, a2);
        if ( PerLayoutPersistStream >= 0 )
        {
          v11 = SHOpenRegStream2W(HKEY_CURRENT_USER, pszSubkey, a3, grfMode);
          *a6 = v11;
          PerLayoutPersistStream = v11 == 0LL ? 0x80004005 : 0;
        }
      }
    }
    ILFree(ppidl);
  }
  return (unsigned int)PerLayoutPersistStream;
}
