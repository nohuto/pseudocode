/*
 * XREFs of ?IOleObject_SetExtent@CComControlBase@ATL@@QEAAJKPEAUtagSIZE@@@Z @ 0x1804D8A3C
 * Callers:
 *     ?SetExtent@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJKPEAUtagSIZE@@@Z @ 0x1804DA8F0 (-SetExtent@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJKPEAUtagSIZE@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?FireViewChange@CComControlBase@ATL@@QEAAJXZ @ 0x1804D7A94 (-FireViewChange@CComControlBase@ATL@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CComControlBase::IOleObject_SetExtent(ATL::CComControlBase *this, int a2, struct tagSIZE *a3)
{
  struct tagSIZE v5; // rax
  BOOL v6; // ecx
  int v7; // edx
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 != 1 )
    return 2147745899LL;
  if ( !a3 )
    return 2147500035LL;
  v5 = *a3;
  v6 = *a3 == *((_QWORD *)this + 7);
  if ( (*((_DWORD *)this + 26) & 0x200) != 0 )
    return !v6 ? 0x80004005 : 0;
  v7 = 0;
  if ( v5 != *((_QWORD *)this + 8) )
  {
    *((struct tagSIZE *)this + 8) = v5;
    v7 = 1;
  }
  if ( (*((_DWORD *)this + 26) & 0x800) != 0 && !v6 )
  {
    *((struct tagSIZE *)this + 7) = *a3;
    v7 = 1;
  }
  if ( (*((_DWORD *)this + 26) & 0x400) != 0 && v7 )
  {
    if ( *((_QWORD *)this + 2) )
    {
      v8 = 0LL;
      if ( (*(int (__fastcall **)(ATL::CComControlBase *, GUID *, __int64 *))(*(_QWORD *)this + 8LL))(
             this,
             &IID_IDataObject,
             &v8) >= 0 )
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 2) + 48LL))(
          *((_QWORD *)this + 2),
          v8,
          0LL,
          0LL);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v8);
    }
    ATL::CComControlBase::FireViewChange(this);
  }
  return 0LL;
}
