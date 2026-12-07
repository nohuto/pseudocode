/*
 * XREFs of ??0XamlLauncherFactory@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VXamlLauncherFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVXamlLauncherFactory@@@Z
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ
 */

XamlLauncherFactory *__fastcall XamlLauncherFactory::XamlLauncherFactory(XamlLauncherFactory *this)
{
  XamlLauncherFactory *v1; // rcx
  XamlLauncherFactory *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>((__int64)this);
  result = v1;
  *(_QWORD *)v1 = &XamlLauncherFactory::`vftable';
  return result;
}
