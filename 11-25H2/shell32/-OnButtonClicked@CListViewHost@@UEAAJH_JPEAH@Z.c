/*
 * XREFs of ?OnButtonClicked@CListViewHost@@UEAAJH_JPEAH@Z @ 0x180475760
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x180163714 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::OnButtonClicked(CListViewHost *this, __int64 a2, __int64 a3, int *a4)
{
  HRESULT Host; // ebx
  struct IListControlHost *v7; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0;
  v7 = 0LL;
  Host = CListViewHost::_GetHost((CListViewHost *)((char *)this - 48), &v7);
  if ( Host >= 0 )
    Host = (*(__int64 (__fastcall **)(struct IListControlHost *, __int64))(*(_QWORD *)v7 + 208LL))(v7, a3);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v7);
  return (unsigned int)Host;
}
