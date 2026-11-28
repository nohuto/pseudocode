/*
 * XREFs of ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x1803AF0F8
 * Callers:
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18002E450 (-GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x1800156D0 (ShellConstructMessageStringW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z @ 0x18002DC18 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x18002E04C (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z @ 0x180170EB8 (-ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRegistryVerbsContextMenu::_GetHelpText(HDSA *this, unsigned int a2, char a3, char *a4, int cchBuf)
{
  char ShouldConsiderCurrentFolderAsSelection; // al
  _QWORD **ItemPtr; // rax
  unsigned int v11; // ebx
  char *v12; // rax
  char *v13; // rdi
  PCWSTR pwszSrc; // [rsp+30h] [rbp-91h] BYREF
  struct IShellItemArray *v16; // [rsp+38h] [rbp-89h] BYREF
  WCHAR pszMenu[80]; // [rsp+40h] [rbp-81h] BYREF

  v16 = 0LL;
  ShouldConsiderCurrentFolderAsSelection = CRegistryVerbsContextMenu::ShouldConsiderCurrentFolderAsSelection(this, a2);
  CRegistryVerbsContextMenu::_GetShellItemArray(
    (CRegistryVerbsContextMenu *)this,
    &v16,
    ShouldConsiderCurrentFolderAsSelection);
  pwszSrc = 0LL;
  ItemPtr = (_QWORD **)DSA_GetItemPtr(this[18], a2);
  if ( (*(int (__fastcall **)(_QWORD *, struct IShellItemArray *, PCWSTR *))(*ItemPtr[18] + 40LL))(
         ItemPtr[18],
         v16,
         &pwszSrc) < 0 )
  {
    v11 = -2147024882;
    if ( CRegistryVerbsContextMenu::_GetMenuString(this, a2, 0x100u, (char *)pszMenu) )
    {
      SHStripMneumonicW(pszMenu);
      v12 = (char *)ShellConstructMessageStringW((__int64)g_hinst, 4121LL, pszMenu);
      v13 = v12;
      if ( v12 )
      {
        if ( (a3 & 4) != 0 )
          v11 = StringCchCopyW(a4, (unsigned int)cchBuf, v12);
        else
          v11 = SHUnicodeToAnsi((PCWSTR)v12, a4, cchBuf) == 0 ? 0x80004005 : 0;
        LocalFree(v13);
      }
    }
  }
  else if ( (a3 & 4) != 0 )
  {
    v11 = StringCchCopyW(a4, (unsigned int)cchBuf, (char *)pwszSrc);
  }
  else
  {
    v11 = SHUnicodeToAnsi(pwszSrc, a4, cchBuf) == 0 ? 0x80004005 : 0;
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pwszSrc);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
  return v11;
}
