/*
 * XREFs of ?_GetItemInfotip@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGI@Z
 * Callers:
 *     ?GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DisplayNameOfW
 *     IPropertyStore_GetString
 *     memset_0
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
  struct IPropertyStore *v16; // [rsp+38h] [rbp-C8h] BYREF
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
                                         &a2->mkid.cb,
                                         (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                         &v16);
          if ( AppletIDListFromTaskIDList >= 0 )
          {
            AppletIDListFromTaskIDList = IPropertyStore_GetString(v16, (__int64)&unk_18068D090, (PWSTR *)&pv);
            ((void (__fastcall *)(struct IPropertyStore *))v16->lpVtbl->Release)(v16);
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
        {
          return (unsigned int)StringCchCopyW((char *)a3, 1024LL, (char *)v18);
        }
        else
        {
          return (unsigned int)StringCchPrintfW(a3, 1024LL, L"%s\n%s", v19, v18);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)AppletIDListFromTaskIDList;
}
