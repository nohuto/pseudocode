/*
 * XREFs of ??0?$SimpleClassFactory@VLaunchSettingsPageHandler@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180344208
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VLaunchSettingsPageHandler@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VLaunchSettingsPageHandler@@$0A@@12@@Z @ 0x18034406C (--$MakeAndInitialize@V-$SimpleClassFactory@VLaunchSettingsPageHandler@@$0A@@WRL@Microsoft@@V123@.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180098CAC (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *Microsoft::WRL::SimpleClassFactory<LaunchSettingsPageHandler,0>::SimpleClassFactory<LaunchSettingsPageHandler,0>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>();
  result = v0;
  *v0 = &Microsoft::WRL::SimpleClassFactory<LaunchSettingsPageHandler,0>::`vftable';
  return result;
}
