/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDspObjectBase@@UIDspAudioProcessingObject@@UIAudioProcessingObjectDspContextRegisters@@UIAudioProcessingObjectDspProcessingPassControl@@UISpatialAudioProcessBlockClient@@@Details@WRL@Microsoft@@UEAAKXZ
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDspObjectBase@@UIDspAudioProcessingObject@@UIAudioProcessingObjectDspContextRegisters@@UIAudioProcessingObjectDspProcessingPassControl@@UISpatialAudioProcessBlockClient@@@Details@WRL@Microsoft@@WDA@EAAKXZ
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDspObjectBase@@UIDspAudioProcessingObject@@UIAudioProcessingObjectDspContextRegisters@@UIAudioProcessingObjectDspProcessingPassControl@@UISpatialAudioProcessBlockClient@@@Details@WRL@Microsoft@@WDI@EAAKXZ
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDspObjectBase@@UIDspAudioProcessingObject@@UIAudioProcessingObjectDspContextRegisters@@UIAudioProcessingObjectDspProcessingPassControl@@UISpatialAudioProcessBlockClient@@@Details@WRL@Microsoft@@WEA@EAAKXZ
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDspObjectBase@@UIDspAudioProcessingObject@@UIAudioProcessingObjectDspContextRegisters@@UIAudioProcessingObjectDspProcessingPassControl@@UISpatialAudioProcessBlockClient@@@Details@WRL@Microsoft@@WEI@EAAKXZ
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDspObjectBase,IDspAudioProcessingObject,IAudioProcessingObjectDspContextRegisters,IAudioProcessingObjectDspProcessingPassControl,ISpatialAudioProcessBlockClient>::AddRef(
        __int64 a1,
        volatile int *a2)
{
  return Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 84), a2);
}
