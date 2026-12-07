/*
 * XREFs of ??0COpenWithExplorerCommandEnumerator@@QEAA@PEAUIUnknown@@PEAUIShellItem@@@Z
 * Callers:
 *     CreateInstanceWithParams_COpenWithExplorerCommandEnumerator_IUnknown___IShellItem___
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z
 *     ??0CObjectWithSite@@QEAA@PEAUIUnknown@@@Z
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
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>((_QWORD *)this + 5, (__int64)a3);
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  return this;
}
