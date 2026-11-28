/*
 * XREFs of ??0?$SimpleClassFactory@VDevicesFlowExperienceFlow@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x1802D7F98
 * Callers:
 *     ??0DevicesFlowExperienceFlowCF@@QEAA@XZ @ 0x1802D7FE0 (--0DevicesFlowExperienceFlowCF@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180084158 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *Microsoft::WRL::SimpleClassFactory<DevicesFlowExperienceFlow,0>::SimpleClassFactory<DevicesFlowExperienceFlow,0>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>();
  result = v0;
  *v0 = &Microsoft::WRL::SimpleClassFactory<DevicesFlowExperienceFlow,0>::`vftable';
  return result;
}
