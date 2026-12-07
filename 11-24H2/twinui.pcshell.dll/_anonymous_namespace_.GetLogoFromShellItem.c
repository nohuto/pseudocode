/*
 * XREFs of _anonymous_namespace_::GetLogoFromShellItem
 * Callers:
 *     _anonymous_namespace_::TryGetRequestorDisplayInformation
 *     _anonymous_namespace_::TryGetTargetDisplayInformation
 * Callees:
 *     ??$com_query@UIShellItemImageFactory@@AEAPEAUIShellItem@@@wil@@YA?AV?$com_ptr_t@UIShellItemImageFactory@@Uerr_exception_policy@wil@@@0@AEAPEAUIShellItem@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHBITMAP__@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void **__fastcall anonymous_namespace_::GetLogoFromShellItem(
        void **a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, _QWORD *))
{
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64, __int64, __int64, void **); // rdi
  int v5; // eax
  int v7; // [rsp+20h] [rbp-48h]
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v8 = (__int64)a2;
  *a1 = 0LL;
  *a1 = 0LL;
  v9 = 0LL;
  wil::com_query<IShellItemImageFactory,IShellItem * &>(&v9, (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))&v8);
  v3 = v9;
  v4 = *(__int64 (__fastcall **)(__int64, __int64, __int64, void **))(*(_QWORD *)v9 + 24LL);
  wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::reset(
    a1,
    0LL);
  v8 = 0x10000000100LL;
  v5 = v4(v3, 0x10000000100LL, 5LL, a1);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      314LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
      (const char *)(unsigned int)v5,
      v7);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v9);
  return a1;
}
