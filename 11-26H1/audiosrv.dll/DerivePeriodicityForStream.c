/*
 * XREFs of ?DerivePeriodicityForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@PEAUtWAVEFORMATEX@@PEAUIAudioStreamInfo@@KW4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@1U_GUID@@55_N6_J7PEAUIProcessSubmixProxy@@PEA_J99@Z
 * Callers:
 *     ?CreateStream@CAudioResourceManager@@UEAAJPEAUIAudioProcess@@PEAUIAudioStreamInfo@@KHHHHHH_JPEAUEndpointCharacteristicsDescriptor@@KW4_AUDCLNT_SHAREMODE@@PEAUIAudioGraphCallback@@PEAUtWAVEFORMATEX@@22PEBU_GUID@@77KPEBGKPEBUSPATIAL_STREAM_PROPERTIES@@W4_BridgeStreamProperties@@2KPEAUIProcessSubmixProxy@@PEAUSystemAudioStream@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PeriodicityForMismatchedStreamFormats@@@details@wil@@QEAA_NXZ
 *     ?DeriveDeviceGraphFormatsForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4_AUDCLNT_SHAREMODE@@KU_GUID@@44PEAUtWAVEFORMATEX@@PEAPEAU5@666@Z
 *     ?GetMixFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetSharedModeEnginePeriodicity@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@U_GUID@@W4PeriodicityType@@PEAI444@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TranslateFrameCountBetweenSamplingRates@@YAIIII@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _o_ceilf_0
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall DerivePeriodicityForStream(
        struct EndpointCharacteristicsDescriptor *a1,
        struct tWAVEFORMATEX *a2,
        struct IAudioStreamInfo *a3,
        int a4,
        enum _AUDCLNT_SHAREMODE pvData,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a6,
        struct tWAVEFORMATEX *a7,
        struct _GUID *a8,
        struct _GUID *a9,
        struct _GUID *a10,
        bool a11,
        bool a12,
        __int64 a13,
        __int64 a14,
        struct IProcessSubmixProxy *a15,
        struct tWAVEFORMATEX *a16,
        __int64 *a17,
        __int64 *a18)
{
  __int64 v19; // rbx
  struct tWAVEFORMATEX *v20; // rdi
  __int64 *v21; // r12
  struct IProcessSubmixProxy *v22; // rsi
  void (__fastcall *v23)(struct IProcessSubmixProxy *, __int64 *); // rbx
  int v24; // r9d
  struct tWAVEFORMATEX *v25; // r14
  int SharedModeEnginePeriodicity; // eax
  unsigned int v27; // esi
  enum _AUDCLNT_SHAREMODE v29; // r15d
  double v30; // xmm7_8
  double v31; // xmm6_8
  struct _GUID *v32; // rsi
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v33; // r15d
  int MixFormat; // ebx
  __int64 v35; // rdx
  double v36; // xmm3_8
  int nSamplesPerSec; // esi
  double v38; // xmm8_8
  unsigned int v39; // ebx
  int v40; // r12d
  DWORD v41; // r11d
  __int64 v42; // rdx
  int v43; // edx
  int v44; // r8d
  int v45; // edx
  int v46; // r8d
  int v47; // r9d
  int v48; // edx
  int v49; // r8d
  int v50; // r10d
  unsigned int v51; // eax
  unsigned int v52; // r9d
  unsigned int v53; // r10d
  int v54; // r11d
  unsigned int v55; // ebx
  unsigned int v56; // esi
  struct _GUID *v57; // r12
  int v58; // eax
  unsigned __int64 v59; // r9
  __int64 v60; // r8
  DWORD pcbData[2]; // [rsp+70h] [rbp-90h] BYREF
  GUID v62; // [rsp+80h] [rbp-80h] BYREF
  struct _GUID v63; // [rsp+90h] [rbp-70h] BYREF
  char v64; // [rsp+A0h] [rbp-60h]
  struct _GUID v65; // [rsp+B0h] [rbp-50h] BYREF
  GUID *v66; // [rsp+C0h] [rbp-40h] BYREF
  struct tWAVEFORMATEX *v67; // [rsp+C8h] [rbp-38h] BYREF
  char v68; // [rsp+D0h] [rbp-30h]
  DWORD *v69; // [rsp+D8h] [rbp-28h] BYREF
  struct tWAVEFORMATEX *v70; // [rsp+E0h] [rbp-20h] BYREF
  char v71; // [rsp+E8h] [rbp-18h]
  __int64 **v72; // [rsp+F0h] [rbp-10h] BYREF
  struct tWAVEFORMATEX *v73; // [rsp+F8h] [rbp-8h] BYREF
  char v74; // [rsp+100h] [rbp+0h]
  __int64 *v75; // [rsp+108h] [rbp+8h] BYREF
  struct tWAVEFORMATEX *v76; // [rsp+110h] [rbp+10h] BYREF
  char v77; // [rsp+118h] [rbp+18h]
  struct _GUID v78; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v19 = a14;
  v20 = a16;
  *(_QWORD *)&a16->wFormatTag = a14;
  v21 = a17;
  *a17 = v19;
  if ( pvData || (a4 & 0x20000) == 0 || (v22 = a15) == 0LL )
  {
    v24 = a4 & 1;
    if ( pvData )
    {
      return 0LL;
    }
    if ( v24 )
    {
      if ( !v19 )
      {
        *(_QWORD *)&v20->wFormatTag = a13;
      }
      return 0LL;
    }
    pvData = AUDCLNT_SHAREMODE_SHARED;
    LODWORD(a17) = 0;
    LODWORD(a14) = 0;
    LODWORD(a16) = 0;
    v62 = *a8;
    v25 = a7;
    SharedModeEnginePeriodicity = EffectPack::GetSharedModeEnginePeriodicity(
                                    *((_QWORD **)a1 + 1),
                                    (unsigned int)a6,
                                    &a7->wFormatTag,
                                    &v62,
                                    a11,
                                    &pvData,
                                    &a16,
                                    &a17,
                                    &a14);
    v27 = SharedModeEnginePeriodicity;
    if ( SharedModeEnginePeriodicity < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1311LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)(unsigned int)SharedModeEnginePeriodicity);
      return v27;
    }
    v29 = pvData;
    v30 = (double)(int)pvData * 10000000.0;
    v31 = DOUBLE_0_5;
    *v21 = (unsigned int)(int)(v30 / (double)(int)v25->nSamplesPerSec + 0.5);
    if ( !v19 )
    {
      *(_QWORD *)&v20->wFormatTag = (unsigned int)(int)(v30 / (double)(int)v25->nSamplesPerSec + 0.5);
      goto LABEL_11;
    }
    pvData = AUDCLNT_SHAREMODE_SHARED;
    pcbData[0] = 4;
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio",
      L"SkipPeriodicityValidation",
      0x18u,
      0LL,
      &pvData,
      pcbData);
    v36 = (double)(int)v19;
    nSamplesPerSec = v25->nSamplesPerSec;
    v38 = DOUBLE_1_0e7;
    v31 = DOUBLE_0_5;
    v39 = (int)((double)nSamplesPerSec * (double)(int)v19 / 10000000.0 + 0.5);
    if ( pvData )
    {
      goto LABEL_11;
    }
    v40 = (int)a16;
    if ( v39 >= (unsigned int)a17
      && v39 <= (unsigned int)a14
      && (!(v39 % (unsigned int)a16) || v39 == v29 || v39 == (_DWORD)a17 || v39 == (_DWORD)a14) )
    {
LABEL_42:
      if ( (*(unsigned __int8 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a3 + 152LL))(a3) && v39 < v29 )
      {
        v42 = 1391LL;
        goto LABEL_23;
      }
      v31 = DOUBLE_0_5;
LABEL_11:
      if ( a12 )
      {
        a16 = 0LL;
        a14 = 0LL;
        *(_QWORD *)&v62.Data1 = 0LL;
        *(_QWORD *)pcbData = 0LL;
        a17 = 0LL;
        *(_QWORD *)&v63.Data1 = &a16;
        *(_QWORD *)v63.Data4 = 0LL;
        v64 = 1;
        v32 = a9;
        v65 = *a9;
        v33 = a6;
        MixFormat = EffectPack::GetMixFormat(*((EffectPack **)a1 + 1), a6, &v65, (struct tWAVEFORMATEX **)v63.Data4);
        wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v63);
        if ( MixFormat < 0 )
        {
          v35 = 1401LL;
LABEL_52:
          v59 = (unsigned int)MixFormat;
          goto LABEL_53;
        }
        v75 = &a14;
        v76 = 0LL;
        v77 = 1;
        v72 = &a17;
        v73 = 0LL;
        v74 = 1;
        v69 = pcbData;
        v70 = 0LL;
        v71 = 1;
        v66 = &v62;
        v67 = 0LL;
        v68 = 1;
        v57 = a8;
        v65 = *a8;
        v78 = *a10;
        v63 = *v32;
        MixFormat = DeriveDeviceGraphFormatsForStream(
                      a1,
                      0,
                      v33,
                      AUDCLNT_SHAREMODE_SHARED,
                      0,
                      (IAudioMediaType *)&v63,
                      &v78,
                      &v65,
                      a16,
                      &v67,
                      &v70,
                      &v73,
                      &v76);
        wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v66);
        wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v69);
        wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v72);
        wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v75);
        if ( MixFormat < 0 )
        {
          v35 = 1402LL;
          goto LABEL_52;
        }
        pvData = AUDCLNT_SHAREMODE_SHARED;
        v63 = *v57;
        v58 = EffectPack::GetSharedModeEnginePeriodicity(
                *((_QWORD **)a1 + 1),
                (unsigned int)v33,
                (unsigned __int16 *)a14,
                &v63,
                0,
                &pvData,
                0LL,
                0LL,
                0LL);
        MixFormat = v58;
        if ( v58 < 0 )
        {
          v59 = (unsigned int)v58;
          v35 = 1405LL;
LABEL_53:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v35,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
            (const char *)v59);
          wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&a17,
            0LL);
          wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)pcbData,
            0LL);
          wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&v62,
            0LL);
          wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&a14,
            0LL);
          wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&a16,
            0LL);
          return (unsigned int)MixFormat;
        }
        v60 = (unsigned int)(int)((double)(int)pvData * 10000000.0 / (double)*(int *)(a14 + 4) + 0.5);
        if ( *(_QWORD *)&v20->wFormatTag - v60 > 5 * v60 / 100 )
        {
          MixFormat = -2004287448;
          v35 = 1408LL;
          goto LABEL_52;
        }
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&a17,
          0LL);
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)pcbData,
          0LL);
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&v62,
          0LL);
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&a14,
          0LL);
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&a16,
          0LL);
        v31 = DOUBLE_0_5;
      }
      *a18 = (unsigned int)(int)(v30 / (double)(int)v25->nSamplesPerSec + v31);
      return 0LL;
    }
    v41 = a2->nSamplesPerSec;
    if ( v41 == nSamplesPerSec )
    {
      v42 = 1345LL;
LABEL_23:
      MixFormat = -2004287456;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v42,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)0x88890020LL);
      return (unsigned int)MixFormat;
    }
    LODWORD(a14) = TranslateFrameCountBetweenSamplingRates(v29, nSamplesPerSec, v41);
    LODWORD(a17) = TranslateFrameCountBetweenSamplingRates(v40, v43, v44);
    LODWORD(a16) = TranslateFrameCountBetweenSamplingRates(v47, v45, v46);
    v51 = TranslateFrameCountBetweenSamplingRates(v50, v48, v49);
    v55 = (int)((double)v54 * v36 / 10000000.0 + 0.5);
    if ( v55 < (unsigned int)a16 || v55 > v51 )
    {
LABEL_31:
      v42 = 1365LL;
      goto LABEL_23;
    }
    v56 = v55 / (unsigned int)a17;
    if ( v55 % (unsigned int)a17 )
    {
      if ( v55 != (_DWORD)a14 )
      {
        if ( v55 != (_DWORD)a16 )
        {
          if ( v55 != v51 )
          {
            goto LABEL_31;
          }
LABEL_37:
          v39 = v53;
          goto LABEL_41;
        }
LABEL_35:
        v39 = v52;
        goto LABEL_41;
      }
    }
    else if ( v55 != (_DWORD)a14 )
    {
      if ( v55 != (_DWORD)a16 )
      {
        if ( v55 != v51 )
        {
          v38 = DOUBLE_1_0e7;
          v31 = DOUBLE_0_5;
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PeriodicityForMismatchedStreamFormats>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PeriodicityForMismatchedStreamFormats>::GetImpl'::`2'::impl) )
          {
            v39 = (int)(float)(o_ceilf_0(
                                 (float)(int)v55
                               / (float)((double)(int)((double)v40 * 10000000.0 / (double)(int)v25->nSamplesPerSec + 0.5)
                                       * (double)(int)a2->nSamplesPerSec
                                       / 10000000.0))
                             * (float)v40);
          }
          else
          {
            v39 = v40 * v56;
          }
          goto LABEL_41;
        }
        goto LABEL_37;
      }
      goto LABEL_35;
    }
    v39 = v29;
LABEL_41:
    *(_QWORD *)&v20->wFormatTag = (unsigned int)(int)((double)(int)v39 * v38 / (double)(int)v25->nSamplesPerSec + v31);
    goto LABEL_42;
  }
  a14 = 0LL;
  v23 = *(void (__fastcall **)(struct IProcessSubmixProxy *, __int64 *))(*(_QWORD *)a15 + 64LL);
  wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(&a14);
  v23(v22, &a14);
  *(_QWORD *)&v20->wFormatTag = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a14 + 128LL))(a14);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&a14);
  return 0LL;
}
