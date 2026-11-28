/*
 * XREFs of ?_GetAccName@CAccessible@@AEAAJPEAPEAG@Z @ 0x180562004
 * Callers:
 *     ?get_accDescription@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x180563580 (-get_accDescription@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 *     ?get_accName@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x180563AE0 (-get_accName@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x180340B10 (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 *     ?get_accParent@CAccessible@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180563D70 (-get_accParent@CAccessible@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAccessible::_GetAccName(CAccessible *this, unsigned __int16 **a2)
{
  int accParent; // ebx
  __int64 v4; // rax
  VARIANTARG v6; // [rsp+20h] [rbp-50h] BYREF
  __int64 *v7; // [rsp+40h] [rbp-30h] BYREF
  struct IDispatch *v8; // [rsp+48h] [rbp-28h] BYREF
  VARIANTARG v9; // [rsp+50h] [rbp-20h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  accParent = CAccessible::get_accParent(this, &v8);
  if ( !accParent )
  {
    v7 = 0LL;
    accParent = ((__int64 (__fastcall *)(struct IDispatch *, GUID *, __int64 **))v8->lpVtbl->QueryInterface)(
                  v8,
                  &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                  &v7);
    if ( accParent >= 0 )
    {
      memset(&v9, 0, sizeof(v9));
      v9.vt = 0;
      accParent = (*(__int64 (__fastcall **)(__int64 *, VARIANTARG *))(*v7 + 144))(v7, &v9);
      if ( accParent >= 0 )
      {
        v4 = *v7;
        v6 = v9;
        accParent = (*(__int64 (__fastcall **)(__int64 *, VARIANTARG *, unsigned __int16 **))(v4 + 80))(v7, &v6, a2);
      }
      ATL::CComVariant::Clear(&v9);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v7);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v8);
  return (unsigned int)accParent;
}
