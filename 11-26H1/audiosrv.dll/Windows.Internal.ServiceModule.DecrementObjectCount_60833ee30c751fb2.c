/*
 * XREFs of ?DecrementObjectCount@ServiceModule@Internal@Windows@@UEAAKXZ
 * Callers:
 *     ?DecrementObjectCount@ServiceModule@Internal@Windows@@WCI@EAAKXZ
 * Callees:
 *     ?DecrementObjectCount@?$Module@$01VServiceModule@Internal@Windows@@@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Windows::Internal::ServiceModule::DecrementObjectCount(Windows::Internal::ServiceModule *this)
{
  return Microsoft::WRL::Module<2,Windows::Internal::ServiceModule>::DecrementObjectCount((__int64)this + 40);
}
