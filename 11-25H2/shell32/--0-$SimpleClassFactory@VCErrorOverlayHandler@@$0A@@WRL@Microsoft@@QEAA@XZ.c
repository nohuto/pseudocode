/*
 * XREFs of ??0?$SimpleClassFactory@VCErrorOverlayHandler@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180344098
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCErrorOverlayHandler@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCErrorOverlayHandler@@$0A@@12@@Z @ 0x180343D0C (--$MakeAndInitialize@V-$SimpleClassFactory@VCErrorOverlayHandler@@$0A@@WRL@Microsoft@@V123@$$V@D.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x1800565CC (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *Microsoft::WRL::SimpleClassFactory<CErrorOverlayHandler,0>::SimpleClassFactory<CErrorOverlayHandler,0>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>();
  result = v0;
  *v0 = &Microsoft::WRL::SimpleClassFactory<CErrorOverlayHandler,0>::`vftable';
  return result;
}
