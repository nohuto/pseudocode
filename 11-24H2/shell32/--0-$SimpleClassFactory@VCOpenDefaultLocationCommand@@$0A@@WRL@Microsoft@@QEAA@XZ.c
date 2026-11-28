/*
 * XREFs of ??0?$SimpleClassFactory@VCOpenDefaultLocationCommand@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180098B08
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCOpenDefaultLocationCommand@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800989B0 (--$CreateClassFactory@V-$SimpleClassFactory@VCOpenDefaultLocationCommand@@$0A@@WRL@Microsoft@@@D.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180098CAC (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *Microsoft::WRL::SimpleClassFactory<COpenDefaultLocationCommand,0>::SimpleClassFactory<COpenDefaultLocationCommand,0>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>();
  result = v0;
  *v0 = &Microsoft::WRL::SimpleClassFactory<COpenDefaultLocationCommand,0>::`vftable';
  return result;
}
