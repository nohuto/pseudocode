/*
 * XREFs of ??0?$SimpleClassFactory@VCAutoPlayUI@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x1801683C8
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCAutoPlayUI@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCAutoPlayUI@@$0A@@12@@Z @ 0x180167F64 (--$MakeAndInitialize@V-$SimpleClassFactory@VCAutoPlayUI@@$0A@@WRL@Microsoft@@V123@$$V@Details@WR.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180084168 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *Microsoft::WRL::SimpleClassFactory<CAutoPlayUI,0>::SimpleClassFactory<CAutoPlayUI,0>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>();
  result = v0;
  *v0 = &Microsoft::WRL::SimpleClassFactory<CAutoPlayUI,0>::`vftable';
  return result;
}
