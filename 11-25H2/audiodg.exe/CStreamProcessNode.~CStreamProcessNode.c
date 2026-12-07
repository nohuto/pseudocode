/*
 * XREFs of ??1CStreamProcessNode@@UEAA@XZ
 * Callers:
 *     ??_ECBridgeSourceProcessNode@@UEAAPEAXI@Z
 *     ??_GCStreamProcessNode@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1CProcessNode@@UEAA@XZ
 *     ??_GCEndpointInstance@@QEAAPEAXI@Z
 */

void __fastcall CStreamProcessNode::~CStreamProcessNode(CStreamProcessNode *this)
{
  CEndpointInstance *v2; // rcx

  *(_QWORD *)this = &CStreamProcessNode::`vftable';
  v2 = (CEndpointInstance *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    CEndpointInstance::`scalar deleting destructor'(v2);
  }
  *((_QWORD *)this + 4) = 0LL;
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)this + 6);
  CProcessNode::~CProcessNode(this);
}
