/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@UIWeakReferenceSource@@UIAudioProcessingObject@@UIAudioProcessingObjectConfiguration@@U?$ChainInterfaces@UIAdaptiveSpatialAudioRenderer@@UISpatialAudioProcessBlockClient@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@UISpatialAudioStreamProcessor@@UISpatialAudioProcessBlockClient@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@UIVirtualSurround@@UISpatialAudioProcessBlockClient@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIAudioPumpDspObject@@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@UIAudioProcessingObject@@UIAudioProcessingObjectConfiguration@@U?$ChainInterfaces@UIAdaptiveSpatialAudioRenderer@@UISpatialAudioProcessBlockClient@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@UISpatialAudioStreamProcessor@@UISpatialAudioProcessBlockClient@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@UIVirtualSurround@@UISpatialAudioProcessBlockClient@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIAudioPumpDspObject@@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,IWeakReferenceSource,IAudioProcessingObject,IAudioProcessingObjectConfiguration,Microsoft::WRL::ChainInterfaces<IAdaptiveSpatialAudioRenderer,ISpatialAudioProcessBlockClient,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<ISpatialAudioStreamProcessor,ISpatialAudioProcessBlockClient,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<IVirtualSurround,ISpatialAudioProcessBlockClient,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IAudioPumpDspObject>::FillArrayWithIid(
        __int64 a1,
        unsigned int *a2,
        __int64 a3)
{
  int v3; // r9d
  __int64 result; // rax

  v3 = *a2;
  *(GUID *)(a3 + 16LL * *a2) = GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
  result = (unsigned int)(v3 + 11);
  *a2 = result;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 1)) = GUID_00000038_0000_0000_c000_000000000046;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 2)) = GUID_fd7f2b29_24d0_4b5c_b177_592c39f9ca10;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 3)) = GUID_0e5ed805_aba6_49c3_8f9a_2b8c889c4fa8;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 4)) = GUID_cd3b17f7_7b7a_481a_9879_6cbced277be2;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 5)) = GUID_35efb527_4df5_4b92_90b9_ec94b790fad3;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 6)) = GUID_f59db348_e341_49dd_9f94_03c17eae208f;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 7)) = GUID_35efb527_4df5_4b92_90b9_ec94b790fad3;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 8)) = GUID_e36aa35a_4af8_4c3b_90a0_7e52ba9614d8;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 9)) = GUID_35efb527_4df5_4b92_90b9_ec94b790fad3;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 10)) = GUID_9c6a5834_bd63_41bc_8ec0_08cce38317b1;
  return result;
}
