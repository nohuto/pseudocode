/*
 * XREFs of ??$_Find_vectorized@HH@std@@YAPEAHQEAH0H@Z
 * Callers:
 *     ?DoGetValueAsyncWork@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAXXZ
 *     ?IsGlobalCustomToolActive@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA_NXZ
 * Callees:
 *     __std_find_trivial_4
 */

// attributes: thunk
const __m128i *__fastcall std::_Find_vectorized<int,int>(const __m128i *a1, const __m128i *a2, unsigned int _R8D)
{
  return _std_find_trivial_4(a1, a2, _R8D);
}
