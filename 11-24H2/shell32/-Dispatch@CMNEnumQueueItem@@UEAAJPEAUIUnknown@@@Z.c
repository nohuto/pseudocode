/*
 * XREFs of ?Dispatch@CMNEnumQueueItem@@UEAAJPEAUIUnknown@@@Z @ 0x180578490
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMNEnumQueueItem::Dispatch(CMNEnumQueueItem *this, struct IUnknown *a2)
{
  int v2; // ebx
  char *v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+2Ch] [rbp-1Ch]
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0;
  v4 = (char *)this + 24;
  v5 = *((_DWORD *)this + 8);
  v7 = 0LL;
  v2 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_5fc56bc0_bc7c_475f_b39e_bf6016d26d96,
         &v7);
  if ( v2 >= 0 )
    v2 = (*(__int64 (__fastcall **)(__int64, char **))(*(_QWORD *)v7 + 24LL))(v7, &v4);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v7);
  return (unsigned int)v2;
}
