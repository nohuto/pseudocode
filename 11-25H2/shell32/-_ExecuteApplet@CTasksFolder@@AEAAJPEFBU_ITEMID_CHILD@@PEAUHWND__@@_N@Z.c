/*
 * XREFs of ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z @ 0x1803CB974
 * Callers:
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803CA6A0 (-CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ResultFromLastError @ 0x180220CB8 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18032A5D8 (-CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z @ 0x18032A630 (-CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z.c)
 *     ?CPL_GetPreferredView@@YA?AW4CPVIEW@@XZ @ 0x18032AB18 (-CPL_GetPreferredView@@YA-AW4CPVIEW@@XZ.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803CC0D0 (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLU.c)
 */

__int64 __fastcall CTasksFolder::_ExecuteApplet(HINSTANCE *this, const struct _ITEMID_CHILD *a2, HWND a3, char a4)
{
  int AppletIDListFromTaskIDList; // ebx
  int PreferredView; // esi
  const struct _ITEMIDLIST_ABSOLUTE *v9; // rdi
  ITEMIDLIST *v10; // rcx
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-69h] BYREF
  LPITEMIDLIST v13; // [rsp+28h] [rbp-61h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-59h] BYREF

  v13 = 0LL;
  AppletIDListFromTaskIDList = CTasksFolder::_GetAppletIDListFromTaskIDList(
                                 (CTasksFolder *)this,
                                 a2,
                                 (struct _ITEMIDLIST_ABSOLUTE **)&v13);
  if ( AppletIDListFromTaskIDList >= 0 )
  {
    pidl = 0LL;
    PreferredView = CPL_GetPreferredView();
    AppletIDListFromTaskIDList = CPL_AdjustPidlForCategoryView(
                                   v13,
                                   1,
                                   -(PreferredView != 0),
                                   (struct _ITEMIDLIST_RELATIVE **)&pidl);
    if ( AppletIDListFromTaskIDList >= 0 )
    {
      memset_0(&pExecInfo, 0, sizeof(pExecInfo));
      v9 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
      pExecInfo.lpIDList = pidl;
      pExecInfo.cbSize = 112;
      pExecInfo.fMask = 68157452;
      pExecInfo.nShow = 1;
      pExecInfo.hwnd = a3;
      if ( a4 )
      {
        pExecInfo.hInstApp = this[7];
        pExecInfo.fMask = 202375180;
      }
      if ( ShellExecuteExW(&pExecInfo) )
        AppletIDListFromTaskIDList = 0;
      else
        AppletIDListFromTaskIDList = ResultFromLastError();
      if ( PreferredView )
      {
        CPL_AddToRecentDocsByPidl(v9);
        v10 = (ITEMIDLIST *)v9;
        goto LABEL_12;
      }
      ILFree((LPITEMIDLIST)v9);
      if ( (int)CPL_AdjustPidlForCategoryView(v13, 1, 0xFFFFFFFF, (struct _ITEMIDLIST_RELATIVE **)&pidl) >= 0 )
      {
        CPL_AddToRecentDocsByPidl((const struct _ITEMIDLIST_ABSOLUTE *)pidl);
        v10 = pidl;
LABEL_12:
        ILFree(v10);
      }
    }
    ILFree(v13);
  }
  return (unsigned int)AppletIDListFromTaskIDList;
}
