/*
 * XREFs of ?OnInvokeVerb@CDefView@@UEAAJAEBUtagLCITEM@@PEBG@Z @ 0x1802E5270
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x180095434 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     SHInvokeCommandOnBackgroundThread @ 0x1801E620C (SHInvokeCommandOnBackgroundThread.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::OnInvokeVerb(IUnknown *this, const struct tagLCITEM *a2, const unsigned __int16 *a3)
{
  int Items; // ebx
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  int v9; // [rsp+48h] [rbp-18h] BYREF
  IShellItem *psi; // [rsp+50h] [rbp-10h] BYREF

  v9 = 0;
  Items = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, const struct tagLCITEM *, int *))this[119].lpVtbl->QueryInterface
           + 22))(
            this[119].lpVtbl,
            a2,
            &v9);
  if ( Items >= 0 )
  {
    if ( (v9 & 1) != 0 )
    {
      ppv = 0LL;
      Items = CDefView::_GetItems(
                (CDefView *)&this[-43],
                2147483649LL,
                0,
                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                &ppv);
      if ( Items >= 0 )
        Items = SHInvokeCommandOnBackgroundThread(0LL, this - 43, (IUnknown *)ppv, 0, 0, a3, 0LL);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    }
    else
    {
      psi = 0LL;
      Items = (*(__int64 (__fastcall **)(_QWORD, void *, GUID *, IShellItem **))(**(_QWORD **)a2 + 72LL))(
                *(_QWORD *)a2,
                &unk_18067F860,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &psi);
      if ( Items >= 0 )
      {
        ppv = 0LL;
        Items = SHCreateShellItemArrayFromShellItem(psi, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &ppv);
        if ( Items >= 0 )
          Items = SHInvokeCommandOnBackgroundThread(0LL, this - 43, (IUnknown *)ppv, 0, 0, a3, 0LL);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&psi);
    }
  }
  return (unsigned int)Items;
}
