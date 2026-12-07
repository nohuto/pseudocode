/*
 * XREFs of ?CanProcessingModeBeParameterized@EffectPack@@QEAA_NU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callers:
 *     ?CreateSaDevice@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@KW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@3_J4PEBUtWAVEFORMATEX@@53PEBU4@6PEAPEAUIAudioDeviceGraph@@@Z
 *     ?DeriveAndCacheMixFormatsForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?DeriveDeviceGraphFormatsForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4_AUDCLNT_SHAREMODE@@KU_GUID@@44PEAUtWAVEFORMATEX@@PEAPEAU5@666@Z
 *     ?DeriveStreamGroupParametersForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4SYSTEM_AUDIO_STREAM_TYPE@@_JU_GUID@@4_N5PEBUtWAVEFORMATEX@@PEBUMODE_PARAMS@@PEAUIAudioStreamInfo@@AEAV?$unique_ptr@UStreamGroupParams@@U?$default_delete@UStreamGroupParams@@@std@@@std@@@Z
 *     ?GetDeviceDefaults@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@3PEA_J4@Z
 *     ?InitializeStreamAndModeDescriptors@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@KW4SYSTEM_AUDIO_STREAM_TYPE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@44KPEBUtWAVEFORMATEX@@5_J6PEBGPEBU5@88PEBUSPATIAL_STREAM_PROPERTIES@@6_N_N_N66W4_BridgeStreamProperties@@6KPEAPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@AEAV?$unique_ptr@UMODE_PARAMS@@U?$default_delete@UMODE_PARAMS@@@std@@@std@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$construct@UAudioEffectState@CProcessingModeParameters@@AEBU12@@?$_Default_allocator_traits@V?$allocator@UAudioEffectState@CProcessingModeParameters@@@std@@@std@@SAXAEAV?$allocator@UAudioEffectState@CProcessingModeParameters@@@1@QEAUAudioEffectState@CProcessingModeParameters@@AEBU34@@Z
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetModeEffect@EffectPack@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
char __fastcall EffectPack::CanProcessingModeBeParameterized(
        EffectPack *this,
        struct _GUID *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 **v7; // rsi
  __int64 *i; // rax
  __int64 v9; // rcx
  int ModeEffect; // eax
  struct IAudioProcessingObject *v11; // rbx
  __int64 v12; // rax
  struct ICompositeSystemEffect *v13; // rdi
  __int64 v14; // rax
  int v15; // eax
  LPVOID v16; // rax
  __int64 v17; // rcx
  __int64 *v18; // r9
  char v19; // si
  _QWORD *v20; // rdx
  int v21; // [rsp+20h] [rbp-D8h]
  struct ICompositeSystemEffect *v22; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+50h] [rbp-A8h] BYREF
  struct IAudioProcessingObject *v25; // [rsp+58h] [rbp-A0h] BYREF
  struct _GUID v26; // [rsp+60h] [rbp-98h] BYREF
  struct _GUID v27; // [rsp+70h] [rbp-88h] BYREF
  char v28; // [rsp+80h] [rbp-78h]
  _QWORD v29[7]; // [rsp+90h] [rbp-68h] BYREF
  _QWORD *v30; // [rsp+C8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  if ( *(_DWORD *)(*((_QWORD *)this + 198) + 236LL) != 1 || !*((_BYTE *)this + 2128) || (_DWORD)a3 == 3 )
  {
    return 0;
  }
  if ( (unsigned __int64)(int)a3 >= *((_QWORD *)this + 194) )
  {
    _o_terminate((int)a3, a2, a3, a4);
    __debugbreak();
    __debugbreak();
    JUMPOUT(0x18002F557LL);
  }
  v7 = (__int64 **)(*((_QWORD *)this + 195) + 8LL * (int)a3);
  for ( i = *v7; i; i = (__int64 *)*i )
  {
    v9 = i[1] - *(_QWORD *)&a2->Data1;
    if ( !v9 )
    {
      v9 = i[2] - *(_QWORD *)a2->Data4;
    }
    if ( !v9 )
    {
      return *((_BYTE *)i + 24);
    }
  }
  v25 = 0LL;
  v22 = 0LL;
  v26 = *a2;
  ModeEffect = EffectPack::GetModeEffect((unsigned __int64)this, &v26, 0LL, (unsigned int)a3, &v22, &v25, 0LL);
  if ( ModeEffect < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      9543LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)ModeEffect,
      v21);
  }
  v24 = 0LL;
  v11 = v25;
  if ( v25 )
  {
    ((void (__fastcall *)(struct IAudioProcessingObject *, GUID *, __int64 *))v25->lpVtbl->QueryInterface)(
      v25,
      &GUID_4ceb0aab_fa19_48ed_a857_87771ae1b768,
      &v24);
  }
  v12 = 0LL;
  v23 = 0LL;
  if ( v11 )
  {
    ((void (__fastcall *)(struct IAudioProcessingObject *, GUID *, __int64 *))v11->lpVtbl->QueryInterface)(
      v11,
      &GUID_25385759_3236_4101_a943_25693dfb5d2d,
      &v23);
    v12 = v23;
  }
  v27 = *a2;
  v28 = 0;
  if ( v24 && v12 )
  {
    v28 = 1;
    v13 = v22;
  }
  else
  {
    v13 = v22;
    if ( v22 )
    {
      v14 = *(_QWORD *)v22;
      v29[0] = off_180178828;
      v29[1] = &v27;
      v30 = v29;
      v15 = (*(__int64 (__fastcall **)(struct ICompositeSystemEffect *, _QWORD *))(v14 + 40))(v22, v29);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          9568LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v15,
          v21);
      }
      if ( v30 )
      {
        v20 = v29;
        LOBYTE(v20) = v30 != v29;
        (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v30 + 32LL))(v30, v20);
      }
    }
  }
  *(_QWORD *)&v26.Data1 = v7;
  *(_QWORD *)v26.Data4 = 0LL;
  v16 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  std::_Default_allocator_traits<std::allocator<CProcessingModeParameters::AudioEffectState>>::construct<CProcessingModeParameters::AudioEffectState,CProcessingModeParameters::AudioEffectState const &>(
    v17,
    (__int64)v16 + 8,
    (__int64)&v27);
  *v18 = (__int64)*v7;
  *v7 = v18;
  v19 = v28;
  if ( v23 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  if ( v24 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  if ( v11 )
  {
    ((void (__fastcall *)(struct IAudioProcessingObject *))v11->lpVtbl->Release)(v11);
  }
  if ( v13 )
  {
    (*(void (__fastcall **)(struct ICompositeSystemEffect *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v19;
}
