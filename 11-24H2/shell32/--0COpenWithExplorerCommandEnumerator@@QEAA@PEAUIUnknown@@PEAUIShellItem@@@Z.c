/*
 * XREFs of ??0COpenWithExplorerCommandEnumerator@@QEAA@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x180186A6C
 * Callers:
 *     CreateInstanceWithParams_COpenWithExplorerCommandEnumerator_IUnknown___IShellItem___ @ 0x1801869AC (CreateInstanceWithParams_COpenWithExplorerCommandEnumerator_IUnknown___IShellItem___.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@PEAUIUnknown@@@Z @ 0x180186AD8 (--0CObjectWithSite@@QEAA@PEAUIUnknown@@@Z.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180186B10 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
COpenWithExplorerCommandEnumerator *__fastcall COpenWithExplorerCommandEnumerator::COpenWithExplorerCommandEnumerator(
        COpenWithExplorerCommandEnumerator *this,
        struct IUnknown *a2,
        struct IShellItem *a3)
{
  CObjectWithSite::CObjectWithSite(this, a2);
  *(_QWORD *)this = &COpenWithExplorerCommandEnumerator::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &COpenWithExplorerCommandEnumerator::`vftable'{for `IEnumExplorerCommand'};
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>((char *)this + 40, a3);
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  return this;
}
