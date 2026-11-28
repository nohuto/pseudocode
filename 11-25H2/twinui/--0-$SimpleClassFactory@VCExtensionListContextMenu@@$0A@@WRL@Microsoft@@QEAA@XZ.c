/*
 * XREFs of ??0?$SimpleClassFactory@VCExtensionListContextMenu@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180157480
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCExtensionListContextMenu@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCExtensionListContextMenu@@$0A@@12@@Z @ 0x1801572D0 (--$MakeAndInitialize@V-$SimpleClassFactory@VCExtensionListContextMenu@@$0A@@WRL@Microsoft@@V123@.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180084168 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *Microsoft::WRL::SimpleClassFactory<CExtensionListContextMenu,0>::SimpleClassFactory<CExtensionListContextMenu,0>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>();
  result = v0;
  *v0 = &Microsoft::WRL::SimpleClassFactory<CExtensionListContextMenu,0>::`vftable';
  return result;
}
