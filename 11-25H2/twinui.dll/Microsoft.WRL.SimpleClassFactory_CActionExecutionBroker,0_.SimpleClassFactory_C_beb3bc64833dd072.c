/*
 * XREFs of ??0?$SimpleClassFactory@VCActionExecutionBroker@@$0A@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ??0CActionExecutionBrokerCF@@QEAA@XZ
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ
 */

_QWORD *__fastcall Microsoft::WRL::SimpleClassFactory<CActionExecutionBroker,0>::SimpleClassFactory<CActionExecutionBroker,0>(
        __int64 a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(a1);
  result = v1;
  *v1 = &Microsoft::WRL::SimpleClassFactory<CActionExecutionBroker,0>::`vftable';
  return result;
}
