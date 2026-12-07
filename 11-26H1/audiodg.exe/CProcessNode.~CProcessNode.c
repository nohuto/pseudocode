/*
 * XREFs of ??1CProcessNode@@UEAA@XZ
 * Callers:
 *     ??1CAPOProcessNode@@UEAA@XZ
 *     ??1CDeviceProcessNode@@UEAA@XZ
 *     ??1CStreamProcessNode@@UEAA@XZ
 *     ??_ECProcessNode@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 */

void __fastcall CProcessNode::~CProcessNode(CProcessNode *this)
{
  *(_QWORD *)this = &CProcessNode::`vftable';
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)this + 2);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)this + 1);
}
