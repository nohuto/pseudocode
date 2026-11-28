/*
 * XREFs of ?OnDestroyFilterControl@CDefView@@UEAAJI@Z @ 0x1802E4B10
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??0_lambda_21f43f16d02b49269b53009b18da9143_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z @ 0x18023232C (--0_lambda_21f43f16d02b49269b53009b18da9143_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _lambda_539c6cd0fe0c557f6e6340e8916f36c1_::operator() @ 0x1802D8704 (_lambda_539c6cd0fe0c557f6e6340e8916f36c1_--operator().c)
 *     ?OnCancelAsyncFilters@CDefView@@UEAAJI@Z @ 0x1802E4730 (-OnCancelAsyncFilters@CDefView@@UEAAJI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::OnDestroyFilterControl(CDefView *this)
{
  IUnknown *v2; // rcx
  __int64 v3; // rcx
  _lambda_21f43f16d02b49269b53009b18da9143_ *v4; // rax
  __int64 v5; // rcx
  _BYTE v7[16]; // [rsp+20h] [rbp-38h] BYREF
  void *v8; // [rsp+30h] [rbp-28h] BYREF
  HINSTANCE v9; // [rsp+38h] [rbp-20h] BYREF

  CDefView::OnCancelAsyncFilters(this);
  v2 = (IUnknown *)*((_QWORD *)this + 105);
  if ( v2 )
  {
    IUnknown_SetSite(v2, 0LL);
    SafeRelease<IViewSettings>((__int64 *)this + 105);
  }
  v3 = *((_QWORD *)this + 94);
  *((_QWORD *)this + 94) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v8 = (void *)*((_QWORD *)this + 58);
  *((_BYTE *)this + 953) = 0;
  LOBYTE(v9) = 0;
  v4 = _lambda_21f43f16d02b49269b53009b18da9143_::_lambda_21f43f16d02b49269b53009b18da9143_(
         (_lambda_21f43f16d02b49269b53009b18da9143_ *)v7,
         &v8,
         &v9);
  lambda_539c6cd0fe0c557f6e6340e8916f36c1_::operator()((__int64)v4);
  if ( !(_BYTE)v9 )
  {
    v5 = *((_QWORD *)this + 129);
    if ( v5 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 88LL))(v5, 1LL);
  }
  return 0LL;
}
