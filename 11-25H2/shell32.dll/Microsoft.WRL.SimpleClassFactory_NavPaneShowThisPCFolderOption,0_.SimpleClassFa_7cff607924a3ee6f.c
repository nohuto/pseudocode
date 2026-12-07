/*
 * XREFs of ??0?$SimpleClassFactory@VNavPaneShowThisPCFolderOption@@$0A@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VNavPaneShowThisPCFolderOption@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VNavPaneShowThisPCFolderOption@@$0A@@12@@Z
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ
 */

_QWORD *__fastcall Microsoft::WRL::SimpleClassFactory<NavPaneShowThisPCFolderOption,0>::SimpleClassFactory<NavPaneShowThisPCFolderOption,0>(
        __int64 a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(a1);
  result = v1;
  *v1 = &Microsoft::WRL::SimpleClassFactory<NavPaneShowThisPCFolderOption,0>::`vftable';
  return result;
}
