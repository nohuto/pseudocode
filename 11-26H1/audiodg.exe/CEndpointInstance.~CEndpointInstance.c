/*
 * XREFs of ??1CEndpointInstance@@QEAA@XZ
 * Callers:
 *     ??_GCEndpointInstance@@QEAAPEAXI@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 */

void __fastcall CEndpointInstance::~CEndpointInstance(CEndpointInstance *this)
{
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)this + 2);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)this);
}
