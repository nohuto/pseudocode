/*
 * XREFs of ??0?$SimpleClassFactory@VTabletModeController@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180359730
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VTabletModeController@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VTabletModeController@@$0A@@12@@Z @ 0x1800B2680 (--$MakeAndInitialize@V-$SimpleClassFactory@VTabletModeController@@$0A@@WRL@Microsoft@@V123@$$V@D.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180084168 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *Microsoft::WRL::SimpleClassFactory<TabletModeController,0>::SimpleClassFactory<TabletModeController,0>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>();
  result = v0;
  *v0 = &Microsoft::WRL::SimpleClassFactory<TabletModeController,0>::`vftable';
  return result;
}
