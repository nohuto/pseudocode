/*
 * XREFs of ?CallBack@CCommandFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z
 *     CDefFolderMenu_MergeMenu
 */

__int64 __fastcall CCommandFolder::CallBack(
        struct IUnknown **this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        __int64 a7)
{
  if ( a5 == 1 )
  {
    CDefFolderMenu_MergeMenu(g_hinst, 392, 0, a7);
    return 0LL;
  }
  else if ( a5 == 2 )
  {
    if ( a6 == 16 )
    {
      CCommandFolder::_InvokeItem(this - 2, a4);
    }
    return 1LL;
  }
  else
  {
    return 2147500033LL;
  }
}
