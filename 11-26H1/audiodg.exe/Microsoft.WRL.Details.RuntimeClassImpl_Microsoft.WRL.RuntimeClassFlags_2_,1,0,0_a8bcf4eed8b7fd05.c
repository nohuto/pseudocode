/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDspObjectBase@@UIDspAudioProcessingObject@@UIAudioProcessingObjectDspContextRegisters@@UIAudioProcessingObjectDspProcessingPassControl@@UISpatialAudioProcessBlockClient@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDspObjectBase@@UIDspAudioProcessingObject@@UIAudioProcessingObjectDspContextRegisters@@UIAudioProcessingObjectDspProcessingPassControl@@UISpatialAudioProcessBlockClient@@@Details@WRL@Microsoft@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDspObjectBase@@UIDspAudioProcessingObject@@UIAudioProcessingObjectDspContextRegisters@@UIAudioProcessingObjectDspProcessingPassControl@@UISpatialAudioProcessBlockClient@@@Details@WRL@Microsoft@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDspObjectBase@@UIDspAudioProcessingObject@@UIAudioProcessingObjectDspContextRegisters@@UIAudioProcessingObjectDspProcessingPassControl@@UISpatialAudioProcessBlockClient@@@Details@WRL@Microsoft@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDspObjectBase@@UIDspAudioProcessingObject@@UIAudioProcessingObjectDspContextRegisters@@UIAudioProcessingObjectDspProcessingPassControl@@UISpatialAudioProcessBlockClient@@@Details@WRL@Microsoft@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIDspAudioProcessingObject@@UIAudioProcessingObjectDspContextRegisters@@UIAudioProcessingObjectDspProcessingPassControl@@UISpatialAudioProcessBlockClient@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIAudioPumpDspObject@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDspObjectBase,IDspAudioProcessingObject,IAudioProcessingObjectDspContextRegisters,IAudioProcessingObjectDspProcessingPassControl,ISpatialAudioProcessBlockClient>::QueryInterface(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  __int64 *v3; // r8
  __int64 v4; // r10
  const struct _GUID *v5; // r11
  int CanCastTo; // ebx
  _QWORD *v7; // r8
  __int64 v8; // r10
  _DWORD *v9; // r11

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v3 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IAudioPumpDspObject>::CanCastTo(
                  v4,
                  v5);
    if ( CanCastTo == -2147467262 )
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDspAudioProcessingObject,IAudioProcessingObjectDspContextRegisters,IAudioProcessingObjectDspProcessingPassControl,ISpatialAudioProcessBlockClient>::CanCastTo(
                    v8 + 48,
                    v9,
                    (__int64)v7);
    }
    if ( CanCastTo >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    }
  }
  return (unsigned int)CanCastTo;
}
