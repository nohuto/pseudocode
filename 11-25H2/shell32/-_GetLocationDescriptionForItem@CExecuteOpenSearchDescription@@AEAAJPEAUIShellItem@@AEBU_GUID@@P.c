/*
 * XREFs of ?_GetLocationDescriptionForItem@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180525168
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x180524B10 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExecuteOpenSearchDescription::_GetLocationDescriptionForItem(
        CExecuteOpenSearchDescription *this,
        struct IShellItem *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v5; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  void *v8; // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0LL;
  v8 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, void **))a2->lpVtbl->GetDisplayName)(
         a2,
         2147844096LL,
         &v8);
  if ( v5 >= 0 )
  {
    ppv = 0LL;
    v5 = CoCreateInstance(&CLSID_OpenSearchLocationCreator, 0LL, 1u, &GUID_08687bd9_c16d_4592_ae76_56c852cab45c, &ppv);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, void *, GUID *, void **))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             v8,
             &GUID_51016709_f127_43d9_a644_6d60bbd83cb6,
             a4);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v8);
  return (unsigned int)v5;
}
