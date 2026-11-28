/*
 * XREFs of ?_GetStateFromSite@CFSDropTarget@@AEAAXXZ @ 0x1801E5390
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180462020 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CFSDropTarget::_GetStateFromSite(CFSDropTarget *this)
{
  void *v2; // [rsp+20h] [rbp-20h] BYREF
  __int64 v3; // [rsp+28h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-10h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &IID_IDropController,
         &GUID_b55e4d76_2743_4b4e_af8d_18817545de74,
         &ppvOut) >= 0 )
    *((_DWORD *)this + 24) = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut) == 0;
  v2 = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &IID_IFolderView,
         &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
         &v2) >= 0 )
  {
    *((_DWORD *)this + 26) = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)v2 + 160LL))(v2, (char *)this + 108) == 0;
    *((_DWORD *)this + 25) = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v2 + 184LL))(v2, 0LL) == 0;
    v3 = 0LL;
    if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))v2)(v2, &GUID_1f6e41e5_25b1_49ce_a00a_2da5a99ee4f5, &v3) >= 0
      && (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v3 + 24LL))(v3, (char *)this + 128) < 0 )
    {
      *((_DWORD *)this + 32) = -1;
    }
    (**(void (__fastcall ***)(void *, GUID *, char *))v2)(
      v2,
      &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
      (char *)this + 120);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v3);
  }
  if ( v2 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v2 + 16LL))(v2);
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
}
