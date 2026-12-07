/*
 * XREFs of ?store@?$_Atomic_storage@I$03@std@@QEAAXI@Z
 * Callers:
 *     ??4?$atomic@I@std@@QEAAII@Z
 * Callees:
 *     ??$detach_abi@I$0A@@winrt@@YA?A_P$$QEAI@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 */

volatile __int32 *__fastcall std::_Atomic_storage<unsigned int,4>::store(__int64 a1, unsigned int a2)
{
  unsigned int v2; // eax
  __int64 v3; // r8
  volatile __int32 *result; // rax
  __int32 v5; // edx
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v2 = winrt::detach_abi<unsigned int,0>(&v6);
  result = (volatile __int32 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
                                 v3,
                                 v2);
  _InterlockedExchange(result, v5);
  return result;
}
