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
 *     ?ReadFormatProperty@@YAJPEAUIPropertyStore@@AEBU_tagpropertykey@@AEAV?$unique_struct@UtagPROPVARIANT@@P6AJPEAU1@@Z$1?PropVariantClear@@YAJ0@ZP6AX0@Z$1?PropVariantInit@@YAX0@Z@wil@@@Z
 *     ?RefreshDeviceFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     ?ValidateUncompressedWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall EffectPack::GetMixFormat(
        EffectPack *this,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a2,
        struct _GUID *a3,
        struct tWAVEFORMATEX **a4)
{
  const struct tWAVEFORMATEX *pData; // rbx
  GUID fmtid; // xmm0
  DWORD pid; // eax
  int v10; // ecx
  int v12; // eax
  _RTL_CRITICAL_SECTION *v13; // rdi
  _RTL_CRITICAL_SECTION *v14; // rdi
  int refreshed; // eax
  unsigned int v16; // ebx
  _RTL_CRITICAL_SECTION *v17; // rbx
  int v18; // eax
  unsigned int v19; // edi
  int v20; // eax
  __int64 cbSize; // rdi
  struct tWAVEFORMATEX *v22; // rax
  struct tWAVEFORMATEX *v23; // rsi
  char *v24; // [rsp+28h] [rbp-58h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp-50h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-48h] BYREF
  __int128 v27; // [rsp+50h] [rbp-30h]
  GUID v28; // [rsp+60h] [rbp-20h] BYREF
  DWORD v29; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  pData = 0LL;
  *a4 = 0LL;
  v28 = 0LL;
  v29 = 0;
  if ( a2 == eOffloadConnector )
  {
    fmtid = PKEY_AudioEngine_HWMixFormat.fmtid;
    pid = PKEY_AudioEngine_HWMixFormat.pid;
  }
  else if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1
         && *(_QWORD *)a3->Data4 == *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4 )
  {
    fmtid = PKEY_AudioEngine_MixFormat.fmtid;
    pid = PKEY_AudioEngine_MixFormat.pid;
  }
  else
  {
    v27 = (__int128)*a3;
    v10 = 0;
    while ( xmmword_180189CB0[v10] != v27 )
    {
      if ( (unsigned int)++v10 >= 0xA )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          6952LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)0x80070490LL);
        return 2147943568LL;
      }
    }
    fmtid = (GUID)PKEY_AudioEngine_SignalProcessingMode_Specific_MixFormat;
    v12 = 602;
    if ( a2 != eKeywordDetectorConnector )
    {
      v12 = 2;
    }
    pid = v10 + v12;
  }
  v28 = fmtid;
  v29 = pid;
  memset(&pvar, 0, sizeof(pvar));
  v13 = (_RTL_CRITICAL_SECTION *)(*((_QWORD *)this + 198) + 0x2000LL);
  EnterCriticalSection(v13);
  lpCriticalSection = v13;
  ReadFormatProperty(*(_QWORD *)(*((_QWORD *)this + 198) + 72LL), (__int64)&v28, &pvar);
  if ( pvar.vt == 65 )
  {
    pData = (const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData;
  }
  if ( v13 )
  {
    LeaveCriticalSection(v13);
  }
  if ( pData )
  {
    goto LABEL_44;
  }
  (*(void (__fastcall **)(__int64, LPCRITICAL_SECTION *, _QWORD))(*(_QWORD *)g_policyConfigInternal + 24LL))(
    g_policyConfigInternal,
    &lpCriticalSection,
    *(_QWORD *)(*((_QWORD *)this + 198) + 48LL));
  v14 = (_RTL_CRITICAL_SECTION *)(*((_QWORD *)this + 198) + 0x2000LL);
  EnterCriticalSection(v14);
  *(_QWORD *)&v27 = v14;
  ReadFormatProperty(*(_QWORD *)(*((_QWORD *)this + 198) + 72LL), (__int64)&v28, &pvar);
  if ( pvar.vt == 65 )
  {
    pData = (const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData;
  }
  if ( v14 )
  {
    LeaveCriticalSection(v14);
  }
  if ( pData )
  {
LABEL_42:
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
LABEL_44:
    v20 = ValidateUncompressedWaveFormatEx(pData);
    if ( v20 )
    {
      LODWORD(v24) = v20;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        7005LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)0x88890008LL,
        (unsigned __int64)"ValidateUncompressedWaveFormatEx returned 0x%08x",
        v24);
      PropVariantClear(&pvar);
      return 2290679816LL;
    }
    else
    {
      cbSize = pData->cbSize;
      v22 = (struct tWAVEFORMATEX *)CoTaskMemAlloc(cbSize + 18);
      v23 = v22;
      if ( v22 )
      {
        memcpy_0(v22, pData, cbSize + 18);
        *a4 = v23;
        PropVariantClear(&pvar);
        return 0LL;
      }
      else
      {
        *a4 = 0LL;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          7007LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)0x8007000ELL);
        PropVariantClear(&pvar);
        return 2147942414LL;
      }
    }
  }
  refreshed = EffectPack::RefreshDeviceFormat(this, a2);
  v16 = refreshed;
  if ( refreshed < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6989LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)refreshed);
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    PropVariantClear(&pvar);
    return v16;
  }
  v17 = (_RTL_CRITICAL_SECTION *)(*((_QWORD *)this + 198) + 0x2000LL);
  EnterCriticalSection(v17);
  *(_QWORD *)&v27 = v17;
  v18 = ReadFormatProperty(*(_QWORD *)(*((_QWORD *)this + 198) + 72LL), (__int64)&v28, &pvar);
  v19 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6994LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v18);
    if ( v17 )
    {
      LeaveCriticalSection(v17);
    }
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    PropVariantClear(&pvar);
    return v19;
  }
  if ( pvar.vt == 65 )
  {
    if ( v17 )
    {
      LeaveCriticalSection(v17);
    }
    pData = (const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData;
    goto LABEL_42;
  }
  LODWORD(v24) = pvar.vt;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    6995LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)0x8007000DLL,
    (unsigned __int64)"unexpected vartype 0x%x",
    v24);
  if ( v17 )
  {
    LeaveCriticalSection(v17);
  }
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  PropVariantClear(&pvar);
  return 2147942413LL;
}
