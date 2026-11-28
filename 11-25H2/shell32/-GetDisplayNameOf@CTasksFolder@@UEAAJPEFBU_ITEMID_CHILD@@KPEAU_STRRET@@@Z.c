/*
 * XREFs of ?GetDisplayNameOf@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180185AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800716C4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x1801678F8 (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180185E4C (-GetPropertyFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST__ea_180185E4C.c)
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180185EF8 (-_IsValid@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803CC0D0 (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLU.c)
 *     ?_GetAppletNameFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x1803CC154 (-_GetAppletNameFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTasksFolder::GetDisplayNameOf(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  __int64 IsValid; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  CTasksFolder *v11; // rcx
  int AppletNameFromTaskIDList; // ebx
  CTasksFolder *v13; // rcx
  LPITEMIDLIST ID; // rax
  const WCHAR *v15; // rcx
  int v16; // eax
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR psz; // [rsp+38h] [rbp-C8h] BYREF
  PROPVARIANT propvar; // [rsp+40h] [rbp-C0h] BYREF
  char v21[80]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v22[80]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR v23[264]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v24[264]; // [rsp+310h] [rbp+210h] BYREF

  IsValid = CItemIDFactory<TASKIDL,587303731>::_IsValid(a2);
  v9 = IsValid + 14;
  v10 = -IsValid;
  v11 = (CTasksFolder *)(v9 & -(__int64)(v10 != 0));
  if ( v11 )
  {
    if ( *(_BYTE *)((v9 & -(__int64)(v10 != 0)) + 0x21) )
    {
      pidl = 0LL;
      if ( (int)CTasksFolder::_GetAppletIDListFromTaskIDList(v11, a2, (struct _ITEMIDLIST_ABSOLUTE **)&pidl) < 0 )
      {
        psz = 0LL;
        AppletNameFromTaskIDList = CTasksFolder::_GetAppletNameFromTaskIDList(v13, a2, (unsigned __int16 **)&psz);
        if ( AppletNameFromTaskIDList >= 0 )
        {
          v15 = psz;
          a4->uType = 0;
          AppletNameFromTaskIDList = SHStrDupW(v15, &a4->pOleStr);
          CoTaskMemFree((LPVOID)psz);
        }
      }
      else
      {
        ID = ILFindLastID(pidl);
        AppletNameFromTaskIDList = (*(__int64 (__fastcall **)(_QWORD, LPITEMIDLIST, _QWORD, struct _STRRET *))(**((_QWORD **)this + 12) + 88LL))(
                                     *((_QWORD *)this + 12),
                                     ID,
                                     a3,
                                     a4);
        ILFree((LPITEMIDLIST)pidl);
      }
    }
    else
    {
      if ( (a3 & 0x8000) == 0 || (a3 & 0x4000) != 0 )
      {
        memset(&propvar, 0, sizeof(propvar));
        AppletNameFromTaskIDList = CItemIDFactory<TASKIDL,587303731>::GetPropertyFromIDList(a2, &DEVPKEY_NAME, &propvar);
        if ( AppletNameFromTaskIDList >= 0 )
          AppletNameFromTaskIDList = PropVariantToString(&propvar, v23, 0x104u);
        PropVariantClear(&propvar);
      }
      else
      {
        AppletNameFromTaskIDList = SHStringFromGUIDW(v11, v21, 39LL);
        if ( AppletNameFromTaskIDList < 0 )
          return (unsigned int)AppletNameFromTaskIDList;
        if ( (a3 & 1) != 0 )
        {
          v16 = StringCchCopyW((char *)v23, 260LL, v21);
        }
        else
        {
          AppletNameFromTaskIDList = CPL_GetControlPanelPath(CPVIEW_CLASSIC, v24);
          if ( AppletNameFromTaskIDList < 0 )
            return (unsigned int)AppletNameFromTaskIDList;
          AppletNameFromTaskIDList = SHStringFromGUIDW(&CLSID_ControlPanelTasks, v22, 39LL);
          if ( AppletNameFromTaskIDList < 0 )
            return (unsigned int)AppletNameFromTaskIDList;
          v16 = StringCchPrintfW(v23, 260LL, L"%s\\::%s\\%s", v24, v22, v21);
        }
        AppletNameFromTaskIDList = v16;
      }
      if ( AppletNameFromTaskIDList >= 0 )
      {
        a4->uType = 0;
        return (unsigned int)SHStrDupW(v23, &a4->pOleStr);
      }
    }
  }
  else
  {
    AppletNameFromTaskIDList = -2147024809;
    if ( !a2 || (unsigned int)ILIsEmpty(a2) )
      return 1;
  }
  return (unsigned int)AppletNameFromTaskIDList;
}
