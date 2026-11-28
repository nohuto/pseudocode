/*
 * XREFs of ?_LoadFromPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z @ 0x1803EDA54
 * Callers:
 *     ?LoadHistory@CDefViewPersistHistory@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1803ED920 (-LoadHistory@CDefViewPersistHistory@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefViewPersistHistory::_LoadFromPropertyBag(CDefViewPersistHistory *this, struct IPropertyBag *a2)
{
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-20h] BYREF
  IStream *value; // [rsp+28h] [rbp-18h] BYREF
  __int64 v6; // [rsp+30h] [rbp-10h] BYREF

  value = 0LL;
  if ( PSPropertyBag_ReadStream(a2, L"Selection", &value) >= 0 )
  {
    v6 = 0LL;
    v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 2);
    if ( v3 && (**v3)(v3, &GUID_000214e3_0000_0000_c000_000000000046, &v6) >= 0 )
    {
      pidl = 0LL;
      if ( ILLoadFromStreamEx(value, &pidl) >= 0 )
      {
        (*(void (__fastcall **)(__int64, LPITEMIDLIST, __int64))(*(_QWORD *)v6 + 112LL))(v6, pidl, 1073741853LL);
        ILFree(pidl);
      }
    }
    ((void (__fastcall *)(IStream *))value->lpVtbl->Release)(value);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v6);
  }
}
