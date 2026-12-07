/*
 * XREFs of ?store@?$_Atomic_storage@H$03@std@@QEAAXH@Z
 * Callers:
 *     ??4?$atomic@H@std@@QEAAHH@Z
 * Callees:
 *     ??$detach_abi@I$0A@@winrt@@YA?A_P$$QEAI@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 */

volatile __int32 *std::_Atomic_storage<int,4>::store()
{
  unsigned int v0; // eax
  __int64 v1; // r8
  volatile __int32 *result; // rax
  __int32 v3; // edx
  unsigned int v4[6]; // [rsp+20h] [rbp-18h] BYREF

  v4[0] = 1;
  v0 = winrt::detach_abi<unsigned int,0>(v4);
  result = (volatile __int32 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
                                 v1,
                                 v0);
  _InterlockedExchange(result, v3);
  return result;
}
