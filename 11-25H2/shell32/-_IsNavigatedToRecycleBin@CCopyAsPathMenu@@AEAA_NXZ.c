/*
 * XREFs of ?_IsNavigatedToRecycleBin@CCopyAsPathMenu@@AEAA_NXZ @ 0x1804DF508
 * Callers:
 *     ?GetState@CCopyAsPathMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804DD2B0 (-GetState@CCopyAsPathMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A5980 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall CCopyAsPathMenu::_IsNavigatedToRecycleBin(struct IUnknown **this)
{
  bool v1; // di
  int v2; // ebx
  void *v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF

  v1 = 1;
  v4 = 0LL;
  if ( (int)IUnknown_QueryCurrentView(this[1], &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v4) >= 0 )
  {
    v5 = 0LL;
    v2 = (*(__int64 (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)v4 + 40LL))(
           v4,
           &GUID_7ffb5080_d7ea_42d9_8ee4_a5dd03fe0ec6,
           &v5);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v5);
    v1 = v2 >= 0;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v4);
  return v1;
}
