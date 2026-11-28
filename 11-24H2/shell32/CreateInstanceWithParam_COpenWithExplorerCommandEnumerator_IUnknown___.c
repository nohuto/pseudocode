/*
 * XREFs of CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown___ @ 0x18029E1E8
 * Callers:
 *     ?EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1802A2390 (-EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??0CObjectWithSite@@QEAA@PEAUIUnknown@@@Z @ 0x180186AD8 (--0CObjectWithSite@@QEAA@PEAUIUnknown@@@Z.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180186B10 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown___(
        struct IUnknown **a1,
        CObjectWithSite *a2,
        _QWORD *a3)
{
  CObjectWithSite *v5; // rax
  __int64 v6; // rbx
  unsigned int v7; // ebx
  CObjectWithSite *v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  *a3 = 0LL;
  v5 = (CObjectWithSite *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = (__int64)v5;
  v9 = v5;
  if ( v5 )
  {
    CObjectWithSite::CObjectWithSite(v5, *a1);
    *(_QWORD *)v6 = &COpenWithExplorerCommandEnumerator::`vftable'{for `CObjectWithSite'};
    *(_QWORD *)(v6 + 16) = &COpenWithExplorerCommandEnumerator::`vftable'{for `IEnumExplorerCommand'};
    *(_DWORD *)(v6 + 24) = 0;
    *(_DWORD *)(v6 + 28) = 256;
    *(_DWORD *)(v6 + 32) = 0;
    *(_QWORD *)(v6 + 40) = 0LL;
    *(_QWORD *)(v6 + 48) = 0LL;
    *(_QWORD *)(v6 + 56) = 0LL;
    *(_QWORD *)(v6 + 64) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v9, v6);
  if ( v9 )
    v7 = (**(__int64 (__fastcall ***)(CObjectWithSite *, GUID *, _QWORD *))v9)(
           v9,
           &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
           a3);
  else
    v7 = -2147024882;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
  return v7;
}
