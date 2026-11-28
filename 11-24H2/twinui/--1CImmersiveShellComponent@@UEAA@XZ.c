/*
 * XREFs of ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180085BB0
 * Callers:
 *     ??1CKeyboardOcclusionMitigation@@EEAA@XZ @ 0x18004DAFC (--1CKeyboardOcclusionMitigation@@EEAA@XZ.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithGITSite@@@Details@23@VCImmersiveShellComponent@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180085B60 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VCWRLObject.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithSite@@@Details@23@VCImmersiveShellComponent@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180085B88 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarke_ea_180085B88.c)
 *     ??_GCImmersiveShellComponent@@UEAAPEAXI@Z @ 0x18011F3A0 (--_GCImmersiveShellComponent@@UEAAPEAXI@Z.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponent@@UIInputHostLayoutChanges@@UIImmersiveShellHookNotification@@UITabletModeChangeListener@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18024D790 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponent@@UIInputHos.c)
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveShellComponent::~CImmersiveShellComponent(CImmersiveShellComponent *this)
{
  _QWORD *v1; // rbx
  void *v2; // rcx

  *(_QWORD *)this = &CImmersiveShellComponent::`vftable'{for `IImmersiveShellComponent'};
  v1 = (_QWORD *)((char *)this + 24);
  *((_QWORD *)this + 1) = &FullscreenCXHExperienceManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *v1 = 0LL;
  }
  v1[1] = 0LL;
  v1[3] = 0LL;
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v1);
}
