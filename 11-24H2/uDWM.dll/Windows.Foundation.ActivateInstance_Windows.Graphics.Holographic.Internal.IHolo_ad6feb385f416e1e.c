/*
 * XREFs of ??$ActivateInstance@UIHolographicDisplayMonitorManager@Internal@Holographic@Graphics@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIHolographicDisplayMonitorManager@Internal@Holographic@Graphics@1@@Z
 * Callers:
 *     ?OnHolographicDisplayCalibrationDriverDetected@CAnalogCompositorManager@@AEAAXXZ
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<Windows::Graphics::Holographic::Internal::IHolographicDisplayMonitorManager>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rdx
  int v4; // ebx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 (__fastcall *v8)(__int64, GUID *, __int64); // r9
  __int64 v9; // r10
  _QWORD **v11; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  v4 = RoActivateInstance(a1, (__int64)&v11);
  if ( v4 >= 0 )
  {
    v6 = *(_QWORD *)&GUID_529814a0_b7b4_43d3_a819_132b7f63d656.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_529814a0_b7b4_43d3_a819_132b7f63d656.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
    {
      v6 = *(_QWORD *)GUID_529814a0_b7b4_43d3_a819_132b7f63d656.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    }
    if ( v6 )
    {
      v7 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
             (__int64)a2,
             v3,
             v5,
             **v11);
      v4 = v8(v9, &GUID_529814a0_b7b4_43d3_a819_132b7f63d656, v7);
      ((void (__fastcall *)(_QWORD **))(*v11)[2])(v11);
    }
    else
    {
      *a2 = v11;
    }
  }
  return (unsigned int)v4;
}
