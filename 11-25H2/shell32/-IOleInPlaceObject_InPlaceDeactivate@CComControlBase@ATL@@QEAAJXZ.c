/*
 * XREFs of ?IOleInPlaceObject_InPlaceDeactivate@CComControlBase@ATL@@QEAAJXZ @ 0x1804E419C
 * Callers:
 *     ?InPlaceDeactivate@CShellFolderViewOC@@UEAAJXZ @ 0x1804E4B30 (-InPlaceDeactivate@CShellFolderViewOC@@UEAAJXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CComControlBase::IOleInPlaceObject_InPlaceDeactivate(ATL::CComControlBase *this)
{
  HWND v2; // rcx
  __int64 v3; // rcx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  (*(void (__fastcall **)(ATL::CComControlBase *, GUID *, __int64 *))(*(_QWORD *)this + 8LL))(
    this,
    &IID_IOleInPlaceObject,
    &v5);
  if ( (*((_BYTE *)this + 104) & 4) != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
    *((_DWORD *)this + 26) &= ~4u;
    v2 = (HWND)**((_QWORD **)this + 11);
    if ( v2 )
    {
      if ( IsWindow(v2) )
        DestroyWindow(**((HWND **)this + 11));
      **((_QWORD **)this + 11) = 0LL;
    }
    v3 = *((_QWORD *)this + 1);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 88LL))(v3);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v5);
  return 0LL;
}
