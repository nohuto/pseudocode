/*
 * XREFs of ??$query_to@UID3D11Device4@@@?$com_ptr_t@UID3D11Device@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUID3D11Device4@@@Z
 * Callers:
 *     ?InitializeGraphicsDeviceType@CGraphicsDeviceManager@@IEAAJW4D3D_DRIVER_TYPE@@@Z
 *     ?ReleaseGraphicsDevice@CGraphicsDeviceManager@@IEAAJXZ
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::com_ptr_t<ID3D11Device,wil::err_returncode_policy>::query_to<ID3D11Device4>(
        _QWORD ***a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rax
  __int64 (__fastcall *v4)(__int64, GUID *, __int64); // r9
  __int64 v5; // r10

  v3 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
         a2,
         a2,
         a3,
         ***a1);
  return v4(v5, &GUID_8992ab71_02e6_4b8d_ba48_b056dcda42c4, v3);
}
