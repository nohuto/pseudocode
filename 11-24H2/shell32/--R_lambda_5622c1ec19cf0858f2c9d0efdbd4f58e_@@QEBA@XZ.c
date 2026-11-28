/*
 * XREFs of ??R_lambda_5622c1ec19cf0858f2c9d0efdbd4f58e_@@QEBA@XZ @ 0x18014F724
 * Callers:
 *     ?IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18014F6CC (-IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180079168 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall _lambda_5622c1ec19cf0858f2c9d0efdbd4f58e_::operator()(__int64 a1)
{
  LPITEMIDLIST v2; // rdi
  unsigned int v3; // ebx
  HRESULT v4; // eax
  void *v5; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  char v9; // cl
  void *v10; // rcx
  __int64 v11; // rdx
  LPVOID pv; // [rsp+20h] [rbp-30h] BYREF
  void *ppv; // [rsp+28h] [rbp-28h] BYREF
  __int128 v14; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  pv = 0LL;
  v2 = ILCloneFirst(**(LPCITEMIDLIST **)a1);
  v3 = v2 == 0LL ? 0x8007000E : 0;
  pv = v2;
  if ( !v2 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x21, (int)"shell\\inc\\darkmodeutil.h", (const char *)v3);
    pv = 0LL;
    return v3;
  }
  ppv = 0LL;
  v4 = SHCreateItemFromIDList(v2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  v3 = v4;
  if ( v4 < 0 )
  {
    v11 = 36LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\inc\\darkmodeutil.h",
      (const char *)(unsigned int)v4);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &pv,
      0LL);
    return v3;
  }
  v14 = 0LL;
  v4 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int128 *))(*(_QWORD *)ppv + 112LL))(
         ppv,
         &PKEY_NamespaceCLSID,
         &v14);
  v3 = v4;
  if ( v4 < 0 )
  {
    if ( v4 == -2147023728 )
    {
      if ( ppv )
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      v5 = pv;
      pv = 0LL;
      if ( v5 )
        CoTaskMemFree(v5);
      return 2147943568LL;
    }
    v11 = 39LL;
    goto LABEL_27;
  }
  v7 = v14 - *(_QWORD *)&CLSID_ControlPanel.Data1;
  if ( (_QWORD)v14 == *(_QWORD *)&CLSID_ControlPanel.Data1 )
    v7 = *((_QWORD *)&v14 + 1) - *(_QWORD *)CLSID_ControlPanel.Data4;
  if ( !v7 )
    goto LABEL_24;
  v8 = v14 - *(_QWORD *)&CLSID_ControlPanelCategory.Data1;
  if ( (_QWORD)v14 == *(_QWORD *)&CLSID_ControlPanelCategory.Data1 )
    v8 = *((_QWORD *)&v14 + 1) - *(_QWORD *)CLSID_ControlPanelCategory.Data4;
  if ( v8 )
    v9 = 0;
  else
LABEL_24:
    v9 = 1;
  **(_BYTE **)(a1 + 8) = v9;
  if ( ppv )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  v10 = pv;
  pv = 0LL;
  if ( v10 )
    CoTaskMemFree(v10);
  return 0LL;
}
