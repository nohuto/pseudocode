/*
 * XREFs of ?InitializeStreamAndModeDescriptors@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@KW4SYSTEM_AUDIO_STREAM_TYPE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@44KPEBUtWAVEFORMATEX@@5_J66PEBGPEBU5@88PEBUSPATIAL_STREAM_PROPERTIES@@6_N_N66W4_BridgeStreamProperties@@6KPEAPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@AEAV?$unique_ptr@UMODE_PARAMS@@U?$default_delete@UMODE_PARAMS@@@std@@@std@@@Z
 * Callers:
 *     ?CreateInternalLoopbackStream@CAudioResourceManager@@IEAAJPEBG_J_NPEAUIStreamGroupProxy@@PEAPEAUIBridgeStreamInstanceProxy@@@Z
 *     ?CreateStream@CAudioResourceManager@@UEAAJPEAUIAudioProcess@@PEAUIAudioStreamInfo@@KHHHHHH_JPEAUEndpointCharacteristicsDescriptor@@KW4_AUDCLNT_SHAREMODE@@PEAUIAudioGraphCallback@@PEAUtWAVEFORMATEX@@22PEBU_GUID@@77KPEBGKPEBUSPATIAL_STREAM_PROPERTIES@@W4_BridgeStreamProperties@@2KPEAUIProcessSubmixProxy@@PEAUSystemAudioStream@@@Z
 * Callees:
 *     ??$?4U?$default_delete@UAUDIO_DEVICE_MODE_DESCRIPTOR@@@std@@$0A@@?$unique_ptr@UAUDIO_DEVICE_MODE_DESCRIPTOR@@U?$default_delete@UAUDIO_DEVICE_MODE_DESCRIPTOR@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$?4U?$default_delete@UMODE_PARAMS@@@std@@$0A@@?$unique_ptr@UMODE_PARAMS@@U?$default_delete@UMODE_PARAMS@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$copy_to@VCAudioSession@@@?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAVCAudioSession@@@Z
 *     ??$try_copy@UIApoAcousticEchoCancellation2@@@?$com_ptr_t@UIAudioProcessingObject@@Uerr_returncode_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIApoAcousticEchoCancellation2@@Uerr_returncode_policy@wil@@@1@XZ
 *     ??$try_copy@UIApoAcousticEchoCancellation@@@?$com_ptr_t@UIAudioProcessingObject@@Uerr_returncode_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIApoAcousticEchoCancellation@@Uerr_returncode_policy@wil@@@1@XZ
 *     ??$try_copy@UIApoAuxiliaryInputConfiguration@@@?$com_ptr_t@UIAudioProcessingObject@@Uerr_returncode_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIApoAuxiliaryInputConfiguration@@Uerr_returncode_policy@wil@@@1@XZ
 *     ??1?$com_ptr_t@UIAudioPumpDspResourceTrackerToken@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@UAUDIO_DEVICE_MODE_DESCRIPTOR@@U?$default_delete@UAUDIO_DEVICE_MODE_DESCRIPTOR@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@UMODE_PARAMS@@U?$default_delete@UMODE_PARAMS@@@std@@@std@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DisableModePipeForOffloadPins@@@details@wil@@QEAA_NXZ
 *     ?CanBuildProcessingModesOnRawConnector@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@@Z
 *     ?CanProcessingModeBeParameterized@EffectPack@@QEAA_NU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?EndpointConnectorSupportsProcessingModes@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?GetContainerProperty@@YAJU_GUID@@AEBU_tagpropertykey@@PEAU1@@Z
 *     ?GetLfx@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetModeEffect@EffectPack@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetStreamEffect@EffectPack@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetWatcher@AudioModeEffectsWatcherFactory@@YAJPEAUEndpointCharacteristicsDescriptor@@U_GUID@@PEAPEAUIAudioModeEffectsWatcher@@@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsGetDefaultSpatialRenderingModePresent
 *     memcmp_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=28
__int64 __fastcall InitializeStreamAndModeDescriptors(
        EffectPack **this,
        int a2,
        unsigned int a3,
        int a4,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a5,
        void *Buf1,
        _OWORD *a7,
        _OWORD *a8,
        unsigned int a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        GUID *a18,
        __int64 a19,
        __int64 a20,
        char a21,
        char a22,
        __int64 a23,
        __int64 a24,
        int a25,
        __int64 a26,
        int a27,
        _QWORD *a28,
        void ***a29)
{
  char *v33; // rsi
  EffectPack *v34; // rbx
  __int64 v35; // r8
  __int64 v36; // r9
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v37; // r14d
  unsigned int v38; // edi
  __int64 v39; // rdx
  void *v40; // rax
  unsigned __int64 v41; // r9
  unsigned int v42; // edx
  int v43; // eax
  EffectPack *v44; // rcx
  int StreamEffect; // eax
  __int64 v46; // rdx
  void **v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rdx
  unsigned int v50; // ebx
  void *v51; // rax
  int v52; // eax
  __int64 v53; // rdi
  void *v54; // rax
  unsigned int v55; // edx
  unsigned int v56; // ecx
  GUID v57; // xmm0
  __int64 v58; // rdi
  void *v59; // rax
  unsigned int v60; // r13d
  int v61; // ebx
  unsigned int v62; // ecx
  void **v63; // rcx
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v64; // r13d
  int v65; // eax
  __int64 v66; // r9
  __int64 v67; // rdx
  __int64 v68; // rax
  unsigned int v69; // edi
  __int64 v70; // rbx
  void *v71; // rax
  unsigned int v72; // edx
  unsigned int v73; // ecx
  void *v74; // rax
  _OWORD *v75; // r13
  __int64 v76; // rax
  GUID *v77; // rax
  __int128 v78; // xmm2
  __int128 v79; // xmm3
  __int64 v80; // xmm0_8
  int v81; // eax
  __int64 v82; // rcx
  __int64 v83; // rbx
  int ContainerProperty; // eax
  __int64 v85; // rcx
  __int64 v86; // rdx
  int v87; // eax
  int ModeEffect; // eax
  __int64 v89; // r9
  __int64 v90; // rdx
  __int64 v91; // rax
  __int64 v92; // r9
  int v93; // edi
  unsigned int v94; // r14d
  char *v95; // rax
  char *v96; // rbx
  int v97; // edx
  unsigned int v98; // ecx
  _BOOL8 v99; // rax
  int v100; // eax
  __int64 v101; // rdx
  __int64 v102; // rdx
  __int64 v103; // rax
  void **v104; // rax
  struct IAudioModeEffectsWatcher **v105; // r9
  void **v106; // rbx
  int Watcher; // eax
  void **v108; // rcx
  void **v110; // rcx
  int v111; // edi
  unsigned int v112; // r14d
  char *v113; // rax
  char *v114; // rbx
  int v115; // edx
  unsigned int v116; // ecx
  _BOOL8 v117; // rax
  int v118; // eax
  __int64 v119; // rdx
  __int64 v120; // rdx
  __int64 v121; // rax
  void **v122; // rax
  struct IAudioModeEffectsWatcher **v123; // r9
  void **v124; // rbx
  int v125; // eax
  struct IAudioProcessingObject *v126; // [rsp+48h] [rbp-B9h] BYREF
  __int64 v127; // [rsp+50h] [rbp-B1h] BYREF
  _OWORD *v128; // [rsp+58h] [rbp-A9h] BYREF
  struct ICompositeSystemEffect *v129; // [rsp+60h] [rbp-A1h] BYREF
  __int64 v130; // [rsp+68h] [rbp-99h] BYREF
  void *v131; // [rsp+70h] [rbp-91h] BYREF
  unsigned int v132[4]; // [rsp+78h] [rbp-89h] BYREF
  size_t Size[2]; // [rsp+88h] [rbp-79h] BYREF
  char v134; // [rsp+98h] [rbp-69h]
  char *v135; // [rsp+A8h] [rbp-59h] BYREF
  char *v136; // [rsp+B0h] [rbp-51h] BYREF
  unsigned int v137; // [rsp+B8h] [rbp-49h] BYREF
  __int64 v138; // [rsp+C0h] [rbp-41h] BYREF
  __int64 v139; // [rsp+C8h] [rbp-39h] BYREF
  __int64 v140; // [rsp+D0h] [rbp-31h] BYREF
  __int64 v141; // [rsp+D8h] [rbp-29h] BYREF
  __int64 v142; // [rsp+E0h] [rbp-21h] BYREF
  void **v143; // [rsp+E8h] [rbp-19h] BYREF
  __int64 v144; // [rsp+F0h] [rbp-11h] BYREF
  __int64 v145[8]; // [rsp+F8h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+3Fh]
  struct ICompositeSystemEffect *v147; // [rsp+148h] [rbp+47h] BYREF
  int v148; // [rsp+150h] [rbp+4Fh]
  int v149; // [rsp+160h] [rbp+5Fh]

  v149 = a4;
  v148 = a2;
  v144 = 0LL;
  v33 = 0LL;
  v131 = 0LL;
  v143 = 0LL;
  v34 = *this;
  wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(&v144);
  wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>::copy_to<CAudioSession>((__int64 *)v34 + 5, &v144);
  v37 = a5;
  if ( !a28 )
  {
    v75 = a7;
    goto LABEL_108;
  }
  if ( (a3 & 0x800000) != 0 )
  {
    if ( a2 )
    {
      v38 = -2147418113;
      v39 = 270LL;
LABEL_8:
      v41 = v38;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v39,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)v41);
      goto LABEL_153;
    }
    v40 = CoTaskMemAlloc(0x15CuLL);
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &v131,
      v40);
    v33 = (char *)v131;
    if ( !v131 )
    {
      v38 = -2147024882;
      v39 = 275LL;
      goto LABEL_8;
    }
    memset_0(v131, 0, 0x15CuLL);
    *(_DWORD *)v33 = 0;
    *((_DWORD *)v33 + 34) = a3;
    *((_DWORD *)v33 + 82) = 0;
    *((_DWORD *)v33 + 38) = 0;
    *((_DWORD *)v33 + 38) = 1 << *((_DWORD *)v33 + 82);
    *(GUID *)&v33[16 * (*((_DWORD *)v33 + 82))++ + 332] = GUID_fed4acc3_87c9_45e9_a026_5b59a855e687;
    *((_DWORD *)v33 + 1) = 1;
    goto LABEL_86;
  }
  if ( !a2 && (a5 == eHostProcessConnector || (unsigned int)(a5 - 2) <= 2) )
  {
    v130 = 0LL;
    v42 = 0;
    v132[0] = 0;
    if ( ((a5 - 2) & 0xFFFFFFFD) != 0 )
    {
      v147 = 0LL;
      v43 = EffectPack::EndpointConnectorSupportsProcessingModes(this[1], (unsigned int)a5, v35, v36);
      v44 = this[1];
      if ( v43 )
      {
        v147 = 0LL;
        *(_OWORD *)Size = *a7;
        StreamEffect = EffectPack::GetStreamEffect(v44, (struct _GUID *)Size, 0LL, (unsigned int)v37, &v147, 0LL, 0LL);
        v38 = StreamEffect;
        if ( StreamEffect < 0 )
        {
          v46 = 307LL;
LABEL_17:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v46,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
            (const char *)(unsigned int)StreamEffect);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v147);
LABEL_18:
          v47 = (void **)&v130;
LABEL_19:
          wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            v47,
            0LL);
          goto LABEL_153;
        }
      }
      else
      {
        v147 = 0LL;
        StreamEffect = EffectPack::GetLfx(v44, v37, &v147, 0LL);
        v38 = StreamEffect;
        if ( StreamEffect < 0 )
        {
          v46 = 312LL;
          goto LABEL_17;
        }
      }
      if ( v147 )
      {
        v48 = *(_QWORD *)v147;
        Size[0] = (size_t)&v130;
        Size[1] = 0LL;
        v134 = 1;
        (*(void (__fastcall **)(struct ICompositeSystemEffect *, unsigned int *, size_t *))(v48 + 32))(
          v147,
          v132,
          &Size[1]);
        wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)Size);
      }
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v147);
      v42 = v132[0];
    }
    if ( a4 )
    {
      if ( a4 != 1 )
      {
        if ( (unsigned int)(a4 - 2) >= 2 )
        {
          v38 = -2147024809;
          v49 = 432LL;
          goto LABEL_64;
        }
        v50 = 3;
        v51 = CoTaskMemAlloc(0x17CuLL);
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          &v131,
          v51);
        v33 = (char *)v131;
        if ( v131 )
        {
          memset_0(v131, 0, 0x17CuLL);
          v52 = 1;
          if ( ((v37 - 2) & 0xFFFFFFFD) != 0 )
          {
            v52 = a4;
          }
          *(_DWORD *)v33 = v52;
          *((_DWORD *)v33 + 34) = a3;
          *((_DWORD *)v33 + 82) = 3;
          *(GUID *)(v33 + 332) = GUID_07252659_bb6b_4b79_b78b_623f6699a579;
          *(GUID *)(v33 + 348) = GUID_3dc09436_7d83_4ba0_addc_cd47f996c5ba;
          *(GUID *)(v33 + 364) = GUID_06587e71_f043_403a_bf49_cb591ba6e103;
          *((_DWORD *)v33 + 38) = 0;
          goto LABEL_58;
        }
        v49 = 416LL;
        goto LABEL_63;
      }
      v50 = v42 + 2;
      v53 = 16LL * (v42 + 2);
      v54 = CoTaskMemAlloc(v53 + 332);
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &v131,
        v54);
      v33 = (char *)v131;
      if ( v131 )
      {
        memset_0(v131, 0, v53 + 332);
        *(_DWORD *)v33 = 1;
        *((_DWORD *)v33 + 34) = a3;
        *((_DWORD *)v33 + 38) = 0;
        *((_DWORD *)v33 + 82) = 0;
        *((_QWORD *)v33 + 32) = a23;
        *((_QWORD *)v33 + 33) = a24;
        if ( a22 )
        {
          *((_QWORD *)v33 + 31) = a20;
        }
        v55 = 0;
        if ( v132[0] )
        {
          while ( 1 )
          {
            v56 = *((_DWORD *)v33 + 82);
            if ( v56 > 0x1F )
            {
              break;
            }
            *((_DWORD *)v33 + 38) |= 1 << v56;
            *(_OWORD *)&v33[16 * (*((_DWORD *)v33 + 82))++ + 332] = *(_OWORD *)(v130 + 16LL * v55);
            if ( ++v55 >= v132[0] )
            {
              goto LABEL_40;
            }
          }
          v38 = -2147418113;
          v49 = 396LL;
          goto LABEL_64;
        }
LABEL_40:
        *(GUID *)&v33[16 * *((unsigned int *)v33 + 82) + 332] = GUID_3dc09436_7d83_4ba0_addc_cd47f996c5ba;
        v57 = GUID_06587e71_f043_403a_bf49_cb591ba6e103;
LABEL_57:
        *(GUID *)&v33[16 * ++*((_DWORD *)v33 + 82) + 332] = v57;
        ++*((_DWORD *)v33 + 82);
LABEL_58:
        *((_DWORD *)v33 + 1) = a3 >> 31;
        if ( *((_DWORD *)v33 + 82) > v50 )
        {
          v38 = -2147418113;
          v49 = 436LL;
          goto LABEL_64;
        }
        v63 = (void **)&v130;
        goto LABEL_85;
      }
      v49 = 381LL;
    }
    else
    {
      v50 = v42 + 4;
      LODWORD(v147) = v42 + 4;
      v58 = 16LL * (v42 + 4);
      v59 = CoTaskMemAlloc(v58 + 332);
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &v131,
        v59);
      v33 = (char *)v131;
      if ( v131 )
      {
        memset_0(v131, 0, v58 + 332);
        *(_DWORD *)v33 = 0;
        *((_DWORD *)v33 + 34) = a3;
        *((_DWORD *)v33 + 82) = 0;
        *((_DWORD *)v33 + 38) = 0;
        if ( a21 )
        {
          *((_DWORD *)v33 + 38) = 1;
          *(GUID *)&v33[16 * (*((_DWORD *)v33 + 82))++ + 332] = GUID_7bf2a436_2a30_4797_90ee_0f66b8426d75;
        }
        else
        {
          v60 = 0;
          if ( v132[0] )
          {
            while ( 1 )
            {
              if ( *(_QWORD *)(v130 + 16LL * v60) != *(_QWORD *)&GUID_4be8a061_c73b_4f23_8114_317aae3e8698.Data1
                || *(_QWORD *)(v130 + 16LL * v60 + 8) != *(_QWORD *)GUID_4be8a061_c73b_4f23_8114_317aae3e8698.Data4
                || !IsGetDefaultSpatialRenderingModePresent()
                || RpcImpersonateClient(0LL) < 0
                || (v61 = IsVirtualSurroundAllowedForProcess(a9), RpcRevertToSelf(), v61) )
              {
                v62 = *((_DWORD *)v33 + 82);
                if ( v62 > 0x1F )
                {
                  v38 = -2147418113;
                  v49 = 360LL;
                  goto LABEL_64;
                }
                *((_DWORD *)v33 + 38) |= 1 << v62;
                *(_OWORD *)&v33[16 * (*((_DWORD *)v33 + 82))++ + 332] = *(_OWORD *)(v130 + 16LL * v60);
              }
              if ( ++v60 >= v132[0] )
              {
                v50 = (unsigned int)v147;
                break;
              }
            }
          }
        }
        *(GUID *)&v33[16 * (*((_DWORD *)v33 + 82))++ + 332] = GUID_3dc09436_7d83_4ba0_addc_cd47f996c5ba;
        *(GUID *)&v33[16 * *((unsigned int *)v33 + 82) + 332] = GUID_06587e71_f043_403a_bf49_cb591ba6e103;
        v57 = GUID_07252659_bb6b_4b79_b78b_623f6699a579;
        goto LABEL_57;
      }
      v49 = 326LL;
    }
LABEL_63:
    v38 = -2147024882;
LABEL_64:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v49,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
      (const char *)v38);
    goto LABEL_18;
  }
  v138 = 0LL;
  v137 = 0;
  if ( a5 != eOffloadConnector || a2 )
  {
    v74 = CoTaskMemAlloc(0x160uLL);
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &v131,
      v74);
    v33 = (char *)v131;
    if ( !v131 )
    {
      v38 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        478LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_70;
    }
    memset_0(v131, 0, 0x160uLL);
    *(_DWORD *)v33 = a4;
    *((_DWORD *)v33 + 34) = a3;
    *((_DWORD *)v33 + 82) = 0;
    *((_DWORD *)v33 + 1) = 0;
  }
  else
  {
    v147 = 0LL;
    *(_OWORD *)Size = *a7;
    v64 = a5;
    v65 = EffectPack::GetStreamEffect(this[1], (struct _GUID *)Size, 0LL, (unsigned int)a5, &v147, 0LL, 0LL);
    v38 = v65;
    if ( v65 < 0 )
    {
      v66 = (unsigned int)v65;
      v67 = 445LL;
LABEL_69:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v67,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)v66);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v147);
LABEL_70:
      v47 = (void **)&v138;
      goto LABEL_19;
    }
    if ( v147 )
    {
      v68 = *(_QWORD *)v147;
      Size[0] = (size_t)&v138;
      Size[1] = 0LL;
      v134 = 1;
      (*(void (__fastcall **)(struct ICompositeSystemEffect *, unsigned int *, size_t *))(v68 + 32))(
        v147,
        &v137,
        &Size[1]);
      wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)Size);
    }
    v69 = v137;
    v70 = 16LL * v137;
    v71 = CoTaskMemAlloc(v70 + 332);
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &v131,
      v71);
    v33 = (char *)v131;
    if ( !v131 )
    {
      v38 = -2147024882;
      v66 = 2147942414LL;
      v67 = 452LL;
      goto LABEL_69;
    }
    memset_0(v131, 0, v70 + 332);
    *(_DWORD *)v33 = 0;
    *((_DWORD *)v33 + 34) = a3;
    *((_DWORD *)v33 + 82) = 0;
    *((_DWORD *)v33 + 38) = 0;
    v72 = 0;
    if ( v137 )
    {
      while ( 1 )
      {
        v73 = *((_DWORD *)v33 + 82);
        if ( v73 > 0x1F )
        {
          break;
        }
        *((_DWORD *)v33 + 38) |= v64 << v73;
        *(_OWORD *)&v33[16 * *((unsigned int *)v33 + 82) + 332] = *(_OWORD *)(v138 + 16LL * v72);
        *((_DWORD *)v33 + 82) += v64;
        v72 += v64;
        if ( v72 >= v137 )
        {
          goto LABEL_77;
        }
      }
      v38 = -2147418113;
      v66 = 2147549183LL;
      v67 = 462LL;
      goto LABEL_69;
    }
LABEL_77:
    *((_DWORD *)v33 + 1) = 0;
    if ( *((_DWORD *)v33 + 82) > v69 )
    {
      v38 = -2147418113;
      v66 = 2147549183LL;
      v67 = 470LL;
      goto LABEL_69;
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v147);
  }
  v63 = (void **)&v138;
LABEL_85:
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    v63,
    0LL);
LABEL_86:
  v75 = a7;
  *(_OWORD *)(v33 + 156) = *a7;
  *(_OWORD *)(v33 + 172) = *a8;
  *((_DWORD *)v33 + 2) = v37;
  v76 = a10;
  *((_QWORD *)v33 + 16) = a10;
  *((_DWORD *)v33 + 30) = *(unsigned __int16 *)(v76 + 16) + 18;
  *((_QWORD *)v33 + 3) = a12;
  *((_QWORD *)v33 + 4) = a13;
  *((_DWORD *)v33 + 3) = a9;
  *((_QWORD *)v33 + 2) = a15;
  v77 = &GUID_00000000_0000_0000_0000_000000000000;
  if ( a18 )
  {
    v77 = a18;
  }
  *((GUID *)v33 + 3) = *v77;
  v78 = *(_OWORD *)(a19 + 16);
  v79 = *(_OWORD *)(a19 + 32);
  v80 = *(_QWORD *)(a19 + 48);
  *((_OWORD *)v33 + 12) = *(_OWORD *)a19;
  *((_OWORD *)v33 + 13) = v78;
  *((_OWORD *)v33 + 14) = v79;
  *((_QWORD *)v33 + 30) = v80;
  *((_QWORD *)v33 + 14) = a20;
  v81 = a25;
  *((_DWORD *)v33 + 74) = a25;
  v82 = a26;
  if ( v81 != 2 )
  {
    v82 = 0LL;
  }
  *((_QWORD *)v33 + 38) = v82;
  *((_DWORD *)v33 + 78) = a27;
  *((_DWORD *)v33 + 68) = v148 == 1;
  *((_QWORD *)v33 + 40) = a14;
  *((GUID *)v33 + 4) = GUID_00000000_0000_0000_0000_000000000000;
  v83 = a16;
  if ( a16
    && (*(_QWORD *)a16 != *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1
     || *(_QWORD *)(a16 + 8) != *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4) )
  {
    *(_OWORD *)Size = *(_OWORD *)a16;
    ContainerProperty = GetContainerProperty((IID *)Size, &PKEY_Audio_CPMemoryManager, (struct _GUID *)v33 + 4);
    v38 = ContainerProperty;
    if ( ContainerProperty < 0 )
    {
      v41 = (unsigned int)ContainerProperty;
      v39 = 509LL;
      goto LABEL_9;
    }
  }
  *((GUID *)v33 + 5) = GUID_00000000_0000_0000_0000_000000000000;
  v85 = *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1;
  if ( v83 )
  {
    if ( *(_QWORD *)v83 != *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1
      || (v86 = *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4,
          *(_QWORD *)(v83 + 8) != *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4) )
    {
      *(_OWORD *)Size = *(_OWORD *)v83;
      v87 = GetContainerProperty((IID *)Size, &PKEY_Audio_CPEventManager, (struct _GUID *)v33 + 5);
      v38 = v87;
      if ( v87 < 0 )
      {
        v41 = (unsigned int)v87;
        v39 = 516LL;
        goto LABEL_9;
      }
      v86 = *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4;
      v85 = *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1;
    }
  }
  else
  {
    v86 = *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4;
  }
  if ( a17 && (*(_QWORD *)a17 != v85 || *(_QWORD *)(a17 + 8) != v86) )
  {
    *((_OWORD *)v33 + 6) = *(_OWORD *)a17;
  }
LABEL_108:
  v128 = 0LL;
  LODWORD(v127) = 0;
  v126 = 0LL;
  v129 = 0LL;
  *(_OWORD *)Size = *v75;
  ModeEffect = EffectPack::GetModeEffect(
                 (unsigned __int64)this[1],
                 (__m128i *)Size,
                 0LL,
                 (unsigned int)v37,
                 &v129,
                 &v126,
                 0LL);
  v38 = ModeEffect;
  if ( ModeEffect < 0 )
  {
    v89 = (unsigned int)ModeEffect;
    v90 = 530LL;
LABEL_110:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v90,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
      (const char *)v89);
LABEL_111:
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v126);
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v128,
      0LL);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v129);
    goto LABEL_153;
  }
  if ( v129 )
  {
    v91 = *(_QWORD *)v129;
    Size[0] = (size_t)&v128;
    Size[1] = 0LL;
    v134 = 1;
    (*(void (__fastcall **)(struct ICompositeSystemEffect *, __int64 *, size_t *))(v91 + 32))(v129, &v127, &Size[1]);
    wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)Size);
  }
  if ( (a3 & 0x800000) == 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DisableModePipeForOffloadPins>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DisableModePipeForOffloadPins>::GetImpl'::`2'::impl) )
    {
      if ( v148 || v37 && v37 != eKeywordDetectorConnector )
      {
        goto LABEL_150;
      }
      v93 = v149;
      if ( (unsigned int)(v149 - 2) <= 1 )
      {
        goto LABEL_150;
      }
      *(_OWORD *)Size = *v75;
      LOBYTE(v147) = EffectPack::CanProcessingModeBeParameterized(this[1], (struct _GUID *)Size, (unsigned int)v37, v92);
      if ( !(_BYTE)v147
        && (memcmp_0(Buf1, &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf, 0x10uLL)
         || !(unsigned int)EffectPack::CanBuildProcessingModesOnRawConnector((__int64)this[1], v37, 0LL)) )
      {
        goto LABEL_150;
      }
      v94 = 1;
      if ( (unsigned int)v127 > 1 )
      {
        v94 = v127;
      }
      Size[0] = 16LL * v94 + 68;
      v95 = (char *)operator new[](Size[0], (const struct std::nothrow_t *)&std::nothrow);
      v96 = v95;
      v136 = v95;
      if ( !v95 )
      {
        v38 = -2147024882;
        v101 = 570LL;
LABEL_156:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v101,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
          (const char *)v38);
        goto LABEL_157;
      }
      memset_0(v95, 0, Size[0]);
      *(_DWORD *)v96 = v93;
      *((_DWORD *)v96 + 1) = 0;
      *((_DWORD *)v96 + 16) = 0;
      v97 = 0;
      if ( (_DWORD)v127 )
      {
        v98 = 0;
        while ( v98 <= 0x1F )
        {
          *((_DWORD *)v96 + 8) |= 1 << v98;
          *(_OWORD *)&v96[16 * (*((_DWORD *)v96 + 16))++ + 68] = v128[v97];
          v98 = *((_DWORD *)v96 + 16);
          if ( ++v97 >= (unsigned int)v127 )
          {
            goto LABEL_132;
          }
        }
        v38 = -2147418113;
        v101 = 578LL;
        goto LABEL_156;
      }
LABEL_132:
      *(_OWORD *)(v96 + 36) = *v75;
      wil::com_ptr_t<IAudioProcessingObject,wil::err_returncode_policy>::try_copy<IApoAuxiliaryInputConfiguration>(
        (void (__fastcall ****)(_QWORD, GUID *, _QWORD *))&v126,
        &v140);
      *((_DWORD *)v96 + 13) = v140 != 0;
      wil::com_ptr_t<IAudioProcessingObject,wil::err_returncode_policy>::try_copy<IApoAcousticEchoCancellation>(
        (void (__fastcall ****)(_QWORD, GUID *, _QWORD *))&v126,
        &v139);
      v99 = v139 != 0;
      *((_DWORD *)v96 + 14) = v99;
      if ( v99 )
      {
        wil::com_ptr_t<IAudioProcessingObject,wil::err_returncode_policy>::try_copy<IApoAcousticEchoCancellation2>(
          (void (__fastcall ****)(_QWORD, GUID *, _QWORD *))&v126,
          v145);
        if ( v145[0] )
        {
          LODWORD(v135) = 0;
          v100 = (*(__int64 (__fastcall **)(__int64, char **))(*(_QWORD *)v145[0] + 24LL))(v145[0], &v135);
          v38 = v100;
          if ( v100 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              600LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
              (const char *)(unsigned int)v100);
            wil::com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>::~com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>(v145);
LABEL_136:
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v139);
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v140);
LABEL_157:
            v110 = (void **)&v136;
LABEL_158:
            std::unique_ptr<AUDIO_DEVICE_MODE_DESCRIPTOR>::~unique_ptr<AUDIO_DEVICE_MODE_DESCRIPTOR>(v110);
            goto LABEL_111;
          }
          *((_DWORD *)v96 + 15) = (unsigned __int8)v135 & 1;
        }
        wil::com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>::~com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>(v145);
      }
      if ( *((_DWORD *)v96 + 16) > v94 )
      {
        v38 = -2147418113;
        v102 = 609LL;
LABEL_142:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v102,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
          (const char *)v38);
        goto LABEL_136;
      }
      v103 = a11;
      *((_QWORD *)v96 + 2) = a11;
      *((_DWORD *)v96 + 2) = *(unsigned __int16 *)(v103 + 16) + 18;
      v104 = (void **)operator new[](0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
      v106 = v104;
      if ( !v104 )
      {
        v143 = 0LL;
        v38 = -2147024882;
        v102 = 614LL;
        goto LABEL_142;
      }
      v143 = v104;
      *(_OWORD *)v104 = 0LL;
      if ( (_BYTE)v147 )
      {
        v147 = 0LL;
        *(_OWORD *)Size = *v75;
        Watcher = AudioModeEffectsWatcherFactory::GetWatcher(
                    (AudioModeEffectsWatcherFactory *)this,
                    (struct EndpointCharacteristicsDescriptor *)Size,
                    (struct _GUID *)v104,
                    v105);
        v38 = Watcher;
        if ( Watcher < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            620LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
            (const char *)(unsigned int)Watcher);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v147);
          goto LABEL_136;
        }
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v147);
      }
      std::unique_ptr<AUDIO_DEVICE_MODE_DESCRIPTOR>::operator=<std::default_delete<AUDIO_DEVICE_MODE_DESCRIPTOR>,0>(
        v106 + 1,
        (void **)&v136);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v139);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v140);
      v108 = (void **)&v136;
LABEL_149:
      std::unique_ptr<AUDIO_DEVICE_MODE_DESCRIPTOR>::~unique_ptr<AUDIO_DEVICE_MODE_DESCRIPTOR>(v108);
      goto LABEL_150;
    }
    if ( v148 )
    {
      goto LABEL_150;
    }
    if ( (v37 & 0xFFFFFFFC) != 0 )
    {
      goto LABEL_150;
    }
    if ( v37 == eLoopbackConnector )
    {
      goto LABEL_150;
    }
    v111 = v149;
    if ( (unsigned int)(v149 - 2) <= 1 )
    {
      goto LABEL_150;
    }
    *(_OWORD *)Size = *v75;
    LOBYTE(v147) = EffectPack::CanProcessingModeBeParameterized(this[1], (struct _GUID *)Size, (unsigned int)v37, v92);
    if ( !(_BYTE)v147
      && (memcmp_0(Buf1, &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf, 0x10uLL)
       || !(unsigned int)EffectPack::CanBuildProcessingModesOnRawConnector((__int64)this[1], v37, 0LL)) )
    {
      goto LABEL_150;
    }
    v112 = 1;
    if ( (unsigned int)v127 > 1 )
    {
      v112 = v127;
    }
    Size[0] = 16LL * v112 + 68;
    v113 = (char *)operator new[](Size[0], (const struct std::nothrow_t *)&std::nothrow);
    v114 = v113;
    v135 = v113;
    if ( !v113 )
    {
      v38 = -2147024882;
      v119 = 652LL;
LABEL_192:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v119,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)v38);
      goto LABEL_193;
    }
    memset_0(v113, 0, Size[0]);
    *(_DWORD *)v114 = v111;
    *((_DWORD *)v114 + 1) = 0;
    *((_DWORD *)v114 + 16) = 0;
    v115 = 0;
    if ( (_DWORD)v127 )
    {
      v116 = 0;
      while ( v116 <= 0x1F )
      {
        *((_DWORD *)v114 + 8) |= 1 << v116;
        *(_OWORD *)&v114[16 * (*((_DWORD *)v114 + 16))++ + 68] = v128[v115];
        v116 = *((_DWORD *)v114 + 16);
        if ( ++v115 >= (unsigned int)v127 )
        {
          goto LABEL_173;
        }
      }
      v38 = -2147418113;
      v119 = 660LL;
      goto LABEL_192;
    }
LABEL_173:
    *(_OWORD *)(v114 + 36) = *v75;
    wil::com_ptr_t<IAudioProcessingObject,wil::err_returncode_policy>::try_copy<IApoAuxiliaryInputConfiguration>(
      (void (__fastcall ****)(_QWORD, GUID *, _QWORD *))&v126,
      &v142);
    *((_DWORD *)v114 + 13) = v142 != 0;
    wil::com_ptr_t<IAudioProcessingObject,wil::err_returncode_policy>::try_copy<IApoAcousticEchoCancellation>(
      (void (__fastcall ****)(_QWORD, GUID *, _QWORD *))&v126,
      &v141);
    v117 = v141 != 0;
    *((_DWORD *)v114 + 14) = v117;
    if ( v117 )
    {
      wil::com_ptr_t<IAudioProcessingObject,wil::err_returncode_policy>::try_copy<IApoAcousticEchoCancellation2>(
        (void (__fastcall ****)(_QWORD, GUID *, _QWORD *))&v126,
        Size);
      if ( Size[0] )
      {
        LODWORD(v136) = 0;
        v118 = (*(__int64 (__fastcall **)(size_t, char **))(*(_QWORD *)Size[0] + 24LL))(Size[0], &v136);
        v38 = v118;
        if ( v118 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            682LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
            (const char *)(unsigned int)v118);
          wil::com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>::~com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>((__int64 *)Size);
          goto LABEL_177;
        }
        *((_DWORD *)v114 + 15) = (unsigned __int8)v136 & 1;
      }
      wil::com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>::~com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>((__int64 *)Size);
    }
    if ( *((_DWORD *)v114 + 16) <= v112 )
    {
      v121 = a11;
      *((_QWORD *)v114 + 2) = a11;
      *((_DWORD *)v114 + 2) = *(unsigned __int16 *)(v121 + 16) + 18;
      v122 = (void **)operator new[](0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
      v124 = v122;
      if ( v122 )
      {
        v143 = v122;
        *(_OWORD *)v122 = 0LL;
        if ( (_BYTE)v147 )
        {
          v147 = 0LL;
          *(_OWORD *)v145 = *v75;
          v125 = AudioModeEffectsWatcherFactory::GetWatcher(
                   (AudioModeEffectsWatcherFactory *)this,
                   (struct EndpointCharacteristicsDescriptor *)v145,
                   (struct _GUID *)v122,
                   v123);
          v38 = v125;
          if ( v125 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              702LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
              (const char *)(unsigned int)v125);
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v147);
            goto LABEL_177;
          }
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v147);
        }
        std::unique_ptr<AUDIO_DEVICE_MODE_DESCRIPTOR>::operator=<std::default_delete<AUDIO_DEVICE_MODE_DESCRIPTOR>,0>(
          v124 + 1,
          (void **)&v135);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v141);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v142);
        v108 = (void **)&v135;
        goto LABEL_149;
      }
      v143 = 0LL;
      v38 = -2147024882;
      v120 = 696LL;
    }
    else
    {
      v38 = -2147418113;
      v120 = 691LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v120,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
      (const char *)v38);
LABEL_177:
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v141);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v142);
LABEL_193:
    v110 = (void **)&v135;
    goto LABEL_158;
  }
  if ( v148 )
  {
    v38 = -2147418113;
    v89 = 2147549183LL;
    v90 = 540LL;
    goto LABEL_110;
  }
LABEL_150:
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v126);
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&v128,
    0LL);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v129);
  if ( a28 )
  {
    v131 = 0LL;
    *a28 = v33;
  }
  std::unique_ptr<MODE_PARAMS>::operator=<std::default_delete<MODE_PARAMS>,0>(a29, &v143);
  v38 = 0;
LABEL_153:
  std::unique_ptr<MODE_PARAMS>::~unique_ptr<MODE_PARAMS>(&v143);
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    &v131,
    0LL);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v144);
  return v38;
}
