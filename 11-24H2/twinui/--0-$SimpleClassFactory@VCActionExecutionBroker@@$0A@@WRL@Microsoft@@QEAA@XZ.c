/*
 * XREFs of ??0?$SimpleClassFactory@VCActionExecutionBroker@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180123368
 * Callers:
 *     ??0CActionExecutionBrokerCF@@QEAA@XZ @ 0x1801233B0 (--0CActionExecutionBrokerCF@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180084158 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *Microsoft::WRL::SimpleClassFactory<CActionExecutionBroker,0>::SimpleClassFactory<CActionExecutionBroker,0>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>();
  result = v0;
  *v0 = &Microsoft::WRL::SimpleClassFactory<CActionExecutionBroker,0>::`vftable';
  return result;
}
