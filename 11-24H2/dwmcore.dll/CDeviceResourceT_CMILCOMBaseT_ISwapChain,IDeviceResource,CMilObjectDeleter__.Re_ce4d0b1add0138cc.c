/*
 * XREFs of ?RemoveResourceNotifier@?$CDeviceResourceT@V?$CMILCOMBaseT@VISwapChain@@VIDeviceResource@@VCMilObjectDeleter@@@@@@UEAAXPEBVIDeviceResourceNotify@@@Z
 * Callers:
 *     ?ReleaseSwapChain@CRemoteAppRenderTarget@@IEAAXXZ
 * Callees:
 *     __std_find_trivial_8
 *     memmove_0
 */

char *__fastcall CDeviceResourceT<CMILCOMBaseT<ISwapChain,IDeviceResource,CMilObjectDeleter>>::RemoveResourceNotifier(
        __int64 a1,
        unsigned __int64 a2)
{
  char *result; // rax
  char *v4; // r8

  result = (char *)_std_find_trivial_8(*(const __m128i **)(a1 + 24), *(const __m128i **)(a1 + 32), a2);
  v4 = *(char **)(a1 + 32);
  if ( result != v4 )
  {
    result = (char *)memmove_0(result, result + 8, v4 - (result + 8));
    *(_QWORD *)(a1 + 32) -= 8LL;
  }
  return result;
}
