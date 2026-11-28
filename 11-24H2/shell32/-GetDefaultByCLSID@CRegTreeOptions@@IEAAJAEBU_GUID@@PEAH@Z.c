/*
 * XREFs of ?GetDefaultByCLSID@CRegTreeOptions@@IEAAJAEBU_GUID@@PEAH@Z @ 0x18043D894
 * Callers:
 *     ?_RegGetSetSetting@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z @ 0x18043F16C (-_RegGetSetSetting@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRegTreeOptions::GetDefaultByCLSID(IUnknown **this, const struct _GUID *a2, int *a3)
{
  void *v5; // rcx
  HRESULT v6; // ebx
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(this[2], a2, &GUID_862543d2_3c57_45b2_9e89_10932e15fc70, &ppvOut) >= 0 )
    goto LABEL_5;
  v5 = ppvOut;
  ppvOut = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = CoCreateInstance(a2, 0LL, 1u, &GUID_862543d2_3c57_45b2_9e89_10932e15fc70, &ppvOut);
  if ( v6 >= 0 )
LABEL_5:
    v6 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a3);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
  return (v6 >> 31) & 0xB;
}
