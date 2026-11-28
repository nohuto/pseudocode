/*
 * XREFs of ?_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z @ 0x1803CB8B8
 * Callers:
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803CA6A0 (-CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180185EF8 (-_IsValid@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CPL_GetHashedAppletId@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x18032A9B0 (-CPL_GetHashedAppletId@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ?ControlPanelLinkClickedSQM@@YAXKKK@Z @ 0x1803621B0 (-ControlPanelLinkClickedSQM@@YAXKKK@Z.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803CC0D0 (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLU.c)
 */

void __fastcall CTasksFolder::_ControlPanelItemLaunchedSQM(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int8 a3)
{
  unsigned int v3; // ebx
  unsigned __int16 *v4; // rax
  BYTE *v5; // rcx
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-28h] BYREF
  BYTE pbHash[4]; // [rsp+28h] [rbp-20h] BYREF

  *(_DWORD *)pbHash = 0;
  v3 = 2 * (a3 ^ 1);
  if ( a3 )
  {
    pidl = 0LL;
    if ( (int)CTasksFolder::_GetAppletIDListFromTaskIDList(this, a2, (struct _ITEMIDLIST_ABSOLUTE **)&pidl) < 0 )
      return;
    CPL_GetHashedAppletId(pidl, pbHash);
    ILFree(pidl);
  }
  else
  {
    v4 = CItemIDFactory<TASKIDL,587303731>::_IsValid((unsigned __int16 *)a2);
    v5 = (BYTE *)((unsigned __int64)(v4 + 7) & -(__int64)(v4 != 0LL));
    if ( !v5 )
      return;
    HashData(v5, 0x10u, pbHash, 4u);
  }
  ControlPanelLinkClickedSQM(v3, *(unsigned int *)pbHash, 0x68u);
}
