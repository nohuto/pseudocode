/*
 * XREFs of ??0?$SimpleClassFactory@VCNotificationsSettingProvider@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x1802DF340
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCNotificationsSettingProvider@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCNotificationsSettingProvider@@$0A@@12@@Z @ 0x1802DF1E8 (--$MakeAndInitialize@V-$SimpleClassFactory@VCNotificationsSettingProvider@@$0A@@WRL@Microsoft@@V.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180084158 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *Microsoft::WRL::SimpleClassFactory<CNotificationsSettingProvider,0>::SimpleClassFactory<CNotificationsSettingProvider,0>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>();
  result = v0;
  *v0 = &Microsoft::WRL::SimpleClassFactory<CNotificationsSettingProvider,0>::`vftable';
  return result;
}
