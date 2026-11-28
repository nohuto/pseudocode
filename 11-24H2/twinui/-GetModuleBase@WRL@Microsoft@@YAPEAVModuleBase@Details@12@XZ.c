/*
 * XREFs of ?GetModuleBase@WRL@Microsoft@@YAPEAVModuleBase@Details@12@XZ @ 0x18010DB0C
 * Callers:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180013640 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ @ 0x180051710 (-InternalRelease@-$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x1800636F0 (--$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

struct Microsoft::WRL::Details::ModuleBase *__fastcall Microsoft::WRL::GetModuleBase(Microsoft::WRL *this)
{
  return Microsoft::WRL::Details::ModuleBase::module_;
}
