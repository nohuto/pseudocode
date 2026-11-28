/*
 * XREFs of ??0?$SimpleClassFactory@VCHostedApplicationActivationManager@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18014C9A8
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCHostedApplicationActivationManager@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCHostedApplicationActivationManager@@$0A@@12@@Z @ 0x18014C400 (--$MakeAndInitialize@V-$SimpleClassFactory@VCHostedApplicationActivationManager@@$0A@@WRL@Micros.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180084158 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *Microsoft::WRL::SimpleClassFactory<CHostedApplicationActivationManager,0>::SimpleClassFactory<CHostedApplicationActivationManager,0>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>();
  result = v0;
  *v0 = &Microsoft::WRL::SimpleClassFactory<CHostedApplicationActivationManager,0>::`vftable';
  return result;
}
