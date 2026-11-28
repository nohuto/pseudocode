/*
 * XREFs of ??0?$SimpleClassFactory@VCEmailClient@DataModel@SystemSettings@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x1800B45B0
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCEmailClient@DataModel@SystemSettings@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCEmailClient@DataModel@SystemSettings@@$0A@@12@@Z @ 0x1800B4350 (--$MakeAndInitialize@V-$SimpleClassFactory@VCEmailClient@DataModel@SystemSettings@@$0A@@WRL@Micr.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x1800B4560 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *Microsoft::WRL::SimpleClassFactory<SystemSettings::DataModel::CEmailClient,0>::SimpleClassFactory<SystemSettings::DataModel::CEmailClient,0>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>();
  result = v0;
  *v0 = &Microsoft::WRL::SimpleClassFactory<SystemSettings::DataModel::CEmailClient,0>::`vftable';
  return result;
}
