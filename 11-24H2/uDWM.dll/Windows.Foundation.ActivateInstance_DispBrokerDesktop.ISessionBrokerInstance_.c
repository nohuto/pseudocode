/*
 * XREFs of ??$ActivateInstance@UISessionBrokerInstance@DispBrokerDesktop@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUISessionBrokerInstance@DispBrokerDesktop@@@Z
 * Callers:
 *     ?Initialize@CDisplayBroker@@QEAAJPEAUIDisplayManager@Core@Display@Devices@Windows@@@Z
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<DispBrokerDesktop::ISessionBrokerInstance>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rdx
  int v4; // ebx
  __int64 v5; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 (__fastcall *v9)(__int64, GUID *, __int64); // r9
  __int64 v10; // r10
  _QWORD **v11; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  v4 = RoActivateInstance(a1, (__int64)&v11);
  if ( v4 >= 0 )
  {
    v7 = *(_QWORD *)&GUID_4ae487a3_15f1_5a41_8381_fcd20b426364.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_4ae487a3_15f1_5a41_8381_fcd20b426364.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
    {
      v7 = *(_QWORD *)GUID_4ae487a3_15f1_5a41_8381_fcd20b426364.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    }
    if ( v7 )
    {
      v8 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
             (__int64)a2,
             v3,
             v5,
             **v11);
      v4 = v9(v10, &GUID_4ae487a3_15f1_5a41_8381_fcd20b426364, v8);
      ((void (__fastcall *)(_QWORD **))(*v11)[2])(v11);
    }
    else
    {
      *a2 = v11;
    }
  }
  return (unsigned int)v4;
}
