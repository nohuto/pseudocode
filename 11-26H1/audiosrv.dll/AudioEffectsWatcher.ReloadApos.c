/*
 * XREFs of ?ReloadApos@AudioEffectsWatcher@@AEAAJXZ
 * Callers:
 *     ?RebuildAndPublishFullEffectsListFromApos@AudioEffectsWatcher@@AEAAJXZ
 * Callees:
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ?DeriveAudioProcessingModeConfiguration@@YAJKHHPEAUEndpointCharacteristicsDescriptor@@W4SYSTEM_AUDIO_STREAM_TYPE@@W4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIProcessSubmixProxy@@HHPEBUtWAVEFORMATEX@@PEAU_GUID@@6666@Z
 *     ?GetSystemEffect@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@U_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AudioEffectsWatcher::ReloadApos(AudioEffectsWatcher *this)
{
  int v2; // eax
  int v3; // ebx
  unsigned __int64 v4; // r9
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // r9
  __int64 v8; // rax
  bool v9; // r15
  unsigned int i; // r14d
  int v11; // ecx
  char *v12; // rsi
  __int64 v13; // rcx
  GUID *v14; // rax
  int SystemEffect; // eax
  struct IAudioProcessingObject **v17; // [rsp+20h] [rbp-69h]
  struct IAudioSystemEffects2 **v18; // [rsp+28h] [rbp-61h]
  __int64 v19; // [rsp+30h] [rbp-59h]
  struct _GUID v20; // [rsp+80h] [rbp-9h] BYREF
  __int128 v21; // [rsp+90h] [rbp+7h] BYREF
  __int64 v22; // [rsp+A0h] [rbp+17h]
  GUID v23; // [rsp+B0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v21 = 0LL;
  v22 = 0LL;
  v2 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD, _QWORD, __int128 *))(*(_QWORD *)g_pEndpointCharacteristicsCache
                                                                            + 40LL))(
         g_pEndpointCharacteristicsCache,
         *((_QWORD *)this + 7),
         0LL,
         0LL,
         &v21);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = (unsigned int)v2;
    v5 = 185LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioeffectsdiscovery.cpp",
      (const char *)v4);
    goto LABEL_28;
  }
  v20 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v21 + 56LL))(v21);
  v3 = DeriveAudioProcessingModeConfiguration(
         *((_DWORD *)this + 45),
         *((_DWORD *)this + 46),
         0,
         (__int64)&v21,
         v6 != 0,
         0,
         eHostProcessConnector,
         0LL,
         1,
         0,
         0LL,
         0LL,
         &v20,
         0LL,
         0LL,
         0LL);
  if ( v3 >= 0 )
  {
    v8 = *(_QWORD *)&v20.Data1 - *((_QWORD *)this + 8);
    if ( *(_QWORD *)&v20.Data1 == *((_QWORD *)this + 8) )
    {
      v8 = *(_QWORD *)v20.Data4 - *((_QWORD *)this + 9);
    }
    v9 = v8 == 0;
    for ( i = 0; i < 3; ++i )
    {
      v11 = *((_DWORD *)this + 47);
      if ( (v11 & 1) == 0 || (v12 = (char *)this + 16 * i, *((_DWORD *)v12 + 26) != 1) )
      {
        if ( (v11 & 2) == 0 || (v12 = (char *)this + 16 * i, *((_DWORD *)v12 + 26) != 2) )
        {
          if ( (v11 & 4) == 0 )
          {
            continue;
          }
          v12 = (char *)this + 16 * i;
          if ( *((_DWORD *)v12 + 26) != 3 )
          {
            continue;
          }
        }
      }
      if ( !v9 )
      {
        v13 = *((_QWORD *)this + 2 * i + 14);
        if ( v13 )
        {
          *((_QWORD *)v12 + 14) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
      }
      if ( !*((_QWORD *)this + 2 * i + 14) )
      {
        v14 = &v20;
        if ( v12[108] )
        {
          v14 = &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
        }
        v23 = *v14;
        SystemEffect = EffectPack::GetSystemEffect(
                         *((EffectPack **)&v21 + 1),
                         *((_DWORD *)v12 + 26),
                         &v23,
                         v7,
                         v17,
                         v18,
                         v19,
                         (struct IAudioSystemEffects2 **)this + 2 * i + 14);
        v3 = SystemEffect;
        if ( SystemEffect < 0 )
        {
          v4 = (unsigned int)SystemEffect;
          v5 = 217LL;
          goto LABEL_7;
        }
      }
    }
    v3 = 0;
  }
  else
  {
    if ( v3 != -2004287449 )
    {
      v4 = (unsigned int)v3;
      v5 = 191LL;
      goto LABEL_7;
    }
    v3 = -2004287449;
  }
LABEL_28:
  EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)&v21);
  return (unsigned int)v3;
}
