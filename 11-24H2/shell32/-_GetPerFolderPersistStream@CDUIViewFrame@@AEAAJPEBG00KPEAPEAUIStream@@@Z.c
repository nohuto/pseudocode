/*
 * XREFs of ?_GetPerFolderPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z @ 0x1804241F8
 * Callers:
 *     ?GetPersistStream@CDUIViewFrame@@UEAAJHPEBG0KPEAPEAUIStream@@@Z @ 0x180149F80 (-GetPersistStream@CDUIViewFrame@@UEAAJHPEBG0KPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetRegistryPathForLocation@CDUIViewFrame@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEBGPEAGI@Z @ 0x18042453C (-_GetRegistryPathForLocation@CDUIViewFrame@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEBGPEAGI@Z.c)
 */

__int64 __fastcall CDUIViewFrame::_GetPerFolderPersistStream(
        CDUIViewFrame *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        DWORD grfMode,
        struct IStream **a6)
{
  IUnknown *v6; // rcx
  CDUIViewFrame *v10; // rcx
  signed int RegistryPathForLocation; // ebx
  struct IStream *v12; // rax
  unsigned int v14; // [rsp+28h] [rbp-480h]
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-478h] BYREF
  unsigned __int16 v16[264]; // [rsp+40h] [rbp-468h] BYREF
  WCHAR pszSubkey[264]; // [rsp+250h] [rbp-258h] BYREF

  v6 = (IUnknown *)*((_QWORD *)this + 17);
  ppidl = 0LL;
  RegistryPathForLocation = SHGetIDListFromObject(v6, &ppidl);
  if ( RegistryPathForLocation >= 0 )
  {
    RegistryPathForLocation = CDUIViewFrame::_GetRegistryPathForLocation(
                                v10,
                                (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                                (grfMode & 3) != 0,
                                a4,
                                v16,
                                v14);
    if ( RegistryPathForLocation >= 0 )
    {
      RegistryPathForLocation = StringCchPrintfW(pszSubkey, 260LL, L"%ws\\%ws", v16, a2);
      if ( RegistryPathForLocation >= 0 )
      {
        v12 = SHOpenRegStream2W(HKEY_CURRENT_USER, pszSubkey, a3, grfMode);
        *a6 = v12;
        RegistryPathForLocation = v12 == 0LL ? 0x80004005 : 0;
      }
    }
    ILFree(ppidl);
  }
  return (unsigned int)RegistryPathForLocation;
}
