/*
 * XREFs of ??R_lambda_f7b635380627b618499f66d304958878_@@QEBA@XZ @ 0x18014F4E8
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_f7b635380627b618499f66d304958878_@@J@details@wil@@UEAAJXZ @ 0x18014F4C0 (-Run@-$functor_wrapper_other@AEAV_lambda_f7b635380627b618499f66d304958878_@@J@details@wil@@UEAAJ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180079168 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800FCCDC (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18014F6CC (-IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall _lambda_f7b635380627b618499f66d304958878_::operator()(__int64 a1)
{
  IUnknown *v2; // rcx
  HRESULT v3; // ebx
  void *v4; // rcx
  void *v5; // rcx
  bool v7; // al
  bool *v8; // rdi
  HRESULT v9; // eax
  int ItemNamespaceCLSID; // eax
  LPITEMIDLIST *i; // rax
  char *v12; // rcx
  void *v13; // rcx
  LPVOID pv; // [rsp+20h] [rbp-50h] BYREF
  void *ppv; // [rsp+28h] [rbp-48h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+30h] [rbp-40h] BYREF
  char v17; // [rsp+40h] [rbp-30h]
  _DWORD v18[4]; // [rsp+48h] [rbp-28h] BYREF
  GUID v19; // [rsp+58h] [rbp-18h]
  __int64 v20; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v2 = **(IUnknown ***)a1;
  if ( v2 )
  {
    pv = 0LL;
    ppidl[0] = (LPITEMIDLIST)&pv;
    ppidl[1] = 0LL;
    v17 = 1;
    v3 = SHGetIDListFromObject(v2, &ppidl[1]);
    if ( v17 )
    {
      v4 = *(void **)ppidl[0];
      *(_QWORD *)ppidl[0] = ppidl[1];
      if ( v4 )
        CoTaskMemFree(v4);
    }
    if ( v3 < 0 )
    {
      v5 = pv;
      pv = 0LL;
      if ( v5 )
        CoTaskMemFree(v5);
      return (unsigned int)v3;
    }
    v7 = IsUnderControlPanel((const struct _ITEMIDLIST_ABSOLUTE *)pv);
    v8 = *(bool **)(a1 + 8);
    *v8 = v7;
    if ( v7 )
      goto LABEL_20;
    ppv = 0LL;
    v9 = SHCreateItemFromIDList((LPCITEMIDLIST)pv, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v3 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3E,
        (int)"shell\\inc\\darkmodeutil.h",
        (const char *)(unsigned int)v9);
    }
    else
    {
      v18[0] = -121459909;
      v18[1] = 1104811964;
      v18[2] = -1657579369;
      v18[3] = -2010267779;
      v19 = CLSID_ResultsFolder;
      *(_OWORD *)ppidl = 0LL;
      ItemNamespaceCLSID = GetItemNamespaceCLSID((struct IShellItem *)ppv, (struct _GUID *)ppidl);
      if ( ItemNamespaceCLSID >= 0 )
      {
        for ( i = (LPITEMIDLIST *)v18; i != (LPITEMIDLIST *)&v20; i += 2 )
        {
          v12 = (char *)((char *)ppidl[0] - (char *)*i);
          if ( ppidl[0] == *i )
            v12 = (char *)((char *)ppidl[1] - (char *)i[1]);
          if ( !v12 )
          {
            *v8 = 1;
            break;
          }
        }
        if ( ppv )
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_20:
        v13 = pv;
        pv = 0LL;
        if ( v13 )
          CoTaskMemFree(v13);
        return 0LL;
      }
      v3 = ItemNamespaceCLSID;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &pv,
      0LL);
    return (unsigned int)v3;
  }
  return 0LL;
}
