/*
 * XREFs of ?CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z
 *     ?_CanAddFavoriteInBrowser@CCommonPlaceFolder@@AEAA_NXZ
 *     ?CreateAutolistShortcutsInLinksDirAsync@@YAJXZ
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     CDefFolderMenu_MergeMenu
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommonPlaceFolder::CallBack(
        struct IUnknown **this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        struct _GUID *a5,
        unsigned __int64 a6,
        __int64 a7)
{
  unsigned int v8; // ebx
  int CurrentItem; // edi
  int v11; // ebp
  IUnknown *punk; // [rsp+30h] [rbp-18h] BYREF

  v8 = 0;
  if ( (_DWORD)a5 == 1 )
  {
    if ( (a6 & 2) == 0 )
    {
      v11 = *(_DWORD *)(a7 + 12);
      CDefFolderMenu_MergeMenu(g_hinst, 276, 0, a7);
      if ( !CCommonPlaceFolder::_CanAddFavoriteInBrowser((CCommonPlaceFolder *)(this - 9)) )
      {
        DeleteMenu(*(HMENU *)a7, v11 + 1, 0);
      }
    }
  }
  else
  {
    if ( (_DWORD)a5 != 2 )
    {
      if ( (_DWORD)a5 != 5
        && (_DWORD)a5 != 9
        && (_DWORD)a5 != 11
        && (_DWORD)a5 != 13
        && (unsigned int)((_DWORD)a5 - 15) >= 2 )
      {
        return (unsigned int)-2147467263;
      }
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)this,
                             (int)a5,
                             (WCHAR *)a6,
                             (char *)a7,
                             (const struct ICIVERBTOIDMAP *)&off_18063FEB0);
    }
    if ( !a6 )
    {
      return (unsigned int)CreateAutolistShortcutsInLinksDirAsync();
    }
    if ( a6 == 1 )
    {
      punk = 0LL;
      CurrentItem = IUnknown_QueryCurrentItem(this[6], (const struct _GUID *)(unsigned int)a5, (void **)&punk);
      if ( CurrentItem >= 0 )
      {
        CurrentItem = CCommonPlaceFolder::_AddItem(punk);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
      return (unsigned int)CurrentItem;
    }
    else
    {
      return 1;
    }
  }
  return v8;
}
