/*
 * XREFs of ?_GetItemInfotip@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGI@Z @ 0x1803CC2E0
 * Callers:
 *     ?GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803CB0B0 (-GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x18000EE40 (DisplayNameOfW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     IPropertyStore_GetString @ 0x18008A294 (IPropertyStore_GetString.c)
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180185EF8 (-_IsValid@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CAEE4 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATI.c)
 *     ?_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803CBEB8 (-_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803CC0D0 (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTasksFolder::_GetItemInfotip(CTasksFolder *this, ITEMIDLIST *a2, unsigned __int16 *a3)
{
  unsigned __int16 *v6; // rax
  CTasksFolder *v7; // rcx
  __int64 v8; // rax
  const struct _GUID *v9; // rbx
  int AppletIDListFromTaskIDList; // ebx
  const ITEMIDLIST *ID; // rax
  HRESULT AppPidl; // edi
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v18[120]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v19[264]; // [rsp+140h] [rbp+40h] BYREF

  v6 = CItemIDFactory<TASKIDL,587303731>::_IsValid(&a2->mkid.cb);
  v7 = (CTasksFolder *)(v6 + 7);
  v8 = -(__int64)v6;
  v9 = (const struct _GUID *)((unsigned __int64)v7 & -(__int64)(v8 != 0));
  if ( v9 )
  {
    if ( *(_BYTE *)(((unsigned __int64)v7 & -(__int64)(v8 != 0)) + 0x21) )
    {
      pidl = 0LL;
      AppletIDListFromTaskIDList = CTasksFolder::_GetAppletIDListFromTaskIDList(
                                     v7,
                                     (const struct _ITEMID_CHILD *)a2,
                                     (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
      if ( AppletIDListFromTaskIDList >= 0 )
      {
        ID = ILFindLastID(pidl);
        AppletIDListFromTaskIDList = DisplayNameOfW(*((_QWORD *)this + 12), ID, 0, v19, 0x104u);
        if ( AppletIDListFromTaskIDList >= 0 )
        {
          pv = 0LL;
          v16 = 0LL;
          AppletIDListFromTaskIDList = CItemIDFactory<TASKIDL,587303731>::GetPropertyStorageFromIDList(
                                         (__int64)a2,
                                         (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                         &v16);
          if ( AppletIDListFromTaskIDList >= 0 )
          {
            AppletIDListFromTaskIDList = IPropertyStore_GetString(v16, (__int64)&unk_1806A56C0, (PWSTR *)&pv);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          if ( AppletIDListFromTaskIDList >= 0 )
          {
            AppletIDListFromTaskIDList = StringCchPrintfW(a3, 1024LL, L"%s\n%s", v19, pv);
            CoTaskMemFree(pv);
          }
        }
        ILFree((LPITEMIDLIST)pidl);
      }
    }
    else
    {
      memset_0(v19, 0, 0x208uLL);
      pidl = 0LL;
      AppPidl = CTasksFolder::_GetAppPidl(this, v9 + 1, (struct _ITEMIDLIST_RELATIVE **)&pidl);
      if ( AppPidl >= 0 )
      {
        AppPidl = DisplayNameOfW(*((_QWORD *)this + 12), pidl, 0, v19, 0x104u);
        ILFree((LPITEMIDLIST)pidl);
      }
      memset_0(v18, 0, sizeof(v18));
      AppletIDListFromTaskIDList = DisplayNameOfW((__int64)this, a2, 0, v18, 0x78u);
      if ( AppletIDListFromTaskIDList >= 0 )
      {
        if ( AppPidl < 0 )
          return (unsigned int)StringCchCopyW((char *)a3, 1024LL, (char *)v18);
        else
          return (unsigned int)StringCchPrintfW(a3, 1024LL, L"%s\n%s", v19, v18);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)AppletIDListFromTaskIDList;
}
