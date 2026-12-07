/*
 * XREFs of ?AddOsProcessingModeSupport@EffectPack@@AEAAJXZ
 * Callers:
 *     ?DeriveEffectiveConnectorAndEffectPackCapabilities@EffectPack@@QEAAJXZ
 * Callees:
 *     ?AddInternalVoiceProcessingMode@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@W4EnhancementsDisabledSupport@@@Z
 *     ?AddProcessingModeSupport_for_VSS@EffectPack@@AEAAJXZ
 *     ?AddSpatialAudioProcessingSupport@EffectPack@@AEAAJXZ
 *     ?AugmentOEMSpeechProcessingSupport@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@@Z
 *     ?EnsureRawSupportForBtleMic@EffectPack@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall EffectPack::AddOsProcessingModeSupport(EffectPack *this)
{
  int v2; // edi
  __int64 v3; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  int v7; // eax
  unsigned int v8; // ebx
  struct _GUID v9; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = EffectPack::EnsureRawSupportForBtleMic(this);
  if ( v2 < 0 )
  {
    v3 = 3450LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = EffectPack::AddSpatialAudioProcessingSupport((CEndpointCharacteristics **)this);
  if ( v2 < 0 )
  {
    v3 = 3451LL;
    goto LABEL_3;
  }
  v2 = EffectPack::AddProcessingModeSupport_for_VSS(this);
  if ( v2 < 0 )
  {
    v3 = 3452LL;
    goto LABEL_3;
  }
  v9 = GUID_fc1cfc9b_b9d6_4cfa_b5e0_4bb2166878b2;
  v2 = EffectPack::AugmentOEMSpeechProcessingSupport(this, eHostProcessConnector, &v9);
  if ( v2 < 0 )
  {
    v3 = 3453LL;
    goto LABEL_3;
  }
  *(_QWORD *)v9.Data4 = *(_QWORD *)GUID_8335b450_c436_4bb7_8639_f4bb0553e6e0.Data4;
  v2 = EffectPack::AddInternalVoiceProcessingMode(
         (unsigned __int64 *)this,
         v5,
         &v9,
         0,
         *(__int64 *)&GUID_8335b450_c436_4bb7_8639_f4bb0553e6e0.Data1);
  if ( v2 < 0 )
  {
    v3 = 3454LL;
    goto LABEL_3;
  }
  *(_QWORD *)v9.Data4 = *(_QWORD *)GUID_461d14af_a88e_4be1_a809_d8bfd44b0121.Data4;
  v2 = EffectPack::AddInternalVoiceProcessingMode(
         (unsigned __int64 *)this,
         v6,
         &v9,
         1,
         *(__int64 *)&GUID_461d14af_a88e_4be1_a809_d8bfd44b0121.Data1);
  if ( v2 < 0 )
  {
    v3 = 3455LL;
    goto LABEL_3;
  }
  v9 = GUID_98951333_b9cd_48b1_a0a3_ff40682d73f7;
  v2 = EffectPack::AugmentOEMSpeechProcessingSupport(this, eHostProcessConnector, &v9);
  if ( v2 < 0 )
  {
    v3 = 3456LL;
    goto LABEL_3;
  }
  if ( !*(_DWORD *)(*((_QWORD *)this + 198) + 256LL) )
  {
    return 0LL;
  }
  v9 = GUID_fc1cfc9b_b9d6_4cfa_b5e0_4bb2166878b2;
  v7 = EffectPack::AugmentOEMSpeechProcessingSupport(this, eKeywordDetectorConnector, &v9);
  v8 = v7;
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3459LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
