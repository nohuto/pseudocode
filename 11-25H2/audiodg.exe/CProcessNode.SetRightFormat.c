/*
 * XREFs of ?SetRightFormat@CProcessNode@@UEAAXPEAUIAudioMediaType@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$CComPtr@UIDeviceGraphObjectCache@@@ATL@@QEAAPEAUIDeviceGraphObjectCache@@PEAU2@@Z
 *     ?Release@?$CComPtrBase@UIAudioMediaType@@@ATL@@QEAAXXZ
 */

void __fastcall CProcessNode::SetRightFormat(CProcessNode *this, struct IAudioMediaType *a2)
{
  ATL::CComPtrBase<IAudioMediaType>::Release((_QWORD *)this + 1);
  ATL::CComPtrBase<IAudioMediaType>::Release((_QWORD *)this + 2);
  ATL::CComPtr<IDeviceGraphObjectCache>::operator=((_QWORD *)this + 1, (__int64)a2);
  ATL::CComPtr<IDeviceGraphObjectCache>::operator=((_QWORD *)this + 2, (__int64)a2);
}
