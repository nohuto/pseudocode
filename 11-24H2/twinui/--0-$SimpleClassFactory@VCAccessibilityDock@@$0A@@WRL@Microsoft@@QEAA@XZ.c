/*
 * XREFs of ??0?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18010B4DC
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCAccessibilityDock@@$0A@@12@@Z @ 0x1800C04E0 (--$MakeAndInitialize@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@V123@$$V@Det.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180084158 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>::SimpleClassFactory<CAccessibilityDock,0>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>();
  result = v0;
  *v0 = &Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>::`vftable';
  return result;
}
