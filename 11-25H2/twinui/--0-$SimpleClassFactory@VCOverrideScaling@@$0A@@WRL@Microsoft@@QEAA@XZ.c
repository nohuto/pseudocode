/*
 * XREFs of ??0?$SimpleClassFactory@VCOverrideScaling@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x1800828CC
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCOverrideScaling@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCOverrideScaling@@$0A@@12@@Z @ 0x180081F10 (--$MakeAndInitialize@V-$SimpleClassFactory@VCOverrideScaling@@$0A@@WRL@Microsoft@@V123@$$V@Detai.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180084168 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *Microsoft::WRL::SimpleClassFactory<COverrideScaling,0>::SimpleClassFactory<COverrideScaling,0>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>();
  result = v0;
  *v0 = &Microsoft::WRL::SimpleClassFactory<COverrideScaling,0>::`vftable';
  return result;
}
