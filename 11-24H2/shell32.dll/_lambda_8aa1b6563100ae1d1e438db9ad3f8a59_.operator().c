/*
 * XREFs of _lambda_8aa1b6563100ae1d1e438db9ad3f8a59_::operator()
 * Callers:
 *     ?IUnknown_GetCommandTargetFromSite@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_8aa1b6563100ae1d1e438db9ad3f8a59_::operator()(__int64 a1)
{
  void (__fastcall ***v2)(_QWORD, GUID *, __int64 **); // rcx
  unsigned int v3; // ebx
  __int64 v4; // rax
  int v5; // eax
  HRESULT v6; // edi
  void *v7; // r8
  void **v9; // [rsp+20h] [rbp-40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-38h] BYREF
  char v11; // [rsp+30h] [rbp-30h]
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  void *v13; // [rsp+40h] [rbp-20h] BYREF
  __int64 *v14; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v2 = **(void (__fastcall *****)(_QWORD, GUID *, __int64 **))a1;
  v3 = 0;
  v14 = 0LL;
  (**v2)(v2, &GUID_2f88bdf3_66d2_406b_a9e8_85e34796ee2c, &v14);
  if ( v14 )
  {
    punk = 0LL;
    v4 = *v14;
    punk = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64 *, IUnknown **))(v4 + 24))(v14, &punk);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v13 = 0LL;
      v9 = &v13;
      ppidl = 0LL;
      v11 = 1;
      v6 = SHGetIDListFromObject(punk, &ppidl);
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v9);
      if ( v6 >= 0 )
      {
        v7 = v13;
        v13 = 0LL;
        ***(_QWORD ***)(a1 + 8) = v7;
        wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          &v13,
          0LL);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
        goto LABEL_8;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3448LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v6);
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &v13,
        0LL);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3445LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v5);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
    v3 = v6;
  }
LABEL_8:
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v14);
  return v3;
}
