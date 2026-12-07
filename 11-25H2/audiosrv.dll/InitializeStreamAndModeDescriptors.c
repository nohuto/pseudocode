/*
 * XREFs of ?InitializeStreamAndModeDescriptors@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@KW4SYSTEM_AUDIO_STREAM_TYPE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@44KPEBUtWAVEFORMATEX@@5_J6PEBGPEBU5@88PEBUSPATIAL_STREAM_PROPERTIES@@6_N_N_N66W4_BridgeStreamProperties@@6KPEAPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@AEAV?$unique_ptr@UMODE_PARAMS@@U?$default_delete@UMODE_PARAMS@@@std@@@std@@@Z
 * Callers:
 *     ?CreateInternalLoopbackStream@CAudioResourceManager@@IEAAJPEBG_J_NPEAUIStreamGroupProxy@@PEAPEAUIBridgeStreamInstanceProxy@@@Z
 *     ?CreateStream@CAudioResourceManager@@UEAAJPEAUIAudioProcess@@PEAUIAudioStreamInfo@@KHHHHHH_JPEAUEndpointCharacteristicsDescriptor@@KW4_AUDCLNT_SHAREMODE@@PEAUIAudioGraphCallback@@PEAUtWAVEFORMATEX@@22PEBU_GUID@@77KPEBGKPEBUSPATIAL_STREAM_PROPERTIES@@W4_BridgeStreamProperties@@2KPEAUIProcessSubmixProxy@@PEAUSystemAudioStream@@@Z
 * Callees:
 *     ??$?4U?$default_delete@UAUDIO_DEVICE_MODE_DESCRIPTOR@@@std@@$0A@@?$unique_ptr@UAUDIO_DEVICE_MODE_DESCRIPTOR@@U?$default_delete@UAUDIO_DEVICE_MODE_DESCRIPTOR@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$?4U?$default_delete@UMODE_PARAMS@@@std@@$0A@@?$unique_ptr@UMODE_PARAMS@@U?$default_delete@UMODE_PARAMS@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$copy_to@VCAudioSession@@@?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAVCAudioSession@@@Z
 *     ??$try_copy@UIApoAcousticEchoCancellation@@@?$com_ptr_t@UIAudioProcessingObject@@Uerr_returncode_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIApoAcousticEchoCancellation@@Uerr_returncode_policy@wil@@@1@XZ
 *     ??$try_copy@UIApoAuxiliaryInputConfiguration@@@?$com_ptr_t@UIAudioProcessingObject@@Uerr_returncode_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIApoAuxiliaryInputConfiguration@@Uerr_returncode_policy@wil@@@1@XZ
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIMulticastProvider@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@UAUDIO_DEVICE_MODE_DESCRIPTOR@@U?$default_delete@UAUDIO_DEVICE_MODE_DESCRIPTOR@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@UMODE_PARAMS@@U?$default_delete@UMODE_PARAMS@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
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
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsGetDefaultSpatialRenderingModePresent
 *     memset_0
 */

// Hidden C++ exception states: #wind=23
__int64 __fastcall InitializeStreamAndModeDescriptors(
        EffectPack **this,
        int a2,
        unsigned int a3,
        int a4,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a5,
        _QWORD *a6,
        IID *a7,
        _OWORD *a8,
        unsigned int a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        IID *a15,
        __int64 a16,
        GUID *a17,
        __int64 a18,
        __int64 a19,
        char a20,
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
  EffectPack **v31; // r13
  IID *v32; // r12
  char *v33; // rsi
  EffectPack *v34; // rbx
  __int64 v35; // r8
  __int64 v36; // r9
  int StreamEffect; // edi
  __int64 v38; // rdx
  void *v39; // rax
  unsigned int v40; // edx
  int v41; // eax
  EffectPack *v42; // rcx
  __int64 v43; // rdx
  void **v44; // rcx
  __int64 v45; // rax
  int v46; // ebx
  __int64 v47; // rdx
  unsigned int v48; // r13d
  void *v49; // rax
  int v50; // eax
  SIZE_T v51; // rbx
  void *v52; // rax
  int v53; // edx
  unsigned int v54; // ecx
  GUID v55; // xmm0
  SIZE_T v56; // rbx
  void *v57; // rax
  unsigned int i; // r12d
  int v59; // ebx
  unsigned int v60; // ecx
  int v61; // eax
  __int64 v62; // r9
  __int64 v63; // rdx
  __int64 v64; // rax
  unsigned int v65; // edi
  SIZE_T v66; // rbx
  void *v67; // rax
  int v68; // edx
  unsigned int v69; // ecx
  void *v70; // rax
  GUID *v71; // rax
  __int128 v72; // xmm2
  __int128 v73; // xmm3
  __int64 v74; // xmm0_8
  int v76; // ebx
  __int64 v77; // rcx
  __int64 v78; // rdx
  int ModeEffect; // eax
  __int64 v80; // r9
  __int64 v81; // r9
  __int64 v82; // rdx
  __int64 v83; // rax
  int v84; // r12d
  __int64 v85; // r9
  char CanProcessingModeBeParameterized; // r15
  unsigned int v87; // r14d
  __int64 v88; // rdi
  struct ICompositeSystemEffect *v89; // rax
  struct ICompositeSystemEffect *v90; // rbx
  int v91; // edx
  unsigned int v92; // ecx
  IID *v93; // rdi
  BOOL v94; // eax
  __int64 v95; // rcx
  int v96; // eax
  __int64 v97; // rdx
  __int64 v98; // rdx
  void **v99; // rax
  struct IAudioModeEffectsWatcher **v100; // r9
  void **v101; // rbx
  int Watcher; // eax
  struct ICompositeSystemEffect *v104; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v105; // [rsp+50h] [rbp-B8h] BYREF
  struct ICompositeSystemEffect *v106; // [rsp+58h] [rbp-B0h] BYREF
  _OWORD *v107; // [rsp+60h] [rbp-A8h] BYREF
  void *v108; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v109; // [rsp+70h] [rbp-98h] BYREF
  int v110; // [rsp+74h] [rbp-94h] BYREF
  struct IAudioProcessingObject *v111; // [rsp+78h] [rbp-90h] BYREF
  _OWORD *v112; // [rsp+80h] [rbp-88h] BYREF
  IID *v113; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v114; // [rsp+90h] [rbp-78h] BYREF
  _OWORD *v115; // [rsp+98h] [rbp-70h] BYREF
  AudioModeEffectsWatcherFactory *v116; // [rsp+A0h] [rbp-68h] BYREF
  IID rclsid; // [rsp+A8h] [rbp-60h] BYREF
  IID v118; // [rsp+B8h] [rbp-50h] BYREF
  char v119; // [rsp+C8h] [rbp-40h]
  void **v120[2]; // [rsp+D8h] [rbp-30h] BYREF
  struct _GUID v121; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v122; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD *v123; // [rsp+100h] [rbp-8h]
  void ***v124; // [rsp+108h] [rbp+0h]
  CLSID pClsid; // [rsp+118h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v110 = a4;
  LODWORD(v105) = a2;
  v31 = this;
  v116 = (AudioModeEffectsWatcherFactory *)this;
  v113 = a7;
  v32 = a15;
  *(_QWORD *)&rclsid.Data1 = a15;
  v123 = a28;
  v124 = a29;
  v122 = 0LL;
  v33 = 0LL;
  v108 = 0LL;
  v120[0] = 0LL;
  v34 = *this;
  wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(&v122);
  wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>::copy_to<CAudioSession>((__int64 *)v34 + 5, &v122);
  if ( !v123 )
  {
    v76 = v105;
    goto LABEL_109;
  }
  if ( (a3 & 0x800000) == 0 )
  {
    if ( !a2 && (a5 == eHostProcessConnector || (unsigned int)(a5 - 2) <= 2) )
    {
      v107 = 0LL;
      v40 = 0;
      v109 = 0;
      pClsid = 0LL;
      if ( ((a5 - 2) & 0xFFFFFFFD) != 0 )
      {
        v104 = 0LL;
        v41 = EffectPack::EndpointConnectorSupportsProcessingModes(v31[1], (unsigned int)a5, v35, v36);
        v42 = v31[1];
        if ( v41 )
        {
          v104 = 0LL;
          v121 = *v113;
          StreamEffect = EffectPack::GetStreamEffect(
                           (unsigned __int64)v42,
                           &v121,
                           0LL,
                           (unsigned int)a5,
                           &v104,
                           0LL,
                           0LL);
          if ( StreamEffect < 0 )
          {
            v43 = 306LL;
LABEL_16:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v43,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
              (const char *)(unsigned int)StreamEffect);
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v104);
LABEL_17:
            v44 = (void **)&v107;
LABEL_18:
            wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
              v44,
              0LL);
            goto LABEL_159;
          }
        }
        else
        {
          v104 = 0LL;
          StreamEffect = EffectPack::GetLfx(v42, a5, &v104, 0LL);
          if ( StreamEffect < 0 )
          {
            v43 = 311LL;
            goto LABEL_16;
          }
        }
        if ( v104 )
        {
          v45 = *(_QWORD *)v104;
          *(_QWORD *)&v118.Data1 = &v107;
          *(_QWORD *)v118.Data4 = 0LL;
          v119 = 1;
          (*(void (__fastcall **)(struct ICompositeSystemEffect *, unsigned int *, unsigned __int8 *))(v45 + 32))(
            v104,
            &v109,
            v118.Data4);
          wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v118);
        }
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v104);
        v40 = v109;
      }
      v46 = v110;
      if ( v110 )
      {
        if ( v110 != 1 )
        {
          if ( (unsigned int)(v110 - 2) >= 2 )
          {
            StreamEffect = -2147024809;
            v47 = 441LL;
            goto LABEL_66;
          }
          v48 = 3;
          v49 = CoTaskMemAlloc(0x170uLL);
          wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            &v108,
            v49);
          v33 = (char *)v108;
          if ( v108 )
          {
            memset_0(v108, 0, 0x170uLL);
            v50 = 1;
            if ( ((a5 - 2) & 0xFFFFFFFD) != 0 )
            {
              v50 = v46;
            }
            *(_DWORD *)v33 = v50;
            *((_DWORD *)v33 + 34) = a3;
            *((_DWORD *)v33 + 79) = 3;
            *((GUID *)v33 + 20) = GUID_07252659_bb6b_4b79_b78b_623f6699a579;
            *((GUID *)v33 + 21) = GUID_3dc09436_7d83_4ba0_addc_cd47f996c5ba;
            *((GUID *)v33 + 22) = GUID_06587e71_f043_403a_bf49_cb591ba6e103;
            *((_DWORD *)v33 + 38) = 0;
            goto LABEL_60;
          }
          v47 = 425LL;
          goto LABEL_65;
        }
        v48 = v40 + 2;
        v51 = 16 * (v40 + 2 + 20LL);
        v52 = CoTaskMemAlloc(v51);
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          &v108,
          v52);
        v33 = (char *)v108;
        if ( v108 )
        {
          memset_0(v108, 0, v51);
          *(_DWORD *)v33 = 1;
          *((_DWORD *)v33 + 34) = a3;
          *((_DWORD *)v33 + 38) = 0;
          *((_DWORD *)v33 + 79) = 0;
          *((_QWORD *)v33 + 32) = a23;
          *((_QWORD *)v33 + 33) = a24;
          if ( a22 )
          {
            *((_QWORD *)v33 + 31) = a19;
          }
          v53 = 0;
          if ( v109 )
          {
            while ( 1 )
            {
              v54 = *((_DWORD *)v33 + 79);
              if ( v54 > 0x1F )
              {
                break;
              }
              *((_DWORD *)v33 + 38) |= 1 << v54;
              *(_OWORD *)&v33[16 * (*((_DWORD *)v33 + 79))++ + 320] = v107[v53];
              if ( ++v53 >= v109 )
              {
                goto LABEL_39;
              }
            }
            StreamEffect = -2147418113;
            v47 = 405LL;
            goto LABEL_66;
          }
LABEL_39:
          *(GUID *)&v33[16 * (*((_DWORD *)v33 + 79))++ + 320] = GUID_3dc09436_7d83_4ba0_addc_cd47f996c5ba;
          v55 = GUID_06587e71_f043_403a_bf49_cb591ba6e103;
LABEL_59:
          *(GUID *)&v33[16 * (*((_DWORD *)v33 + 79))++ + 320] = v55;
LABEL_60:
          *((_DWORD *)v33 + 1) = a3 >> 31;
          if ( *((_DWORD *)v33 + 79) > v48 )
          {
            StreamEffect = -2147418113;
            v47 = 445LL;
            goto LABEL_66;
          }
          wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&v107,
            0LL);
          v31 = (EffectPack **)v116;
          goto LABEL_87;
        }
        v47 = 390LL;
      }
      else
      {
        v48 = v40 + 4;
        v56 = 16 * (v40 + 4 + 20LL);
        v57 = CoTaskMemAlloc(v56);
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          &v108,
          v57);
        v33 = (char *)v108;
        if ( v108 )
        {
          memset_0(v108, 0, v56);
          *(_DWORD *)v33 = 0;
          *((_DWORD *)v33 + 34) = a3;
          *((_DWORD *)v33 + 79) = 0;
          *((_DWORD *)v33 + 38) = 0;
          if ( a21 )
          {
            *((_DWORD *)v33 + 38) = 1;
            *(GUID *)&v33[16 * (*((_DWORD *)v33 + 79))++ + 320] = GUID_7bf2a436_2a30_4797_90ee_0f66b8426d75;
          }
          else
          {
            for ( i = 0; i < v109; ++i )
            {
              if ( *(_QWORD *)&v107[i] == *(_QWORD *)&GUID_4be8a061_c73b_4f23_8114_317aae3e8698.Data1
                && *((_QWORD *)&v107[i] + 1) == *(_QWORD *)GUID_4be8a061_c73b_4f23_8114_317aae3e8698.Data4 )
              {
                if ( IsGetDefaultSpatialRenderingModePresent() )
                {
                  if ( RpcImpersonateClient(0LL) >= 0 )
                  {
                    v59 = IsVirtualSurroundAllowedForProcess(a9);
                    RpcRevertToSelf();
                    if ( !v59 )
                    {
                      continue;
                    }
                  }
                }
              }
              v60 = *((_DWORD *)v33 + 79);
              if ( v60 > 0x1F )
              {
                StreamEffect = -2147418113;
                v47 = 359LL;
                goto LABEL_66;
              }
              *((_DWORD *)v33 + 38) |= 1 << v60;
              *(_OWORD *)&v33[16 * (*((_DWORD *)v33 + 79))++ + 320] = v107[i];
            }
            v32 = *(IID **)&rclsid.Data1;
          }
          *(GUID *)&v33[16 * (*((_DWORD *)v33 + 79))++ + 320] = GUID_3dc09436_7d83_4ba0_addc_cd47f996c5ba;
          *(GUID *)&v33[16 * (*((_DWORD *)v33 + 79))++ + 320] = GUID_06587e71_f043_403a_bf49_cb591ba6e103;
          *(GUID *)&v33[16 * (*((_DWORD *)v33 + 79))++ + 320] = GUID_07252659_bb6b_4b79_b78b_623f6699a579;
          if ( a21 || !a20 || CoGetPSClsid(&GUID_5849e670_4969_44de_8904_75ed892b627e, &pClsid) < 0 )
          {
            goto LABEL_60;
          }
          v55 = GUID_e3eff23b_5360_40a1_8e7b_506b6283b5d4;
          goto LABEL_59;
        }
        v47 = 325LL;
      }
LABEL_65:
      StreamEffect = -2147024882;
LABEL_66:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v47,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)(unsigned int)StreamEffect);
      goto LABEL_17;
    }
    v115 = 0LL;
    v114 = 0;
    if ( a5 != eOffloadConnector || a2 )
    {
      v70 = CoTaskMemAlloc(0x150uLL);
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &v108,
        v70);
      v33 = (char *)v108;
      if ( !v108 )
      {
        StreamEffect = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          487LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
          (const char *)0x8007000ELL);
        goto LABEL_72;
      }
      memset_0(v108, 0, 0x150uLL);
      *(_DWORD *)v33 = v110;
      *((_DWORD *)v33 + 34) = a3;
      *((_DWORD *)v33 + 79) = 0;
      *((_DWORD *)v33 + 1) = 0;
    }
    else
    {
      v106 = 0LL;
      pClsid = *v113;
      v61 = EffectPack::GetStreamEffect((unsigned __int64)v31[1], &pClsid, 0LL, (unsigned int)a5, &v106, 0LL, 0LL);
      StreamEffect = v61;
      if ( v61 < 0 )
      {
        v62 = (unsigned int)v61;
        v63 = 454LL;
LABEL_71:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v63,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
          (const char *)v62);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v106);
LABEL_72:
        v44 = (void **)&v115;
        goto LABEL_18;
      }
      if ( v106 )
      {
        v64 = *(_QWORD *)v106;
        *(_QWORD *)&v118.Data1 = &v115;
        *(_QWORD *)v118.Data4 = 0LL;
        v119 = 1;
        (*(void (__fastcall **)(struct ICompositeSystemEffect *, unsigned int *, unsigned __int8 *))(v64 + 32))(
          v106,
          &v114,
          v118.Data4);
        wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v118);
      }
      v65 = v114;
      v66 = 16 * (v114 + 20LL);
      v67 = CoTaskMemAlloc(v66);
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &v108,
        v67);
      v33 = (char *)v108;
      if ( !v108 )
      {
        StreamEffect = -2147024882;
        v62 = 2147942414LL;
        v63 = 461LL;
        goto LABEL_71;
      }
      memset_0(v108, 0, v66);
      *(_DWORD *)v33 = 0;
      *((_DWORD *)v33 + 34) = a3;
      *((_DWORD *)v33 + 79) = 0;
      *((_DWORD *)v33 + 38) = 0;
      v68 = 0;
      if ( v114 )
      {
        while ( 1 )
        {
          v69 = *((_DWORD *)v33 + 79);
          if ( v69 > 0x1F )
          {
            break;
          }
          *((_DWORD *)v33 + 38) |= 1 << v69;
          *(_OWORD *)&v33[16 * (*((_DWORD *)v33 + 79))++ + 320] = v115[v68];
          if ( ++v68 >= v114 )
          {
            goto LABEL_79;
          }
        }
        StreamEffect = -2147418113;
        v62 = 2147549183LL;
        v63 = 471LL;
        goto LABEL_71;
      }
LABEL_79:
      *((_DWORD *)v33 + 1) = 0;
      if ( *((_DWORD *)v33 + 79) > v65 )
      {
        StreamEffect = -2147418113;
        v62 = 2147549183LL;
        v63 = 479LL;
        goto LABEL_71;
      }
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v106);
    }
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v115,
      0LL);
    goto LABEL_87;
  }
  if ( a2 )
  {
    StreamEffect = -2147418113;
    v38 = 268LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v38,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
      (const char *)(unsigned int)StreamEffect);
    goto LABEL_159;
  }
  v39 = CoTaskMemAlloc(0x150uLL);
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    &v108,
    v39);
  v33 = (char *)v108;
  if ( !v108 )
  {
    StreamEffect = -2147024882;
    v38 = 273LL;
    goto LABEL_8;
  }
  memset_0(v108, 0, 0x150uLL);
  *(_DWORD *)v33 = 0;
  *((_DWORD *)v33 + 34) = a3;
  *((_DWORD *)v33 + 79) = 0;
  *((_DWORD *)v33 + 38) = 0;
  *((_DWORD *)v33 + 38) = 1 << *((_DWORD *)v33 + 79);
  *(GUID *)&v33[16 * (*((_DWORD *)v33 + 79))++ + 320] = GUID_fed4acc3_87c9_45e9_a026_5b59a855e687;
  *((_DWORD *)v33 + 1) = 1;
LABEL_87:
  *(IID *)(v33 + 156) = *v113;
  *(_OWORD *)(v33 + 172) = *a8;
  *((_DWORD *)v33 + 2) = a5;
  *((_QWORD *)v33 + 16) = a10;
  *((_DWORD *)v33 + 30) = *(unsigned __int16 *)(a10 + 16) + 18;
  *((_QWORD *)v33 + 3) = a12;
  *((_QWORD *)v33 + 4) = a13;
  *((_DWORD *)v33 + 3) = a9;
  *((_QWORD *)v33 + 2) = a14;
  v71 = &GUID_00000000_0000_0000_0000_000000000000;
  if ( a17 )
  {
    v71 = a17;
  }
  *((GUID *)v33 + 3) = *v71;
  v72 = *(_OWORD *)(a18 + 16);
  v73 = *(_OWORD *)(a18 + 32);
  v74 = *(_QWORD *)(a18 + 48);
  *((_OWORD *)v33 + 12) = *(_OWORD *)a18;
  *((_OWORD *)v33 + 13) = v72;
  *((_OWORD *)v33 + 14) = v73;
  *((_QWORD *)v33 + 30) = v74;
  *((_QWORD *)v33 + 14) = a19;
  *((_DWORD *)v33 + 74) = a25;
  if ( a25 != 2 )
  {
    a26 = 0LL;
  }
  *((_QWORD *)v33 + 38) = a26;
  *((_DWORD *)v33 + 78) = a27;
  v76 = v105;
  *((_DWORD *)v33 + 68) = v105 == 1;
  *((GUID *)v33 + 4) = GUID_00000000_0000_0000_0000_000000000000;
  if ( v32
    && (*(_QWORD *)&v32->Data1 != *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1
     || *(_QWORD *)v32->Data4 != *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4) )
  {
    rclsid = *v32;
    StreamEffect = GetContainerProperty(&rclsid, &PKEY_Audio_CPMemoryManager, (struct _GUID *)v33 + 4);
    if ( StreamEffect < 0 )
    {
      v38 = 517LL;
      goto LABEL_8;
    }
  }
  *((GUID *)v33 + 5) = GUID_00000000_0000_0000_0000_000000000000;
  v77 = *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1;
  if ( !v32 )
  {
    goto LABEL_102;
  }
  if ( *(_QWORD *)&v32->Data1 != *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1
    || (v78 = *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4,
        *(_QWORD *)v32->Data4 != *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4) )
  {
    rclsid = *v32;
    StreamEffect = GetContainerProperty(&rclsid, &PKEY_Audio_CPEventManager, (struct _GUID *)v33 + 5);
    if ( StreamEffect < 0 )
    {
      v38 = 524LL;
      goto LABEL_8;
    }
    v77 = *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1;
LABEL_102:
    v78 = *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4;
  }
  if ( a16 && (*(_QWORD *)a16 != v77 || *(_QWORD *)(a16 + 8) != v78) )
  {
    *((_OWORD *)v33 + 6) = *(_OWORD *)a16;
  }
LABEL_109:
  v112 = 0LL;
  LODWORD(v105) = 0;
  v111 = 0LL;
  v104 = 0LL;
  rclsid = *v113;
  ModeEffect = EffectPack::GetModeEffect((unsigned __int64)v31[1], &rclsid, 0LL, (unsigned int)a5, &v104, &v111, 0LL);
  StreamEffect = ModeEffect;
  if ( ModeEffect < 0 )
  {
    v81 = (unsigned int)ModeEffect;
    v82 = 538LL;
LABEL_111:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v82,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
      (const char *)v81);
LABEL_112:
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v111);
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v112,
      0LL);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v104);
    goto LABEL_159;
  }
  if ( v104 )
  {
    v83 = *(_QWORD *)v104;
    *(_QWORD *)&v118.Data1 = &v112;
    *(_QWORD *)v118.Data4 = 0LL;
    v119 = 1;
    (*(void (__fastcall **)(struct ICompositeSystemEffect *, __int64 *, unsigned __int8 *))(v83 + 32))(
      v104,
      &v105,
      v118.Data4);
    wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v118);
  }
  if ( (a3 & 0x800000) == 0 )
  {
    if ( v76 || a5 && a5 != eKeywordDetectorConnector )
    {
      goto LABEL_156;
    }
    v84 = v110;
    if ( (unsigned int)(v110 - 2) <= 1 )
    {
      goto LABEL_156;
    }
    rclsid = *v113;
    CanProcessingModeBeParameterized = EffectPack::CanProcessingModeBeParameterized(
                                         v31[1],
                                         &rclsid,
                                         (unsigned int)a5,
                                         v80);
    if ( !CanProcessingModeBeParameterized
      && (*a6 != *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1
       || a6[1] != *(_QWORD *)GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data4
       || !(unsigned int)EffectPack::CanBuildProcessingModesOnRawConnector((__int64)v31[1], (unsigned int)a5, 0LL, v85)) )
    {
      goto LABEL_156;
    }
    v87 = 1;
    if ( (unsigned int)v105 > 1 )
    {
      v87 = v105;
    }
    v88 = 16LL * v87;
    v89 = (struct ICompositeSystemEffect *)operator new[](v88 + 68, (const struct std::nothrow_t *)&std::nothrow);
    v90 = v89;
    v106 = v89;
    if ( !v89 )
    {
      StreamEffect = -2147024882;
      v97 = 576LL;
LABEL_154:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v97,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)(unsigned int)StreamEffect);
      goto LABEL_155;
    }
    memset_0(v89, 0, v88 + 68);
    *(_DWORD *)v90 = v84;
    *((_DWORD *)v90 + 1) = 0;
    *((_DWORD *)v90 + 16) = 0;
    v91 = 0;
    if ( (_DWORD)v105 )
    {
      v92 = 0;
      while ( v92 <= 0x1F )
      {
        *((_DWORD *)v90 + 8) |= 1 << v92;
        *(_OWORD *)((char *)v90 + 16 * (unsigned int)(*((_DWORD *)v90 + 16))++ + 68) = v112[v91];
        v92 = *((_DWORD *)v90 + 16);
        if ( ++v91 >= (unsigned int)v105 )
        {
          goto LABEL_133;
        }
      }
      StreamEffect = -2147418113;
      v97 = 584LL;
      goto LABEL_154;
    }
LABEL_133:
    v93 = v113;
    *(IID *)((char *)v90 + 36) = *v113;
    wil::com_ptr_t<IAudioProcessingObject,wil::err_returncode_policy>::try_copy<IApoAuxiliaryInputConfiguration>(
      (void (__fastcall ****)(_QWORD, GUID *, _QWORD *))&v111,
      &v116);
    *((_DWORD *)v90 + 13) = v116 != 0LL;
    wil::com_ptr_t<IAudioProcessingObject,wil::err_returncode_policy>::try_copy<IApoAcousticEchoCancellation>(
      (void (__fastcall ****)(_QWORD, GUID *, _QWORD *))&v111,
      &v121);
    v94 = *(_QWORD *)&v121.Data1 != 0LL;
    *((_DWORD *)v90 + 14) = v94;
    if ( v94 )
    {
      v95 = 0LL;
      *(_QWORD *)&rclsid.Data1 = 0LL;
      if ( v111 )
      {
        ((void (__fastcall *)(struct IAudioProcessingObject *, GUID *, IID *))v111->lpVtbl->QueryInterface)(
          v111,
          &GUID_f235855f_f06d_45b3_a63f_ee4b71509dc2,
          &rclsid);
        v95 = *(_QWORD *)&rclsid.Data1;
      }
      if ( v95 )
      {
        v110 = 0;
        v96 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v95 + 24LL))(v95, &v110);
        StreamEffect = v96;
        if ( v96 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            606LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
            (const char *)(unsigned int)v96);
          wil::com_ptr_t<IMulticastProvider,wil::err_returncode_policy>::~com_ptr_t<IMulticastProvider,wil::err_returncode_policy>((__int64 *)&rclsid);
          goto LABEL_139;
        }
        *((_DWORD *)v90 + 15) = v110 & 1;
        v93 = v113;
      }
      wil::com_ptr_t<IMulticastProvider,wil::err_returncode_policy>::~com_ptr_t<IMulticastProvider,wil::err_returncode_policy>((__int64 *)&rclsid);
    }
    if ( *((_DWORD *)v90 + 16) <= v87 )
    {
      *((_QWORD *)v90 + 2) = a11;
      *((_DWORD *)v90 + 2) = *(unsigned __int16 *)(a11 + 16) + 18;
      v99 = (void **)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
      v101 = v99;
      if ( v99 )
      {
        v120[0] = v99;
        *(_OWORD *)v99 = 0LL;
        if ( CanProcessingModeBeParameterized )
        {
          v113 = 0LL;
          *v99 = 0LL;
          v118 = *v93;
          Watcher = AudioModeEffectsWatcherFactory::GetWatcher(
                      (AudioModeEffectsWatcherFactory *)v31,
                      (struct EndpointCharacteristicsDescriptor *)&v118,
                      (struct _GUID *)v99,
                      v100);
          StreamEffect = Watcher;
          if ( Watcher < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              626LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
              (const char *)(unsigned int)Watcher);
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v113);
            goto LABEL_139;
          }
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v113);
        }
        std::unique_ptr<AUDIO_DEVICE_MODE_DESCRIPTOR>::operator=<std::default_delete<AUDIO_DEVICE_MODE_DESCRIPTOR>,0>(
          v101 + 1,
          (void **)&v106);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v121);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v116);
        std::unique_ptr<AUDIO_DEVICE_MODE_DESCRIPTOR>::~unique_ptr<AUDIO_DEVICE_MODE_DESCRIPTOR>((void **)&v106);
        goto LABEL_156;
      }
      v120[0] = 0LL;
      StreamEffect = -2147024882;
      v98 = 620LL;
    }
    else
    {
      StreamEffect = -2147418113;
      v98 = 615LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v98,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
      (const char *)(unsigned int)StreamEffect);
LABEL_139:
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v121);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v116);
LABEL_155:
    std::unique_ptr<AUDIO_DEVICE_MODE_DESCRIPTOR>::~unique_ptr<AUDIO_DEVICE_MODE_DESCRIPTOR>((void **)&v106);
    goto LABEL_112;
  }
  if ( v76 )
  {
    StreamEffect = -2147418113;
    v81 = 2147549183LL;
    v82 = 548LL;
    goto LABEL_111;
  }
LABEL_156:
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v111);
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&v112,
    0LL);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v104);
  if ( v123 )
  {
    v108 = 0LL;
    *v123 = v33;
  }
  std::unique_ptr<MODE_PARAMS>::operator=<std::default_delete<MODE_PARAMS>,0>(v124, v120);
  StreamEffect = 0;
LABEL_159:
  std::unique_ptr<MODE_PARAMS>::~unique_ptr<MODE_PARAMS>(v120);
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    &v108,
    0LL);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v122);
  return (unsigned int)StreamEffect;
}
