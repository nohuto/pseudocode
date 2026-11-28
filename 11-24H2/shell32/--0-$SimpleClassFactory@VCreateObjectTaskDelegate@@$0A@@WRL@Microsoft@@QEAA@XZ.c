/*
 * XREFs of ??0?$SimpleClassFactory@VCreateObjectTaskDelegate@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180347F6C
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCreateObjectTaskDelegate@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCreateObjectTaskDelegate@@$0A@@12@@Z @ 0x18022BD98 (--$MakeAndInitialize@V-$SimpleClassFactory@VCreateObjectTaskDelegate@@$0A@@WRL@Microsoft@@V123@$.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180098CAC (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *Microsoft::WRL::SimpleClassFactory<CreateObjectTaskDelegate,0>::SimpleClassFactory<CreateObjectTaskDelegate,0>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>();
  result = v0;
  *v0 = &Microsoft::WRL::SimpleClassFactory<CreateObjectTaskDelegate,0>::`vftable';
  return result;
}
