/*
 * XREFs of ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x1800D306C
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800D1E30 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x1803B6F48 (-_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z @ 0x1800D2C38 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z.c)
 *     ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z @ 0x1800D33F8 (-_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x1800D3798 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x1800D396C (-_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z.c)
 *     ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z @ 0x1801688C8 (-ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall CRegistryVerbsContextMenu::_GetMenuString(HDSA *this, unsigned int a2, unsigned int a3, char *a4)
{
  BOOL v8; // ebx
  char ShouldConsiderCurrentFolderAsSelection; // al
  char *Verb; // rax
  _QWORD **ItemPtr; // rax
  unsigned __int16 *v13; // [rsp+20h] [rbp-48h] BYREF
  struct IShellItemArray *v14; // [rsp+28h] [rbp-40h] BYREF

  v8 = 0;
  if ( (int)CRegistryVerbsContextMenu::_EnsureVerbs((CRegistryVerbsContextMenu *)this, a2) >= 0
    && (unsigned int)CRegistryVerbsContextMenu::_IsVisible((CRegistryVerbsContextMenu *)this, (a3 >> 8) & 1, a2) )
  {
    v14 = 0LL;
    ShouldConsiderCurrentFolderAsSelection = CRegistryVerbsContextMenu::ShouldConsiderCurrentFolderAsSelection(
                                               (CRegistryVerbsContextMenu *)this,
                                               a2);
    CRegistryVerbsContextMenu::_GetShellItemArray(
      (CRegistryVerbsContextMenu *)this,
      &v14,
      ShouldConsiderCurrentFolderAsSelection);
    if ( (a3 & 0x800) != 0 )
    {
      Verb = (char *)CRegistryVerbsContextMenu::_GetVerb((CRegistryVerbsContextMenu *)this, a2);
      v8 = (int)StringCchCopyW(a4, 80LL, Verb) >= 0;
    }
    else
    {
      v13 = 0LL;
      ItemPtr = (_QWORD **)DSA_GetItemPtr(this[18], a2);
      if ( (*(int (__fastcall **)(_QWORD *, struct IShellItemArray *, unsigned __int16 **))(*ItemPtr[18] + 24LL))(
             ItemPtr[18],
             v14,
             &v13) >= 0
        && v13
        && *v13 )
      {
        v8 = (int)StringCchCopyW(a4, 80LL, (char *)v13) >= 0;
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v13);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
  }
  return v8;
}
