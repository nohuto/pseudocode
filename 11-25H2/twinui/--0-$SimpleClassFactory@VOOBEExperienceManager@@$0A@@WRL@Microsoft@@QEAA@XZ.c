/*
 * XREFs of ??0?$SimpleClassFactory@VOOBEExperienceManager@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180083DD8
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VOOBEExperienceManager@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800823B0 (--$CreateClassFactory@V-$SimpleClassFactory@VOOBEExperienceManager@@$0A@@WRL@Microsoft@@@Details.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180084168 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *__fastcall Microsoft::WRL::SimpleClassFactory<OOBEExperienceManager,0>::SimpleClassFactory<OOBEExperienceManager,0>(
        __int64 a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(a1);
  result = v1;
  *v1 = &Microsoft::WRL::SimpleClassFactory<OOBEExperienceManager,0>::`vftable';
  return result;
}
