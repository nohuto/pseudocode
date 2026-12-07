/*
 * XREFs of ?DeriveDeviceGraphFormatsForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4_AUDCLNT_SHAREMODE@@KU_GUID@@44PEAUtWAVEFORMATEX@@PEAPEAU5@666@Z
 * Callers:
 *     ?CreateInternalLoopbackStream@CAudioResourceManager@@IEAAJPEBG_J_NPEAUIStreamGroupProxy@@PEAPEAUIBridgeStreamInstanceProxy@@@Z
 *     ?CreateStream@CAudioResourceManager@@UEAAJPEAUIAudioProcess@@PEAUIAudioStreamInfo@@KHHHHHH_JPEAUEndpointCharacteristicsDescriptor@@KW4_AUDCLNT_SHAREMODE@@PEAUIAudioGraphCallback@@PEAUtWAVEFORMATEX@@22PEBU_GUID@@77KPEBGKPEBUSPATIAL_STREAM_PROPERTIES@@W4_BridgeStreamProperties@@2KPEAUIProcessSubmixProxy@@PEAUSystemAudioStream@@@Z
 *     ?DerivePeriodicityForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@PEAUtWAVEFORMATEX@@PEAUIAudioStreamInfo@@KW4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@1U_GUID@@55_N6_J7PEAUIProcessSubmixProxy@@PEA_J99@Z
 *     ?GetDefaultPrimaryProfileRenderSaDeviceParams@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUSaDeviceParams@@@Z
 *     ?GetDefaultSecondaryProfileRenderSaDeviceParams@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAPEAUSaDeviceParams@@@Z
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
  struct _GUID *v19; // r15
  __int64 v20; // rax
  RTL_SRWLOCK *v21; // r14
  _RTL_CRITICAL_SECTION *v22; // r15
  unsigned int i; // edx
  _QWORD *v24; // rcx
  __int64 v25; // rax
  void *v26; // rsi
  __int64 v27; // r14
  struct tWAVEFORMATEX *v28; // rax
  struct tWAVEFORMATEX *v29; // rax
  struct tWAVEFORMATEX *v30; // rax
  struct tWAVEFORMATEX *v31; // rax
  struct tWAVEFORMATEX *v32; // rax
  unsigned int v33; // r14d
  int v35; // eax
  int v36; // eax
  bool v37; // sf
  int v38; // eax
  int v39; // eax
  struct _GUID *v40; // r15
  const struct tWAVEFORMATEX *v41; // rax
  const struct tWAVEFORMATEX *v42; // rax
  const struct tWAVEFORMATEX *v43; // rax
  struct tWAVEFORMATEX **v44; // [rsp+20h] [rbp-E0h]
  struct tWAVEFORMATEX *v45; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  void *Src; // [rsp+50h] [rbp-B0h] BYREF
  struct tWAVEFORMATEX *v48; // [rsp+58h] [rbp-A8h] BYREF
  struct IMMDevice *v49[2]; // [rsp+60h] [rbp-A0h] BYREF
  struct _GUID v50; // [rsp+70h] [rbp-90h] BYREF
  struct _GUID v51; // [rsp+80h] [rbp-80h] BYREF
  IAudioMediaType *ppIAudioMediaType[2]; // [rsp+90h] [rbp-70h] BYREF
  PROPVARIANT pvar; // [rsp+A0h] [rbp-60h] BYREF
  struct tWAVEFORMATEX **v54; // [rsp+B8h] [rbp-48h]
  struct tWAVEFORMATEX **v55; // [rsp+C0h] [rbp-40h]
  struct tWAVEFORMATEX **v56; // [rsp+C8h] [rbp-38h]
  struct tWAVEFORMATEX **v57; // [rsp+D0h] [rbp-30h]
  struct _GUID v58; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v59; // [rsp+F0h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  ppIAudioMediaType[0] = a6;
  *(_QWORD *)&v50.Data1 = a7;
  v56 = a10;
  v55 = a11;
  v57 = a12;
  v54 = a13;
  pv = 0LL;
  v15 = 0LL;
  v45 = 0LL;
  v16 = 0LL;
  v48 = 0LL;
  Src = 0LL;
  if ( a4 == AUDCLNT_SHAREMODE_EXCLUSIVE )
  {
    DeviceDefaults = CloneWaveFormat(a9, &v45);
    if ( DeviceDefaults < 0 )
    {
LABEL_46:
      v15 = v45;
      goto LABEL_21;
    }
    v49[0] = 0LL;
    wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>::copy_to<CAudioSession>(
      (__int64 *)(*(_QWORD *)a1 + 40LL),
      v49);
    if ( IsSPDIFFormat(a9) && CEndpointCharacteristics::IsSPDIFEndpoint(*(RTL_SRWLOCK **)a1) )
    {
      DeviceDefaults = (unsigned int)GetAcceptableSPDIFTypeForDevice(v49[0], a9, (struct tWAVEFORMATEX **)&pv, 0) != 0
                     ? 0x88890008
                     : 0;
    }
    else
    {
      DeviceDefaults = CloneWaveFormat(a9, (struct tWAVEFORMATEX **)&pv);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v49);
    v37 = DeviceDefaults < 0;
LABEL_36:
    if ( !v37 )
    {
      v15 = v45;
      DeviceDefaults = CloneWaveFormat(v45, (struct tWAVEFORMATEX **)&Src);
      goto LABEL_19;
    }
    goto LABEL_46;
  }
  if ( a3 == 1 )
  {
    v50 = *a7;
    DeviceDefaults = DeriveOffloadConnectorFormatFromStreamFormat(
                       (CEndpointCharacteristics **)a1,
                       a9,
                       0LL,
                       &v50,
                       (struct tWAVEFORMATEX *)v44,
                       a5,
                       (struct tWAVEFORMATEX **)&pv);
    if ( DeviceDefaults < 0 )
    {
      goto LABEL_21;
    }
    DeviceDefaults = CloneWaveFormat((const struct tWAVEFORMATEX *)pv, &v48);
    v16 = v48;
    ConvertPCMWfxToIEEEFloat(v48);
    if ( DeviceDefaults < 0 )
    {
      goto LABEL_21;
    }
    DeviceDefaults = CloneWaveFormat(v16, &v45);
    v37 = DeviceDefaults < 0;
    goto LABEL_36;
  }
  if ( !a2 )
  {
    v50 = *a8;
    DeviceDefaults = GetDeviceDefaults(
                       (CEndpointCharacteristics ***)a1,
                       a3,
                       &v50,
                       (struct tWAVEFORMATEX **)&pv,
                       (struct tWAVEFORMATEX **)&Src,
                       0LL,
                       0LL);
    if ( DeviceDefaults < 0 )
    {
      goto LABEL_21;
    }
    v19 = (struct _GUID *)ppIAudioMediaType[0];
    v50 = *(struct _GUID *)ppIAudioMediaType[0];
    if ( EffectPack::CanProcessingModeBeParameterized(*((EffectPack **)a1 + 1), &v50, a3, v18) )
    {
      goto LABEL_67;
    }
    v20 = *(_QWORD *)&a8->Data1 - *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1;
    if ( *(_QWORD *)&a8->Data1 == *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1 )
    {
      v20 = *(_QWORD *)a8->Data4 - *(_QWORD *)GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data4;
    }
    if ( !v20 )
    {
LABEL_67:
      v50 = *v19;
      DeviceDefaults = EffectPack::GetMixFormat(
                         *((EffectPack **)a1 + 1),
                         (enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001)a3,
                         &v50,
                         &v48);
      v16 = v48;
      if ( DeviceDefaults < 0 )
      {
        goto LABEL_21;
      }
    }
    v21 = *(RTL_SRWLOCK **)a1;
    v15 = 0LL;
    v45 = 0LL;
    v22 = (_RTL_CRITICAL_SECTION *)&v21[1024];
    EnterCriticalSection((LPCRITICAL_SECTION)&v21[1024]);
    *(_QWORD *)&v51.Data1 = v21 + 1024;
    v58 = 0LL;
    v59 = 0;
    v50 = *(struct _GUID *)ppIAudioMediaType[0];
    for ( i = 0; i < 0xA; ++i )
    {
      v24 = &xmmword_180189CB0[i];
      v25 = *v24 - *(_QWORD *)&v50.Data1;
      if ( *v24 == *(_QWORD *)&v50.Data1 )
      {
        v25 = v24[1] - *(_QWORD *)v50.Data4;
      }
      if ( !v25 )
      {
        v58 = (struct _GUID)PKEY_AudioEngine_SignalProcessingMode_Specific_StreamGroupFormat;
        v35 = 602;
        if ( a3 != 3 )
        {
          v35 = 2;
        }
        v59 = i + v35;
        memset(&pvar, 0, sizeof(pvar));
        v36 = (*(__int64 (__fastcall **)(PVOID, struct _GUID *, PROPVARIANT *))(*(_QWORD *)v21[9].Ptr + 40LL))(
                v21[9].Ptr,
                &v58,
                &pvar);
        v33 = v36;
        if ( v36 >= 0 )
        {
          if ( pvar.vt == 65 )
          {
            LOBYTE(v38) = IsValidWfxBlob(&pvar);
            if ( v38 )
            {
              if ( (unsigned int)ValidateUncompressedWaveFormatEx((const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData) )
              {
                v33 = -2004287480;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  7166LL,
                  (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                  (const char *)0x88890008LL);
                PropVariantClear(&pvar);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v51);
LABEL_32:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  749LL,
                  (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
                  (const char *)v33);
                goto LABEL_22;
              }
              v39 = CloneWaveFormat((const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData, &v45);
              v33 = v39;
              if ( v39 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  7168LL,
                  (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                  (const char *)(unsigned int)v39);
                PropVariantClear(&pvar);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v51);
                v15 = v45;
                goto LABEL_32;
              }
              v15 = v45;
            }
          }
          PropVariantClear(&pvar);
          if ( v22 )
          {
            LeaveCriticalSection(v22);
          }
          if ( !v15 )
          {
            v26 = Src;
            v27 = *((unsigned __int16 *)Src + 8);
            v28 = (struct tWAVEFORMATEX *)CoTaskMemAlloc(v27 + 18);
            v15 = v28;
            if ( v28 )
            {
              memcpy_0(v28, v26, v27 + 18);
              DeviceDefaults = 0;
            }
            else
            {
              DeviceDefaults = -2147024882;
            }
          }
LABEL_19:
          if ( DeviceDefaults >= 0 )
          {
            v29 = (struct tWAVEFORMATEX *)pv;
            pv = 0LL;
            *v54 = v29;
            v30 = v15;
            v15 = 0LL;
            *v55 = v30;
            v31 = v16;
            v16 = 0LL;
            *v56 = v31;
            v32 = (struct tWAVEFORMATEX *)Src;
            Src = 0LL;
            *v57 = v32;
          }
          goto LABEL_21;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          7162LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v36);
        PropVariantClear(&pvar);
LABEL_30:
        if ( v22 )
        {
          LeaveCriticalSection(v22);
        }
        goto LABEL_32;
      }
    }
    v33 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      7159LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)0x80070490LL);
    goto LABEL_30;
  }
  *(struct _GUID *)ppIAudioMediaType = *a8;
  v51 = *a7;
  v58 = *(struct _GUID *)&a6->lpVtbl;
  DeviceDefaults = DeriveConnectorFormatFromStreamFormat(
                     (EffectPack **)a1,
                     a3,
                     (IAudioMediaType *)a9,
                     &v58,
                     &v51,
                     (struct _GUID *)ppIAudioMediaType,
                     1,
                     (struct tWAVEFORMATEX **)&pv);
  if ( DeviceDefaults >= 0 )
  {
    ppIAudioMediaType[0] = 0LL;
    v49[0] = 0LL;
    *(_QWORD *)&v51.Data1 = 0LL;
    *(_QWORD *)&v58.Data1 = 0LL;
    DeviceDefaults = CreateAudioMediaType(
                       (const WAVEFORMATEX *)pv,
                       *((unsigned __int16 *)pv + 8) + 18,
                       ppIAudioMediaType);
    if ( DeviceDefaults >= 0 )
    {
      v40 = *(struct _GUID **)&v50.Data1;
      v50 = *(struct _GUID *)*(_QWORD *)&v50.Data1;
      DeviceDefaults = EffectPack::DeriveDevicePipeFormatFromConnectorFormat(
                         *((EffectPack **)a1 + 1),
                         &v50,
                         a3,
                         ppIAudioMediaType[0],
                         (struct IAudioMediaType **)v49);
      if ( DeviceDefaults >= 0 )
      {
        v50 = *v40;
        DeviceDefaults = EffectPack::DeriveMixFormatFromDevicePipeFormat(
                           *((EffectPack **)a1 + 1),
                           &v50,
                           a3,
                           (struct IAudioMediaType *)v49[0],
                           (struct IAudioMediaType **)&v58,
                           (struct IAudioMediaType **)&v51);
        if ( DeviceDefaults >= 0 )
        {
          v41 = (const struct tWAVEFORMATEX *)((__int64 (__fastcall *)(struct IMMDevice *))v49[0]->lpVtbl->GetId)(v49[0]);
          DeviceDefaults = CloneWaveFormat(v41, (struct tWAVEFORMATEX **)&Src);
          if ( DeviceDefaults >= 0 )
          {
            v42 = (const struct tWAVEFORMATEX *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&v58.Data1 + 40LL))(*(_QWORD *)&v58.Data1);
            DeviceDefaults = CloneWaveFormat(v42, &v48);
            if ( DeviceDefaults >= 0 )
            {
              if ( *(_QWORD *)&v51.Data1 )
              {
                v43 = (const struct tWAVEFORMATEX *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&v51.Data1 + 40LL))(*(_QWORD *)&v51.Data1);
              }
              else
              {
                v43 = (const struct tWAVEFORMATEX *)Src;
              }
              DeviceDefaults = CloneWaveFormat(v43, &v45);
              v15 = v45;
            }
            v16 = v48;
          }
        }
      }
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v58);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v51);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v49);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)ppIAudioMediaType);
    goto LABEL_19;
  }
LABEL_21:
  v33 = DeviceDefaults;
LABEL_22:
  CoTaskMemFree(Src);
  CoTaskMemFree(v16);
  CoTaskMemFree(v15);
  CoTaskMemFree(pv);
  return v33;
}
