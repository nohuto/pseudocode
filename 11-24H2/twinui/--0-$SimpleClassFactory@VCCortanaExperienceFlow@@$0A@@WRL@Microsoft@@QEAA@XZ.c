/*
 * XREFs of ??0?$SimpleClassFactory@VCCortanaExperienceFlow@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x1802D9804
 * Callers:
 *     ??0CCortanaExperienceFlowCF@@QEAA@XZ @ 0x1802D984C (--0CCortanaExperienceFlowCF@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180084158 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *Microsoft::WRL::SimpleClassFactory<CCortanaExperienceFlow,0>::SimpleClassFactory<CCortanaExperienceFlow,0>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>();
  result = v0;
  *v0 = &Microsoft::WRL::SimpleClassFactory<CCortanaExperienceFlow,0>::`vftable';
  return result;
}
