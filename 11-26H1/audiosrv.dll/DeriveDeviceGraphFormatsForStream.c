/*
 * XREFs of ?DeriveDeviceGraphFormatsForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4_AUDCLNT_SHAREMODE@@KU_GUID@@44PEAUtWAVEFORMATEX@@PEAPEAU5@666@Z
 * Callers:
 *     ?CreateInternalLoopbackStream@CAudioResourceManager@@IEAAJPEBG_J_NPEAUIStreamGroupProxy@@PEAPEAUIBridgeStreamInstanceProxy@@@Z
 *     ?CreateStream@CAudioResourceManager@@UEAAJPEAUIAudioProcess@@PEAUIAudioStreamInfo@@KHHHHHH_JPEAUEndpointCharacteristicsDescriptor@@KW4_AUDCLNT_SHAREMODE@@PEAUIAudioGraphCallback@@PEAUtWAVEFORMATEX@@22PEBU_GUID@@77KPEBGKPEBUSPATIAL_STREAM_PROPERTIES@@W4_BridgeStreamProperties@@2KPEAUIProcessSubmixProxy@@PEAUSystemAudioStream@@@Z
 *     ?DerivePeriodicityForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@PEAUtWAVEFORMATEX@@PEAUIAudioStreamInfo@@KW4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@1U_GUID@@55_N6_J7PEAUIProcessSubmixProxy@@PEA_J99@Z
 *     ?GetDefaultPrimaryProfileRenderSaDeviceParams@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUSaDeviceParams@@@Z
 *     ?GetDefaultSecondaryProfileRenderSaDeviceParams@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAPEAUSaDeviceParams@@@Z
 *     ?ReconnectStreamGroupsToNewSaDevices@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@AEAV?$forward_list@UDisplacedStreamGroup@@V?$allocator@UDisplacedStreamGroup@@@std@@@std@@W4ReconnectSaDeviceOptions@1@@Z
 *     ?ReevaluateSaDeviceSettings@CAudioResourceManager@@IEAAXPEAVCEndpointStore@@_N@Z
 * Callees:
 *     ??$copy_to@VCAudioSession@@@?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAVCAudioSession@@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?CanProcessingModeBeParameterized@EffectPack@@QEAA_NU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?ConvertPCMWfxToIEEEFloat@@YAXPEAUtWAVEFORMATEX@@@Z
 *     ?DeriveConnectorFormatFromStreamFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUtWAVEFORMATEX@@U_GUID@@33HPEAPEAU3@@Z
 *     ?DeriveDevicePipeFormatFromConnectorFormat@EffectPack@@QEAAJU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIAudioMediaType@@PEAPEAU4@@Z
 *     ?DeriveMixFormatFromDevicePipeFormat@EffectPack@@QEAAJU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIAudioMediaType@@PEAPEAU4@3@Z
 *     ?DeriveOffloadConnectorFormatFromStreamFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@PEAUtWAVEFORMATEX@@U_GUID@@22KPEAPEAU2@@Z
 *     ?GetAcceptableSPDIFTypeForDevice@@YAJPEAUIMMDevice@@PEBUtWAVEFORMATEX@@PEAPEAU2@H@Z
 *     ?GetDeviceDefaults@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@3PEA_J4@Z
 *     ?GetMixFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?IsSPDIFEndpoint@CEndpointCharacteristics@@QEAA_NXZ
 *     ?IsSPDIFFormat@@YAHPEBUtWAVEFORMATEX@@@Z
 *     ?IsValidWfxBlob@@YAHPEAUtagPROPVARIANT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateUncompressedWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateAudioMediaType
 *     memcmp_0
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall DeriveDeviceGraphFormatsForStream(
        struct EndpointCharacteristicsDescriptor *a1,
        char a2,
        unsigned int a3,
        enum _AUDCLNT_SHAREMODE a4,
        unsigned int a5,
        IAudioMediaType *a6,
        struct _GUID *a7,
        struct _GUID *a8,
        struct tWAVEFORMATEX *a9,
        struct tWAVEFORMATEX **a10,
        struct tWAVEFORMATEX **a11,
        struct tWAVEFORMATEX **a12,
        struct tWAVEFORMATEX **a13)
{
  struct tWAVEFORMATEX *v15; // rbx
  struct tWAVEFORMATEX *v16; // rdi
  signed int DeviceDefaults; // esi
  __int64 v18; // r9
  IAudioMediaType *v19; // r13
  RTL_SRWLOCK *v20; // r14
  _RTL_CRITICAL_SECTION *v21; // r15
  unsigned int i; // edx
  void **v23; // rcx
  unsigned __int64 v24; // rax
  void *v25; // rsi
  __int64 v26; // r14
  struct tWAVEFORMATEX *v27; // rax
  struct tWAVEFORMATEX *v28; // rax
  struct tWAVEFORMATEX *v29; // rax
  struct tWAVEFORMATEX *v30; // rax
  struct tWAVEFORMATEX *v31; // rax
  unsigned int v32; // r14d
  int v34; // eax
  int v35; // eax
  bool v36; // sf
  int v37; // eax
  int v38; // eax
  const struct tWAVEFORMATEX *v39; // rax
  const struct tWAVEFORMATEX *v40; // rax
  const struct tWAVEFORMATEX *v41; // rax
  struct tWAVEFORMATEX **v42; // [rsp+20h] [rbp-D9h]
  struct tWAVEFORMATEX *v43; // [rsp+40h] [rbp-B9h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B1h] BYREF
  void *Src; // [rsp+50h] [rbp-A9h] BYREF
  struct tWAVEFORMATEX *v46; // [rsp+58h] [rbp-A1h] BYREF
  struct IMMDevice *v47[2]; // [rsp+60h] [rbp-99h] BYREF
  IAudioMediaType *ppIAudioMediaType[2]; // [rsp+70h] [rbp-89h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-79h] BYREF
  void *Buf1[2]; // [rsp+A0h] [rbp-59h] BYREF
  struct tWAVEFORMATEX **v51; // [rsp+B0h] [rbp-49h]
  struct tWAVEFORMATEX **v52; // [rsp+B8h] [rbp-41h]
  struct tWAVEFORMATEX **v53; // [rsp+C0h] [rbp-39h]
  struct tWAVEFORMATEX **v54; // [rsp+C8h] [rbp-31h]
  struct _GUID v55; // [rsp+D0h] [rbp-29h] BYREF
  unsigned int v56; // [rsp+E0h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+3Fh]

  ppIAudioMediaType[0] = a6;
  Buf1[0] = a8;
  v53 = a10;
  v52 = a11;
  v54 = a12;
  v51 = a13;
  pv = 0LL;
  v15 = 0LL;
  v43 = 0LL;
  v16 = 0LL;
  v46 = 0LL;
  Src = 0LL;
  if ( a4 == AUDCLNT_SHAREMODE_EXCLUSIVE )
  {
    DeviceDefaults = CloneWaveFormat(a9, &v43);
    if ( DeviceDefaults < 0 )
    {
LABEL_44:
      v15 = v43;
      goto LABEL_19;
    }
    v47[0] = 0LL;
    wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>::copy_to<CAudioSession>(
      (__int64 *)(*(_QWORD *)a1 + 40LL),
      v47);
    if ( IsSPDIFFormat(a9) && CEndpointCharacteristics::IsSPDIFEndpoint(*(RTL_SRWLOCK **)a1) )
    {
      DeviceDefaults = (unsigned int)GetAcceptableSPDIFTypeForDevice(v47[0], a9, (struct tWAVEFORMATEX **)&pv, 0) != 0
                     ? 0x88890008
                     : 0;
    }
    else
    {
      DeviceDefaults = CloneWaveFormat(a9, (struct tWAVEFORMATEX **)&pv);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v47);
    v36 = DeviceDefaults < 0;
LABEL_34:
    if ( !v36 )
    {
      v15 = v43;
      DeviceDefaults = CloneWaveFormat(v43, (struct tWAVEFORMATEX **)&Src);
      goto LABEL_17;
    }
    goto LABEL_44;
  }
  if ( a3 == 1 )
  {
    *(struct _GUID *)ppIAudioMediaType = *a7;
    DeviceDefaults = DeriveOffloadConnectorFormatFromStreamFormat(
                       (CEndpointCharacteristics **)a1,
                       a9,
                       0LL,
                       (struct _GUID *)ppIAudioMediaType,
                       (struct _GUID *)v42,
                       a5,
                       (struct tWAVEFORMATEX **)&pv);
    if ( DeviceDefaults < 0 )
    {
      goto LABEL_19;
    }
    DeviceDefaults = CloneWaveFormat((const struct tWAVEFORMATEX *)pv, &v46);
    v16 = v46;
    ConvertPCMWfxToIEEEFloat(v46);
    if ( DeviceDefaults < 0 )
    {
      goto LABEL_19;
    }
    DeviceDefaults = CloneWaveFormat(v16, &v43);
    v36 = DeviceDefaults < 0;
    goto LABEL_34;
  }
  if ( !a2 )
  {
    *(struct _GUID *)&pvar.vt = *a8;
    DeviceDefaults = GetDeviceDefaults(
                       (EffectPack **)a1,
                       a3,
                       (struct _GUID *)&pvar,
                       (struct tWAVEFORMATEX **)&pv,
                       (struct tWAVEFORMATEX **)&Src,
                       0LL,
                       0LL);
    if ( DeviceDefaults < 0 )
    {
      goto LABEL_19;
    }
    v19 = ppIAudioMediaType[0];
    *(_OWORD *)ppIAudioMediaType = *(_OWORD *)ppIAudioMediaType[0];
    if ( EffectPack::CanProcessingModeBeParameterized(
           *((EffectPack **)a1 + 1),
           (struct _GUID *)ppIAudioMediaType,
           a3,
           v18)
      || !memcmp_0(Buf1[0], &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf, 0x10uLL) )
    {
      *(_OWORD *)ppIAudioMediaType = *(_OWORD *)&v19->lpVtbl;
      DeviceDefaults = EffectPack::GetMixFormat(
                         *((EffectPack **)a1 + 1),
                         (enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001)a3,
                         (struct _GUID *)ppIAudioMediaType,
                         &v46);
      v16 = v46;
      if ( DeviceDefaults < 0 )
      {
        goto LABEL_19;
      }
    }
    v20 = *(RTL_SRWLOCK **)a1;
    v15 = 0LL;
    v43 = 0LL;
    v21 = (_RTL_CRITICAL_SECTION *)&v20[1024];
    EnterCriticalSection((LPCRITICAL_SECTION)&v20[1024]);
    ppIAudioMediaType[0] = (IAudioMediaType *)&v20[1024];
    v55 = 0LL;
    v56 = 0;
    *(_OWORD *)Buf1 = *(_OWORD *)&v19->lpVtbl;
    for ( i = 0; i < 0xA; ++i )
    {
      v23 = (void **)&xmmword_18019A630[i];
      v24 = (_BYTE *)*v23 - (char *)Buf1[0];
      if ( *v23 == Buf1[0] )
      {
        v24 = (_BYTE *)v23[1] - (char *)Buf1[1];
      }
      if ( !v24 )
      {
        v55 = (struct _GUID)PKEY_AudioEngine_SignalProcessingMode_Specific_StreamGroupFormat;
        v34 = 602;
        if ( a3 != 3 )
        {
          v34 = 2;
        }
        v56 = i + v34;
        memset(&pvar, 0, sizeof(pvar));
        v35 = (*(__int64 (__fastcall **)(PVOID, struct _GUID *, PROPVARIANT *))(*(_QWORD *)v20[9].Ptr + 40LL))(
                v20[9].Ptr,
                &v55,
                &pvar);
        v32 = v35;
        if ( v35 >= 0 )
        {
          if ( pvar.vt == 65 )
          {
            LOBYTE(v37) = IsValidWfxBlob(&pvar);
            if ( v37 )
            {
              if ( (unsigned int)ValidateUncompressedWaveFormatEx((const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData) )
              {
                v32 = -2004287480;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  7135LL,
                  (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                  (const char *)0x88890008LL);
                PropVariantClear(&pvar);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)ppIAudioMediaType);
LABEL_30:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  825LL,
                  (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
                  (const char *)v32);
                goto LABEL_20;
              }
              v38 = CloneWaveFormat((const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData, &v43);
              v32 = v38;
              if ( v38 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  7137LL,
                  (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                  (const char *)(unsigned int)v38);
                PropVariantClear(&pvar);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)ppIAudioMediaType);
                v15 = v43;
                goto LABEL_30;
              }
              v15 = v43;
            }
          }
          PropVariantClear(&pvar);
          if ( v21 )
          {
            LeaveCriticalSection(v21);
          }
          if ( !v15 )
          {
            v25 = Src;
            v26 = *((unsigned __int16 *)Src + 8);
            v27 = (struct tWAVEFORMATEX *)CoTaskMemAlloc(v26 + 18);
            v15 = v27;
            if ( v27 )
            {
              memcpy_0(v27, v25, v26 + 18);
              DeviceDefaults = 0;
            }
            else
            {
              DeviceDefaults = -2147024882;
            }
          }
LABEL_17:
          if ( DeviceDefaults >= 0 )
          {
            v28 = (struct tWAVEFORMATEX *)pv;
            pv = 0LL;
            *v51 = v28;
            v29 = v15;
            v15 = 0LL;
            *v52 = v29;
            v30 = v16;
            v16 = 0LL;
            *v53 = v30;
            v31 = (struct tWAVEFORMATEX *)Src;
            Src = 0LL;
            *v54 = v31;
          }
          goto LABEL_19;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          7131LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v35);
        PropVariantClear(&pvar);
LABEL_28:
        if ( v21 )
        {
          LeaveCriticalSection(v21);
        }
        goto LABEL_30;
      }
    }
    v32 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      7128LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)0x80070490LL);
    goto LABEL_28;
  }
  *(struct _GUID *)ppIAudioMediaType = *a8;
  *(struct _GUID *)Buf1 = *a7;
  *(_OWORD *)&pvar.vt = *(_OWORD *)&a6->lpVtbl;
  DeviceDefaults = DeriveConnectorFormatFromStreamFormat(
                     (EffectPack **)a1,
                     a3,
                     (IAudioMediaType *)a9,
                     (struct _GUID *)&pvar,
                     (struct _GUID *)Buf1,
                     (struct _GUID *)ppIAudioMediaType,
                     1,
                     (struct tWAVEFORMATEX **)&pv);
  if ( DeviceDefaults >= 0 )
  {
    ppIAudioMediaType[0] = 0LL;
    v47[0] = 0LL;
    Buf1[0] = 0LL;
    *(_QWORD *)&pvar.vt = 0LL;
    DeviceDefaults = CreateAudioMediaType(
                       (const WAVEFORMATEX *)pv,
                       *((unsigned __int16 *)pv + 8) + 18,
                       ppIAudioMediaType);
    if ( DeviceDefaults >= 0 )
    {
      v55 = *a7;
      DeviceDefaults = EffectPack::DeriveDevicePipeFormatFromConnectorFormat(
                         *((_RTL_CRITICAL_SECTION **)a1 + 1),
                         &v55,
                         a3,
                         ppIAudioMediaType[0],
                         (struct IAudioMediaType **)v47);
      if ( DeviceDefaults >= 0 )
      {
        v55 = *a7;
        DeviceDefaults = EffectPack::DeriveMixFormatFromDevicePipeFormat(
                           *((EffectPack **)a1 + 1),
                           &v55,
                           a3,
                           (struct IAudioMediaType *)v47[0],
                           (struct IAudioMediaType **)&pvar,
                           (struct IAudioMediaType **)Buf1);
        if ( DeviceDefaults >= 0 )
        {
          v39 = (const struct tWAVEFORMATEX *)((__int64 (__fastcall *)(struct IMMDevice *))v47[0]->lpVtbl->GetId)(v47[0]);
          DeviceDefaults = CloneWaveFormat(v39, (struct tWAVEFORMATEX **)&Src);
          if ( DeviceDefaults >= 0 )
          {
            v40 = (const struct tWAVEFORMATEX *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&pvar.vt + 40LL))(*(_QWORD *)&pvar.vt);
            DeviceDefaults = CloneWaveFormat(v40, &v46);
            if ( DeviceDefaults >= 0 )
            {
              if ( Buf1[0] )
              {
                v41 = (const struct tWAVEFORMATEX *)(*(__int64 (__fastcall **)(void *))(*(_QWORD *)Buf1[0] + 40LL))(Buf1[0]);
              }
              else
              {
                v41 = (const struct tWAVEFORMATEX *)Src;
              }
              DeviceDefaults = CloneWaveFormat(v41, &v43);
              v15 = v43;
            }
            v16 = v46;
          }
        }
      }
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&pvar);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)Buf1);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v47);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)ppIAudioMediaType);
    goto LABEL_17;
  }
LABEL_19:
  v32 = DeviceDefaults;
LABEL_20:
  CoTaskMemFree(Src);
  CoTaskMemFree(v16);
  CoTaskMemFree(v15);
  CoTaskMemFree(pv);
  return v32;
}
