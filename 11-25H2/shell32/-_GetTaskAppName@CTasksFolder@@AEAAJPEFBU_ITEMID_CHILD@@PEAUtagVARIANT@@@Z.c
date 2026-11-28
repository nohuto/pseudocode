/*
 * XREFs of ?_GetTaskAppName@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagVARIANT@@@Z @ 0x1803CC528
 * Callers:
 *     ?GetDetailsEx@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180185D30 (-GetDetailsEx@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x18000EE40 (DisplayNameOfW.c)
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180185EF8 (-_IsValid@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18019A710 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803CBEB8 (-_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall CTasksFolder::_GetTaskAppName(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct tagVARIANT *a3)
{
  unsigned __int16 *v5; // rax
  unsigned __int64 v6; // rdx
  __int64 v7; // rax
  HRESULT AppPidl; // ebx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v11[264]; // [rsp+40h] [rbp-238h] BYREF

  v5 = CItemIDFactory<TASKIDL,587303731>::_IsValid((unsigned __int16 *)a2);
  v6 = (unsigned __int64)(v5 + 7);
  v7 = -(__int64)v5;
  if ( (v6 & -(__int64)(v7 != 0)) != 0 )
  {
    pidl = 0LL;
    AppPidl = CTasksFolder::_GetAppPidl(
                this,
                (const struct _GUID *)((v6 & -(__int64)(v7 != 0)) + 16),
                (struct _ITEMIDLIST_RELATIVE **)&pidl);
    if ( AppPidl >= 0 )
    {
      AppPidl = DisplayNameOfW(*((_QWORD *)this + 12), pidl, 0, v11, 0x104u);
      ILFree(pidl);
      if ( AppPidl >= 0 )
        return (unsigned int)InitVariantFromString(v11, a3);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)AppPidl;
}
