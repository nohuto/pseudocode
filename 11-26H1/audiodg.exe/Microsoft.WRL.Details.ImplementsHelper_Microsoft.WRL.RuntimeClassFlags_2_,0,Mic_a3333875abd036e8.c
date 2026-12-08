/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCDspCrossProcessAudioEndpointBase@@@Details@23@UISpatialAudioProcessBlockRT@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDspCrossProcessAudioEndpointBase@@UISpatialAudioProcessBlockRT@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ChainInterfaces@UIDspCrossProcessAudioEndpoint@@UIAudioPumpDspObject@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UICrossProcessMemoryManager@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIAudioPumpDspObject@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDspCrossProcessAudioEndpointBase>,ISpatialAudioProcessBlockRT>::CanCastTo(
        __int64 a1,
        struct _GUID *a2)
{
  unsigned int CanCastTo; // eax
  int v5; // r11d
  _QWORD *v6; // r8
  unsigned int v7; // r11d

  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IAudioPumpDspObject>::CanCastTo(
                a1,
                a2);
  if ( CanCastTo == -2147467262
    && (CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IDspCrossProcessAudioEndpoint,IAudioPumpDspObject,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICrossProcessMemoryManager>::CanCastTo(
                      a1 + 48,
                      a2),
        CanCastTo == v5) )
  {
    if ( InlineIsEqualGUID(a2, &GUID_b307a9fd_ddc2_45d8_87e5_48eb6002d4a3) )
    {
      v7 = 0;
      *v6 = a1 + 112;
    }
  }
  else
  {
    return CanCastTo;
  }
  return v7;
}
