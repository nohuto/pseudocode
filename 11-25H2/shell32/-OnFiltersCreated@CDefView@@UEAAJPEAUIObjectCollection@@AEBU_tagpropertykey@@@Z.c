/*
 * XREFs of ?OnFiltersCreated@CDefView@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z @ 0x1802EADE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18012ACF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z @ 0x1802F8244 (-_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::OnFiltersCreated(CDefView *this, IUnknown *a2, const struct _tagpropertykey *a3)
{
  __int64 v6; // rcx
  _QWORD *v7; // rsi
  CDefView *v8; // rcx
  int v10; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+28h] [rbp-30h] BYREF

  if ( (unsigned int)operator==((__int64)a3, (__int64)this + 908) )
  {
    *(_OWORD *)((char *)this + 888) = *(_OWORD *)v6;
    *((_DWORD *)this + 226) = *(_DWORD *)(v6 + 16);
    v7 = (_QWORD *)((char *)this + 928);
    IUnknown_Set((IUnknown **)this + 116, a2);
    v11 = 0LL;
    v8 = (CDefView *)*((_QWORD *)this + 93);
    if ( v8
      && (**(int (__fastcall ***)(CDefView *, GUID *, __int64 *))v8)(
           v8,
           &GUID_325beba8_416c_4cee_9b12_42aec041b83d,
           &v11) >= 0 )
    {
      v10 = 0;
      if ( *v7 && (*(int (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v7 + 24LL))(*v7, &v10) >= 0 && v10 )
        (*(void (__fastcall **)(__int64, _QWORD, IUnknown *))(*(_QWORD *)v11 + 40LL))(v11, 0LL, a2);
      else
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 64LL))(v11);
    }
    CDefView::_SendPerfTrackFilters(v8, 0, a3);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
  }
  return 0LL;
}
