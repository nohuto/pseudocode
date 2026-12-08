/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@VCDspObjectBase@@UIWeakReferenceSource@@UIDeviceGraphBuffer@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ??$MakeAndInitialize@VCDspDeviceGraphBuffer@@UIDeviceGraphBuffer@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEBIAEBIAEBW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceGraphBuffer@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEBI5AEBW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCDspObjectBase@@UIDeviceGraphBuffer@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIAudioPumpDspObject@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,CDspObjectBase,IWeakReferenceSource,IDeviceGraphBuffer>::CanCastTo(
        __int64 a1,
        _DWORD *a2)
{
  _QWORD *v2; // r8
  __int64 v3; // r10
  const struct _GUID *v4; // r11
  __int64 result; // rax
  struct _GUID *v6; // r11
  struct _GUID *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r10
  __int64 v10; // rax
  unsigned int v11; // r9d
  __int64 v12; // r10

  if ( InlineIsEqualGUID((struct _GUID *)a2, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v2 = v3;
    return 0LL;
  }
  result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IAudioPumpDspObject>::CanCastTo(
             v3 + 8,
             v4);
  if ( (_DWORD)result != -2147467262 )
  {
    return result;
  }
  if ( InlineIsEqualGUID(v6, &GUID_00000038_0000_0000_c000_000000000046) )
  {
    v10 = v9 + 56;
LABEL_6:
    *v8 = v10;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v7, &GUID_babbea14_24f0_4cb6_b006_f02170932429) )
  {
    v10 = v12 + 64;
    goto LABEL_6;
  }
  return v11;
}
