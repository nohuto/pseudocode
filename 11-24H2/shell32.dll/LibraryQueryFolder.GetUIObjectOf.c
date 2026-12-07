/*
 * XREFs of ?GetUIObjectOf@LibraryQueryFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Create_ContextMenuWithoutVerbs
 *     SHCreateDefaultContextMenu
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall LibraryQueryFolder::GetUIObjectOf(
        LibraryQueryFolder *this,
        HWND a2,
        UINT a3,
        LPCITEMIDLIST *a4,
        struct _GUID *a5,
        unsigned int *a6,
        void **a7)
{
  _QWORD *v10; // rcx
  __int64 v11; // r8
  int ContextMenuWithoutVerbs; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v16; // r8
  void *v17; // r9
  int InfoTipFromItem2; // eax
  __int64 v19; // rdx
  int v20; // eax
  int v21; // eax
  DEFCONTEXTMENU pdcm; // [rsp+40h] [rbp-61h] BYREF
  void *ppv; // [rsp+90h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+47h]

  if ( !_(a5, &IID_IContextMenu) )
  {
    if ( _(v10, &IID_IQueryInfo) )
    {
      ppv = v17;
      InfoTipFromItem2 = CreateInfoTipFromItem2(
                           v16 & -(__int64)(v16 != 144),
                           (__int64)*a4,
                           0LL,
                           *(_QWORD *)(v16 + 112),
                           (__int64)&GUID_da22171f_70b4_43db_b38f_296741d1494c,
                           (__int64)&ppv);
      v13 = InfoTipFromItem2;
      if ( InfoTipFromItem2 < 0 )
      {
        v19 = 199LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v19,
          (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
          (const char *)(unsigned int)InfoTipFromItem2);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
        return v13;
      }
      if ( ppv )
      {
        InfoTipFromItem2 = (**(__int64 (__fastcall ***)(void *, struct _GUID *, void **))ppv)(ppv, a5, a7);
        v13 = InfoTipFromItem2;
        if ( InfoTipFromItem2 < 0 )
        {
          v19 = 200LL;
          goto LABEL_15;
        }
      }
      else
      {
        *a7 = 0LL;
      }
LABEL_23:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
      return 0LL;
    }
    ppv = v17;
    v20 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, void **))(v16 + 56))(
            *(_QWORD *)(v16 + 56),
            &GUID_000214e6_0000_0000_c000_000000000046,
            &ppv);
    v13 = v20;
    if ( v20 >= 0 )
    {
      v21 = (*(__int64 (__fastcall **)(void *, HWND, _QWORD, LPCITEMIDLIST *, struct _GUID *, unsigned int *, void **))(*(_QWORD *)ppv + 80LL))(
              ppv,
              a2,
              a3,
              a4,
              a5,
              a6,
              a7);
      if ( v21 >= 0 )
      {
        goto LABEL_23;
      }
      v13 = v21;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        205LL,
        (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)v20);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    return v13;
  }
  pdcm.hwnd = a2;
  pdcm.pcmcb = 0LL;
  pdcm.pidlFolder = *(LPCITEMIDLIST *)(v11 + 64);
  pdcm.psf = (IShellFolder *)(v11 & -(__int64)(v11 != 144));
  pdcm.cidl = a3;
  *(&pdcm.cidl + 1) = 0;
  pdcm.apidl = a4;
  memset(&pdcm.punkAssociationInfo, 0, 24);
  ppv = 0LL;
  ContextMenuWithoutVerbs = SHCreateDefaultContextMenu(&pdcm, &GUID_000214e4_0000_0000_c000_000000000046, &ppv);
  v13 = ContextMenuWithoutVerbs;
  if ( ContextMenuWithoutVerbs < 0 )
  {
    v14 = 193LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)ContextMenuWithoutVerbs);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    return v13;
  }
  ContextMenuWithoutVerbs = Create_ContextMenuWithoutVerbs((struct IUnknown *)ppv, (__int64)L"rename", (__int64)a5, a7);
  v13 = ContextMenuWithoutVerbs;
  if ( ContextMenuWithoutVerbs < 0 )
  {
    v14 = 194LL;
    goto LABEL_6;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  return 0LL;
}
