/*
 * XREFs of ??0?$SimpleClassFactory@VCActivationErrorPopupFactory@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18013622C
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCActivationErrorPopupFactory@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCActivationErrorPopupFactory@@$0A@@12@@Z @ 0x18010A5CC (--$MakeAndInitialize@V-$SimpleClassFactory@VCActivationErrorPopupFactory@@$0A@@WRL@Microsoft@@V1.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180084168 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *Microsoft::WRL::SimpleClassFactory<CActivationErrorPopupFactory,0>::SimpleClassFactory<CActivationErrorPopupFactory,0>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>();
  result = v0;
  *v0 = &Microsoft::WRL::SimpleClassFactory<CActivationErrorPopupFactory,0>::`vftable';
  return result;
}
