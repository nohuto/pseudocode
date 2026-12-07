/*
 * XREFs of ??$GetActivationFactory@UIDisplayManagerStatics@Core@Display@Devices@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIDisplayManagerStatics@Core@Display@Devices@1@@Z
 * Callers:
 *     ?Initialize@CDDisplayManager@@AEAAJXZ
 *     ?InitializeDisplayManager@CAnalogCompositorManager@@AEAAXXZ
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Windows::Devices::Display::Core::IDisplayManagerStatics>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // r9

  v3 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
         a2,
         a2,
         a3,
         a1);
  return RoGetActivationFactory(v4, (__int64)&GUID_2b6b9446_b999_5535_9d69_53f092c780a1, v3);
}
