/*
 * XREFs of ?IOleObject_Close@CComControlBase@ATL@@QEAAJK@Z @ 0x1804D88E0
 * Callers:
 *     ?Close@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJK@Z @ 0x1804D6D80 (-Close@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJK@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CComControlBase::IOleObject_Close(ATL::CComControlBase *this, int a2)
{
  __int64 v4; // rcx
  int v5; // edi
  HWND v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF

  v12 = 0LL;
  (*(void (__fastcall **)(ATL::CComControlBase *, GUID *, __int64 *))(*(_QWORD *)this + 8LL))(
    this,
    &IID_IOleInPlaceObject,
    &v12);
  if ( **((_QWORD **)this + 11) )
  {
    v4 = *((_QWORD *)this + 4);
    if ( v4 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 56LL))(v4, 0LL);
  }
  if ( (*((_BYTE *)this + 104) & 4) == 0
    || (v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 40LL))(v12), v5 >= 0) )
  {
    v6 = (HWND)**((_QWORD **)this + 11);
    if ( v6 )
    {
      if ( IsWindow(v6) )
        DestroyWindow(**((HWND **)this + 11));
      **((_QWORD **)this + 11) = 0LL;
    }
    if ( (a2 & 0xFFFFFFFD) == 0 && *((char *)this + 104) < 0 )
    {
      v7 = *((_QWORD *)this + 4);
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
      v8 = *((_QWORD *)this + 3);
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8);
    }
    v9 = *((_QWORD *)this + 1);
    if ( v9 )
    {
      *((_QWORD *)this + 1) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    *((_DWORD *)this + 26) &= 0xFFFFFFDC;
    v10 = *((_QWORD *)this + 5);
    if ( v10 )
    {
      *((_QWORD *)this + 5) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v5 = 0;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v12);
  return (unsigned int)v5;
}
