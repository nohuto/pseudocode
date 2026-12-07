/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ChainInterfaces@UIDspCrossProcessAudioEndpoint@@UIAudioPumpDspObject@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UICrossProcessMemoryManager@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCDspCrossProcessAudioEndpointBase@@@Details@23@UISpatialAudioProcessBlockRT@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDspCrossProcessAudioEndpointBase@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IDspCrossProcessAudioEndpoint,IAudioPumpDspObject,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICrossProcessMemoryManager>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        __int64 a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9

  if ( InlineIsEqualGUID(a2, &GUID_2e80dc90_89aa_454e_8280_ec115aa6a1cc, a3, a1)
    || InlineIsEqualGUID(v3, &GUID_9c6a5834_bd63_41bc_8ec0_08cce38317b1) )
  {
    *v4 = v5;
  }
  else
  {
    if ( !InlineIsEqualGUID(v6, &GUID_6b7f3699_f0ab_4184_bfd4_383e1520e0c9) )
    {
      return 2147500034LL;
    }
    *v7 = v8 + 8;
  }
  return 0LL;
}
