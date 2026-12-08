/*
 * XREFs of ?ProcessPropertyChange@CEndpointCharacteristics@@QEAAXAEBU_tagpropertykey@@PEAH@Z
 * Callers:
 *     ?ProcessPropertyChange@CPolicyConfig@@SAXPEBGU_tagpropertykey@@@Z
 *     ?UpdateRenderingEndpointsSpatialSettings@CPolicyConfig@@SAXXZ
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DisconnectStreamsOnEndpoint@CEndpointCharacteristics@@AEAAXXZ
 *     ?GetDeviceFormat@EffectPack@@QEAAJ_N0W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?IsPropertyChangeRelevant@CSpatialProperties@@QEAA_NAEBU_tagpropertykey@@@Z
 *     ?MarkSystemEffectsForResolution@EffectPack@@QEAAXW4SED_RESOLVECALLBACKOPT@@@Z
 *     ?ProcessPropertyChange@CSpatialProperties@@QEAAXPEAVEffectPack@@AEBU_tagpropertykey@@PEAUSpatialAudioRelatedGlobalSettings@@PEBUtWAVEFORMATEX@@PEAH@Z
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?UpdateAPOEnableStatus@EffectPack@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Init_thread_footer
 *     _Init_thread_header
 */

// Hidden C++ exception states: #wind=2
void __fastcall CEndpointCharacteristics::ProcessPropertyChange(
        CEndpointCharacteristics *this,
        const struct _tagpropertykey *a2,
        int *a3)
{
  int i; // r9d
  int v7; // r9d
  int updated; // eax
  __int64 v9; // rax
  int v10; // eax
  unsigned int v11; // esi
  int *v12; // r14
  struct tWAVEFORMATEX **v13; // [rsp+30h] [rbp-69h] BYREF
  struct tWAVEFORMATEX *v14; // [rsp+38h] [rbp-61h] BYREF
  char v15; // [rsp+40h] [rbp-59h]
  __int128 v16; // [rsp+50h] [rbp-49h] BYREF
  int v17; // [rsp+60h] [rbp-39h]
  __int128 v18; // [rsp+64h] [rbp-35h]
  int v19; // [rsp+74h] [rbp-25h]
  __int128 v20; // [rsp+78h] [rbp-21h]
  int v21; // [rsp+88h] [rbp-11h]
  __int128 v22; // [rsp+8Ch] [rbp-Dh]
  int v23; // [rsp+9Ch] [rbp+3h]
  __int128 v24; // [rsp+A0h] [rbp+7h]
  int v25; // [rsp+B0h] [rbp+17h]
  __int128 v26; // [rsp+B4h] [rbp+1Bh]
  int v27; // [rsp+C4h] [rbp+2Bh]
  PROPERTYKEY v28; // [rsp+C8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  char v30; // [rsp+100h] [rbp+67h] BYREF
  struct tWAVEFORMATEX *v31; // [rsp+108h] [rbp+6Fh] BYREF

  *a3 = 0;
  v16 = xmmword_1801E8764;
  v17 = dword_1801E8774;
  v18 = xmmword_1801E8778;
  v19 = dword_1801E8788;
  v20 = xmmword_1801E878C;
  v21 = dword_1801E879C;
  v22 = xmmword_1801E87B4;
  v23 = dword_1801E87C4;
  v24 = xmmword_1801E87C8;
  v25 = dword_1801E87D8;
  v26 = xmmword_1801E87DC;
  v27 = dword_1801E87EC;
  v28 = PKEY_AudioEndpoint_Disable_SysFx;
  for ( i = 0; (unsigned __int64)i < 7; i = v7 + 1 )
  {
    if ( (unsigned int)operator==(a2, (const struct _tagpropertykey *)&v16 + i) )
    {
      updated = EffectPack::UpdateAPOEnableStatus(*((EffectPack **)this + 48));
      if ( updated < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          7536LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)updated);
      }
      break;
    }
  }
  if ( a2->pid == 5 )
  {
    v9 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_AudioEndpoint_Disable_SysFx.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_AudioEndpoint_Disable_SysFx.fmtid.Data1 )
    {
      v9 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_AudioEndpoint_Disable_SysFx.fmtid.Data4;
    }
    if ( !v9 )
    {
      CEndpointCharacteristics::DisconnectStreamsOnEndpoint(this);
    }
  }
  if ( !*((_DWORD *)this + 59)
    && CSpatialProperties::IsPropertyChangeRelevant((CEndpointCharacteristics *)((char *)this + 448), a2) )
  {
    v31 = 0LL;
    v13 = &v31;
    v14 = 0LL;
    v15 = 1;
    EffectPack::GetDeviceFormat(*((_RTL_CRITICAL_SECTION **)this + 48), 0, 0, 0, &v14);
    wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v13);
    v30 = 0;
    v10 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)g_policyConfigInternal + 48LL))(
            g_policyConfigInternal,
            &v30);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        7554LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v10);
    }
    CSpatialProperties::ProcessPropertyChange(
      (LPCRITICAL_SECTION)((char *)this + 448),
      *((struct EffectPack **)this + 48),
      a2,
      (struct SpatialAudioRelatedGlobalSettings *)&v30,
      v31,
      a3);
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v31,
      0LL);
  }
  if ( dword_1801EB148 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1801EB148);
    if ( dword_1801EB148 == -1 )
    {
      xmmword_1801EAB40 = (__int128)PKEY_SpatialAudio_Signaling_Key.fmtid;
      dword_1801EAB50 = 2;
      dword_1801EAB54 = 8;
      xmmword_1801EAB58 = (__int128)PKEY_SpatialAudio_Signaling_Key.fmtid;
      dword_1801EAB68 = 2;
      dword_1801EAB6C = 4;
      *(PROPERTYKEY *)byte_1801EAB70 = PKEY_AudioEngine_DeviceFormat;
      dword_1801EAB84 = 2;
      xmmword_1801EAB88 = PKEY_Endpoint_AllowOffloading;
      dword_1801EAB98 = 25;
      dword_1801EAB9C = 16;
      Init_thread_footer(&dword_1801EB148);
    }
  }
  v11 = 0;
  v12 = &dword_1801EAB54;
  do
  {
    if ( (unsigned int)operator==(a2, (const struct _tagpropertykey *)((char *)&xmmword_1801EAB40 + 24 * (int)v11)) )
    {
      EffectPack::MarkSystemEffectsForResolution(*((unsigned __int64 **)this + 48), *v12);
    }
    ++v11;
    v12 += 6;
  }
  while ( v11 < 4 );
}
