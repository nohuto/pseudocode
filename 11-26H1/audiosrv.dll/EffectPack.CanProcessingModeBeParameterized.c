/*
 * XREFs of ?CanProcessingModeBeParameterized@EffectPack@@QEAA_NU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callers:
 *     ?CreateSaDevice@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@KW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@3_J4PEBUtWAVEFORMATEX@@53PEBU4@6AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAPEAUIAudioDeviceGraph@@@Z
 *     ?DeriveAndCacheMixFormatsForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?DeriveDeviceGraphFormatsForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4_AUDCLNT_SHAREMODE@@KU_GUID@@44PEAUtWAVEFORMATEX@@PEAPEAU5@666@Z
 *     ?DeriveStreamGroupParametersForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4SYSTEM_AUDIO_STREAM_TYPE@@_JU_GUID@@4_N5PEBUtWAVEFORMATEX@@PEBUMODE_PARAMS@@PEAUIAudioStreamInfo@@AEAV?$unique_ptr@UStreamGroupParams@@U?$default_delete@UStreamGroupParams@@@std@@@std@@@Z
 *     ?GetDeviceDefaults@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@3PEA_J4@Z
 *     ?InitializeStreamAndModeDescriptors@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@KW4SYSTEM_AUDIO_STREAM_TYPE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@44KPEBUtWAVEFORMATEX@@5_J66PEBGPEBU5@88PEBUSPATIAL_STREAM_PROPERTIES@@6_N_N66W4_BridgeStreamProperties@@6KPEAPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@AEAV?$unique_ptr@UMODE_PARAMS@@U?$default_delete@UMODE_PARAMS@@@std@@@std@@@Z
 * Callees:
 *     ??$emplace_front@AEAU?$pair@U_GUID@@_N@std@@@?$forward_list@U?$pair@U_GUID@@_N@std@@V?$allocator@U?$pair@U_GUID@@_N@std@@@2@@std@@QEAAAEAU?$pair@U_GUID@@_N@1@AEAU21@@Z
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetModeEffect@EffectPack@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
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
  char v16; // si
  _QWORD *v17; // rdx
  int v18; // [rsp+20h] [rbp-D8h]
  struct ICompositeSystemEffect *v19; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-A8h] BYREF
  struct IAudioProcessingObject *v22; // [rsp+58h] [rbp-A0h] BYREF
  struct _GUID v23; // [rsp+60h] [rbp-98h] BYREF
  struct _GUID v24; // [rsp+70h] [rbp-88h] BYREF
  char v25; // [rsp+80h] [rbp-78h]
  _QWORD v26[7]; // [rsp+90h] [rbp-68h] BYREF
  _QWORD *v27; // [rsp+C8h] [rbp-30h]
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
    JUMPOUT(0x180027711LL);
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
  v22 = 0LL;
  v19 = 0LL;
  v23 = *a2;
  ModeEffect = EffectPack::GetModeEffect(
                 (unsigned __int64)this,
                 (__m128i *)&v23,
                 0LL,
                 (unsigned int)a3,
                 &v19,
                 &v22,
                 0LL);
  if ( ModeEffect < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      9501LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)ModeEffect,
      v18);
  }
  v21 = 0LL;
  v11 = v22;
  if ( v22 )
  {
    ((void (__fastcall *)(struct IAudioProcessingObject *, GUID *, __int64 *))v22->lpVtbl->QueryInterface)(
      v22,
      &GUID_4ceb0aab_fa19_48ed_a857_87771ae1b768,
      &v21);
  }
  v12 = 0LL;
  v20 = 0LL;
  if ( v11 )
  {
    ((void (__fastcall *)(struct IAudioProcessingObject *, GUID *, __int64 *))v11->lpVtbl->QueryInterface)(
      v11,
      &GUID_25385759_3236_4101_a943_25693dfb5d2d,
      &v20);
    v12 = v20;
  }
  v24 = *a2;
  v25 = 0;
  if ( v21 && v12 )
  {
    v25 = 1;
    v13 = v19;
  }
  else
  {
    v13 = v19;
    if ( v19 )
    {
      v14 = *(_QWORD *)v19;
      v26[0] = off_180188A00;
      v26[1] = &v24;
      v27 = v26;
      v15 = (*(__int64 (__fastcall **)(struct ICompositeSystemEffect *, _QWORD *))(v14 + 40))(v19, v26);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          9526LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v15,
          v18);
      }
      if ( v27 )
      {
        v17 = v26;
        LOBYTE(v17) = v27 != v26;
        (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v27 + 32LL))(v27, v17);
      }
    }
  }
  std::forward_list<std::pair<_GUID,bool>>::emplace_front<std::pair<_GUID,bool> &>(v7, (__int64)&v24);
  v16 = v25;
  if ( v20 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  if ( v21 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  if ( v11 )
  {
    ((void (__fastcall *)(struct IAudioProcessingObject *))v11->lpVtbl->Release)(v11);
  }
  if ( v13 )
  {
    (*(void (__fastcall **)(struct ICompositeSystemEffect *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v16;
}
