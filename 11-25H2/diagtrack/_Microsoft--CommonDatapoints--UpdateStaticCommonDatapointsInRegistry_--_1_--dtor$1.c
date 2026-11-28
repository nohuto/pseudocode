/*
 * XREFs of _Microsoft::CommonDatapoints::UpdateStaticCommonDatapointsInRegistry_::_1_::dtor$1 @ 0x180367A0D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::CommonDatapoints::UpdateStaticCommonDatapointsInRegistry_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>((HMODULE *)(a2 + 120));
}
