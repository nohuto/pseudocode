/*
 * XREFs of ??0?$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18033CB2C
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@12@@Z @ 0x18033C814 (--$MakeAndInitialize@V-$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@WRL@Microsoft@@V123@$$V.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180098CAC (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *Microsoft::WRL::SimpleClassFactory<CSyncingOverlayHandler,0>::SimpleClassFactory<CSyncingOverlayHandler,0>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>();
  result = v0;
  *v0 = &Microsoft::WRL::SimpleClassFactory<CSyncingOverlayHandler,0>::`vftable';
  return result;
}
