/*
 * XREFs of ?GetModuleBase@WRL@Microsoft@@YAPEAVModuleBase@Details@12@XZ
 * Callers:
 *     ??$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ
 * Callees:
 *     <none>
 */

struct Microsoft::WRL::Details::ModuleBase *__fastcall Microsoft::WRL::GetModuleBase(Microsoft::WRL *this)
{
  return Microsoft::WRL::Details::ModuleBase::module_;
}
