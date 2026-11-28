/*
 * XREFs of ??0?$SimpleClassFactory@VCreateObjectTaskServer@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180056404
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCreateObjectTaskServer@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCreateObjectTaskServer@@$0A@@12@@Z @ 0x180228A94 (--$MakeAndInitialize@V-$SimpleClassFactory@VCreateObjectTaskServer@@$0A@@WRL@Microsoft@@V123@$$V.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x1800565CC (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *Microsoft::WRL::SimpleClassFactory<CreateObjectTaskServer,0>::SimpleClassFactory<CreateObjectTaskServer,0>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>();
  result = v0;
  *v0 = &Microsoft::WRL::SimpleClassFactory<CreateObjectTaskServer,0>::`vftable';
  return result;
}
