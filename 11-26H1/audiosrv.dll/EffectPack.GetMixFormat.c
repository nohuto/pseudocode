/*
 * XREFs of ?GetMixFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 * Callers:
 *     ?CompleteConstruction@CPerEndpointVolumeAudioSession@@EEAAJK@Z
 *     ?CompleteConstruction@CPerStreamVolumeAudioSession@@EEAAJK@Z
 *     ?DeriveConnectorFormatFromStreamFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUtWAVEFORMATEX@@U_GUID@@33HPEAPEAU3@@Z
 *     ?DeriveDeviceGraphFormatsForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4_AUDCLNT_SHAREMODE@@KU_GUID@@44PEAUtWAVEFORMATEX@@PEAPEAU5@666@Z
 *     ?DerivePeriodicityForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@PEAUtWAVEFORMATEX@@PEAUIAudioStreamInfo@@KW4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@1U_GUID@@55_N6_J7PEAUIProcessSubmixProxy@@PEA_J99@Z
 *     ?GetDeviceDefaults@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@3PEA_J4@Z
 *     ?GetMixFormat@CPolicyConfig@@UEAAJPEBGPEAPEAUtWAVEFORMATEX@@@Z
 *     AudioServerGetCurrentSharedModeEnginePeriod
 *     AudioServerGetMixFormat
 *     AudioServerIsFormatSupported
 *     PolicyConfigGetMixFormat
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?ReadFormatProperty@@YAJPEAUIPropertyStore@@AEBU_tagpropertykey@@AEAV?$unique_struct@UtagPROPVARIANT@@P6AJPEAU1@@Z$1?PropVariantClear@@YAJ0@ZP6AX0@Z$1?PropVariantInit@@YAX0@Z@wil@@@Z
 *     ?RefreshDeviceFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     ?ValidateUncompressedWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall EffectPack::GetMixFormat(
        EffectPack *this,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a2,
        struct _GUID *a3,
        struct tWAVEFORMATEX **a4)
{
  DWORD pid; // eax
  unsigned int i; // ecx
  _QWORD *v10; // rdx
  __int64 v11; // rax
  int v12; // eax
  _RTL_CRITICAL_SECTION *v13; // rsi
  BYTE *pData; // rbx
  _RTL_CRITICAL_SECTION *v15; // rsi
  int refreshed; // eax
  unsigned int v17; // ebx
  _RTL_CRITICAL_SECTION *v18; // rbx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  char *v23; // [rsp+28h] [rbp-58h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp-50h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-48h] BYREF
  __int128 v26; // [rsp+50h] [rbp-30h] BYREF
  GUID fmtid; // [rsp+60h] [rbp-20h] BYREF
  DWORD v28; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *a4 = 0LL;
  fmtid = 0LL;
  v28 = 0;
  if ( a2 == eOffloadConnector )
  {
    fmtid = PKEY_AudioEngine_HWMixFormat.fmtid;
    pid = PKEY_AudioEngine_HWMixFormat.pid;
  }
  else if ( !memcmp_0(a3, &GUID_00000000_0000_0000_0000_000000000000, 0x10uLL) )
  {
    fmtid = PKEY_AudioEngine_MixFormat.fmtid;
    pid = PKEY_AudioEngine_MixFormat.pid;
  }
  else
  {
    v26 = (__int128)*a3;
    for ( i = 0; ; ++i )
    {
      if ( i >= 0xA )
      {
        v17 = -2147023728;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          6921LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)0x80070490LL);
        return v17;
      }
      v10 = &xmmword_18019A630[i];
      v11 = *v10 - v26;
      if ( *v10 == (_QWORD)v26 )
      {
        v11 = v10[1] - *((_QWORD *)&v26 + 1);
      }
      if ( !v11 )
      {
        break;
      }
    }
    fmtid = (GUID)PKEY_AudioEngine_SignalProcessingMode_Specific_MixFormat;
    v12 = 602;
    if ( a2 != eKeywordDetectorConnector )
    {
      v12 = 2;
    }
    pid = i + v12;
  }
  v28 = pid;
  memset(&pvar, 0, sizeof(pvar));
  v13 = (_RTL_CRITICAL_SECTION *)(*((_QWORD *)this + 198) + 0x2000LL);
  EnterCriticalSection(v13);
  *(_QWORD *)&v26 = v13;
  ReadFormatProperty(*(_QWORD *)(*((_QWORD *)this + 198) + 72LL), (__int64)&fmtid, &pvar);
  pData = 0LL;
  if ( pvar.vt == 65 )
  {
    pData = pvar.bstrblobVal.pData;
  }
  if ( v13 )
  {
    LeaveCriticalSection(v13);
  }
  if ( !pData )
  {
    (*(void (__fastcall **)(__int64, LPCRITICAL_SECTION *, _QWORD))(*(_QWORD *)g_policyConfigInternal + 24LL))(
      g_policyConfigInternal,
      &lpCriticalSection,
      *(_QWORD *)(*((_QWORD *)this + 198) + 48LL));
    v15 = (_RTL_CRITICAL_SECTION *)(*((_QWORD *)this + 198) + 0x2000LL);
    EnterCriticalSection(v15);
    *(_QWORD *)&v26 = v15;
    ReadFormatProperty(*(_QWORD *)(*((_QWORD *)this + 198) + 72LL), (__int64)&fmtid, &pvar);
    if ( pvar.vt == 65 )
    {
      pData = pvar.bstrblobVal.pData;
    }
    if ( v15 )
    {
      LeaveCriticalSection(v15);
    }
    if ( !pData )
    {
      refreshed = EffectPack::RefreshDeviceFormat(this, a2);
      v17 = refreshed;
      if ( refreshed < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          6958LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)refreshed);
        if ( lpCriticalSection )
        {
          LeaveCriticalSection(lpCriticalSection);
        }
        goto LABEL_38;
      }
      v18 = (_RTL_CRITICAL_SECTION *)(*((_QWORD *)this + 198) + 0x2000LL);
      EnterCriticalSection(v18);
      *(_QWORD *)&v26 = v18;
      v19 = ReadFormatProperty(*(_QWORD *)(*((_QWORD *)this + 198) + 72LL), (__int64)&fmtid, &pvar);
      v17 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          6963LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v19);
LABEL_29:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v26);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&lpCriticalSection);
        goto LABEL_38;
      }
      if ( pvar.vt != 65 )
      {
        LODWORD(v23) = pvar.vt;
        v17 = -2147024883;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          6964LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)0x8007000DLL,
          (unsigned __int64)"unexpected vartype 0x%x",
          v23);
        goto LABEL_29;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v26);
      pData = pvar.bstrblobVal.pData;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&lpCriticalSection);
  }
  v20 = ValidateUncompressedWaveFormatEx((const struct tWAVEFORMATEX *)pData);
  if ( v20 )
  {
    LODWORD(v23) = v20;
    v17 = -2004287480;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      6974LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)0x88890008LL,
      (unsigned __int64)"ValidateUncompressedWaveFormatEx returned 0x%08x",
      v23);
  }
  else
  {
    v21 = CloneWaveFormat((const struct tWAVEFORMATEX *)pData, a4);
    v17 = v21;
    if ( v21 >= 0 )
    {
      PropVariantClear(&pvar);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6976LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v21);
  }
LABEL_38:
  PropVariantClear(&pvar);
  return v17;
}
