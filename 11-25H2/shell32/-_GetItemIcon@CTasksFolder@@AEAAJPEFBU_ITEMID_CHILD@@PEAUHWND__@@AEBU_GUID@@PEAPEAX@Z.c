/*
 * XREFs of ?_GetItemIcon@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CC1D8
 * Callers:
 *     ?GetThumbnailHandler@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CB090 (-GetThumbnailHandler@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803CB0B0 (-GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180185EF8 (-_IsValid@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803CBEB8 (-_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803CC0D0 (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTasksFolder::_GetItemIcon(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        HWND a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned __int16 *v8; // rax
  CTasksFolder *v9; // rcx
  const struct _ITEMID_CHILD *v10; // r10
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  int AppletIDListFromTaskIDList; // ebx
  LPCITEMIDLIST *p_ID; // r9
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-48h] BYREF
  LPITEMIDLIST ID; // [rsp+48h] [rbp-40h] BYREF

  v8 = CItemIDFactory<TASKIDL,587303731>::_IsValid((unsigned __int16 *)a2);
  v11 = (unsigned __int64)(v8 + 7);
  v12 = -(__int64)v8;
  if ( (v11 & -(__int64)(v12 != 0)) != 0 )
  {
    pidl = 0LL;
    if ( *(_BYTE *)((v11 & -(__int64)(v12 != 0)) + 0x21) )
    {
      AppletIDListFromTaskIDList = CTasksFolder::_GetAppletIDListFromTaskIDList(
                                     v9,
                                     v10,
                                     (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
      if ( AppletIDListFromTaskIDList < 0 )
        return (unsigned int)AppletIDListFromTaskIDList;
      ID = ILFindLastID(pidl);
      p_ID = (LPCITEMIDLIST *)&ID;
    }
    else
    {
      AppletIDListFromTaskIDList = CTasksFolder::_GetAppPidl(
                                     this,
                                     (const struct _GUID *)((v11 & -(__int64)(v12 != 0)) + 16),
                                     (struct _ITEMIDLIST_RELATIVE **)&pidl);
      if ( AppletIDListFromTaskIDList < 0 )
        return (unsigned int)AppletIDListFromTaskIDList;
      p_ID = &pidl;
    }
    AppletIDListFromTaskIDList = (*(__int64 (__fastcall **)(_QWORD, HWND, __int64, LPCITEMIDLIST *, const struct _GUID *, _QWORD, void **))(**((_QWORD **)this + 12) + 80LL))(
                                   *((_QWORD *)this + 12),
                                   a3,
                                   1LL,
                                   p_ID,
                                   a4,
                                   0LL,
                                   a5);
    ILFree((LPITEMIDLIST)pidl);
    return (unsigned int)AppletIDListFromTaskIDList;
  }
  return (unsigned int)-2147024809;
}
