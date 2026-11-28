/*
 * XREFs of ?IOleInPlaceObject_UIDeactivate@CComControlBase@ATL@@QEAAJXZ @ 0x1804E4384
 * Callers:
 *     ?OnDocWindowActivate@?$IOleInPlaceActiveObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJH@Z @ 0x1804E5310 (-OnDocWindowActivate@-$IOleInPlaceActiveObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJH@Z.c)
 *     ?UIDeactivate@CShellFolderViewOC@@UEAAJXZ @ 0x1804E6960 (-UIDeactivate@CShellFolderViewOC@@UEAAJXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::CComControlBase::IOleInPlaceObject_UIDeactivate(ATL::CComControlBase *this)
{
  int v2; // eax
  __int64 v4; // [rsp+40h] [rbp-9h] BYREF
  __int128 v5; // [rsp+48h] [rbp-1h] BYREF
  HACCEL hAccel[2]; // [rsp+58h] [rbp+Fh]
  __int64 v7; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v8; // [rsp+70h] [rbp+27h] BYREF
  __int128 v9; // [rsp+78h] [rbp+2Fh] BYREF
  __int128 v10; // [rsp+88h] [rbp+3Fh] BYREF

  v2 = *((_DWORD *)this + 26);
  if ( (v2 & 8) != 0 )
  {
    *((_DWORD *)this + 26) = v2 & 0xFFFFFFF7;
    v8 = 0LL;
    v7 = 0LL;
    v5 = 0LL;
    *(_OWORD *)hAccel = 0LL;
    LODWORD(v5) = 32;
    v10 = 0LL;
    v9 = 0LL;
    v4 = 0LL;
    if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 1) + 24LL))(
            *((_QWORD *)this + 1),
            &v4) )
    {
      (*(void (__fastcall **)(_QWORD, __int64 *, __int64 *, __int128 *, __int128 *, __int128 *))(**((_QWORD **)this + 1)
                                                                                               + 64LL))(
        *((_QWORD *)this + 1),
        &v8,
        &v7,
        &v10,
        &v9,
        &v5);
      if ( hAccel[0] )
        DestroyAcceleratorTable(hAccel[0]);
      if ( v7 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 64LL))(v7, 0LL, 0LL);
      if ( v8 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 64LL))(v8, 0LL, 0LL);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 1) + 80LL))(*((_QWORD *)this + 1), 0LL);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v7);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v8);
  }
  return 0LL;
}
