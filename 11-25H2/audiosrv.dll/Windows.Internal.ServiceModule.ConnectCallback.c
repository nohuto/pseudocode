/*
 * XREFs of ?ConnectCallback@ServiceModule@Internal@Windows@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$RegisterObjects@$01@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBG@Z
 */

__int64 __fastcall Windows::Internal::ServiceModule::ConnectCallback(
        const struct Microsoft::WRL::Details::CreatorMap ***this)
{
  return Microsoft::WRL::Details::RegisterObjects<2>((__int64)(this + 5), this[4]);
}
