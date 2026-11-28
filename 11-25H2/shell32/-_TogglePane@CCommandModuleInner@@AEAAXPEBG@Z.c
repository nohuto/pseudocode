/*
 * XREFs of ?_TogglePane@CCommandModuleInner@@AEAAXPEBG@Z @ 0x18036117C
 * Callers:
 *     ?OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180197430 (-OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x18015BCDC (SHPropertyBag_ReadBOOLDef.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall CCommandModuleInner::_TogglePane(CCommandModuleInner *this, const unsigned __int16 *a2)
{
  IUnknown *v2; // rcx
  BOOL v4; // ebx
  BOOL v5; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v2 = (IUnknown *)*((_QWORD *)this + 27);
  v4 = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         v2,
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    v5 = 0;
    SHPropertyBag_ReadBOOLDef((IPropertyBag *)ppvOut, a2, &v5, 1);
    LOBYTE(v4) = !v5;
    PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, a2, v4);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
}
