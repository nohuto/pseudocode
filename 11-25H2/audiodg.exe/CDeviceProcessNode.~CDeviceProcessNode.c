/*
 * XREFs of ??1CDeviceProcessNode@@UEAA@XZ
 * Callers:
 *     ??_ECDeviceProcessNode@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1CProcessNode@@UEAA@XZ
 *     ??_GCEndpointInstance@@QEAAPEAXI@Z
 */

void __fastcall CDeviceProcessNode::~CDeviceProcessNode(CDeviceProcessNode *this)
{
  CEndpointInstance *v2; // rcx

  *(_QWORD *)this = &CDeviceProcessNode::`vftable';
  v2 = (CEndpointInstance *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    CEndpointInstance::`scalar deleting destructor'(v2);
  }
  *((_QWORD *)this + 4) = 0LL;
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)this + 6);
  CProcessNode::~CProcessNode(this);
}
