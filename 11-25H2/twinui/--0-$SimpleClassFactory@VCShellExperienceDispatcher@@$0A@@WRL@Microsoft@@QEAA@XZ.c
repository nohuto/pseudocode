/*
 * XREFs of ??0?$SimpleClassFactory@VCShellExperienceDispatcher@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180084144
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCShellExperienceDispatcher@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180084030 (--$CreateClassFactory@V-$SimpleClassFactory@VCShellExperienceDispatcher@@$0A@@WRL@Microsoft@@@De.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180084168 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *__fastcall Microsoft::WRL::SimpleClassFactory<CShellExperienceDispatcher,0>::SimpleClassFactory<CShellExperienceDispatcher,0>(
        __int64 a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(a1);
  result = v1;
  *v1 = &Microsoft::WRL::SimpleClassFactory<CShellExperienceDispatcher,0>::`vftable';
  return result;
}
