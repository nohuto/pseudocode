/*
 * XREFs of ?GetDefaultPrimaryProfileRenderSaDeviceParams@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUSaDeviceParams@@@Z
 * Callers:
 *     ?CreatePrimaryProfileRenderSaDeviceWithDefaultParameters@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAPEAUISaDeviceProxy@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U3@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@5AEBU?$_tlgWrapperByRef@$0BA@@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U3@U?$_tlgWrapperByRef@$0BA@@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@5AEBU?$_tlgWrapperByRef@$0BA@@@5@Z
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?DeriveAudioProcessingModeConfiguration@@YAJKHHPEAUEndpointCharacteristicsDescriptor@@W4SYSTEM_AUDIO_STREAM_TYPE@@W4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIProcessSubmixProxy@@HHPEBUtWAVEFORMATEX@@PEAU_GUID@@6666@Z
 *     ?DeriveDeviceGraphFormatsForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4_AUDCLNT_SHAREMODE@@KU_GUID@@44PEAUtWAVEFORMATEX@@PEAPEAU5@666@Z
 *     ?DeriveSaDeviceParametersForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@3PEAUtWAVEFORMATEX@@4_JPEAPEAUSaDeviceParams@@@Z
 *     ?GetSharedModeEnginePeriodicity@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@U_GUID@@W4PeriodicityType@@PEAI444@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CBtAudioResourceManagerBase::GetDefaultPrimaryProfileRenderSaDeviceParams(
        CBtAudioResourceManagerBase *this,
        struct EndpointCharacteristicsDescriptor *a2,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a3,
        struct SaDeviceParams **a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  struct tWAVEFORMATEX *v12; // rbx
  _DWORD *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned int wFormatTag; // eax
  struct AudioSrvTelemetryProvider *v18; // rax
  __int64 v19; // r8
  __int64 v20; // r9
  struct AudioSrvTelemetryProvider *v21; // rax
  __int64 v22; // r8
  __int64 v23; // r9
  struct tWAVEFORMATEX *v24; // rbx
  _DWORD *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  unsigned int v29; // eax
  struct AudioSrvTelemetryProvider *v30; // rax
  __int64 v31; // r8
  __int64 v32; // r9
  struct AudioSrvTelemetryProvider *v33; // rax
  __int64 v34; // r8
  __int64 v35; // r9
  _QWORD *v36; // rbx
  int SharedModeEnginePeriodicity; // eax
  struct tWAVEFORMATEX *v38; // rbx
  __int64 v39; // rdi
  struct tWAVEFORMATEX *Src; // rsi
  int v42; // [rsp+80h] [rbp-80h] BYREF
  DWORD nSamplesPerSec; // [rsp+84h] [rbp-7Ch] BYREF
  DWORD nAvgBytesPerSec; // [rsp+88h] [rbp-78h] BYREF
  struct tWAVEFORMATEX *v45; // [rsp+90h] [rbp-70h] BYREF
  struct tWAVEFORMATEX *v46; // [rsp+98h] [rbp-68h] BYREF
  void *v47; // [rsp+A0h] [rbp-60h] BYREF
  void *v48; // [rsp+A8h] [rbp-58h] BYREF
  void **v49; // [rsp+B0h] [rbp-50h] BYREF
  struct tWAVEFORMATEX *v50; // [rsp+B8h] [rbp-48h] BYREF
  char v51; // [rsp+C0h] [rbp-40h]
  void **v52; // [rsp+C8h] [rbp-38h] BYREF
  struct tWAVEFORMATEX *v53; // [rsp+D0h] [rbp-30h] BYREF
  char v54; // [rsp+D8h] [rbp-28h]
  struct tWAVEFORMATEX **v55; // [rsp+E0h] [rbp-20h] BYREF
  struct tWAVEFORMATEX *v56; // [rsp+E8h] [rbp-18h] BYREF
  char v57; // [rsp+F0h] [rbp-10h]
  struct tWAVEFORMATEX **v58; // [rsp+F8h] [rbp-8h] BYREF
  struct tWAVEFORMATEX *v59; // [rsp+100h] [rbp+0h] BYREF
  char v60; // [rsp+108h] [rbp+8h]
  struct _GUID v61; // [rsp+110h] [rbp+10h] BYREF
  GUID v62; // [rsp+120h] [rbp+20h] BYREF
  struct _GUID v63; // [rsp+130h] [rbp+30h] BYREF
  struct _GUID v64; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v61 = GUID_00000000_0000_0000_0000_000000000000;
  v63 = GUID_00000000_0000_0000_0000_000000000000;
  v62 = GUID_00000000_0000_0000_0000_000000000000;
  v8 = DeriveAudioProcessingModeConfiguration(
         0,
         0,
         0,
         (__int64)a2,
         0,
         0,
         a3,
         0LL,
         0,
         1,
         0LL,
         &v61,
         &v63,
         &v62,
         0LL,
         0LL);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v45 = 0LL;
    v46 = 0LL;
    v48 = 0LL;
    v47 = 0LL;
    v58 = &v45;
    v59 = 0LL;
    v60 = 1;
    v55 = &v46;
    v56 = 0LL;
    v57 = 1;
    v52 = &v47;
    v53 = 0LL;
    v54 = 1;
    v49 = &v48;
    v50 = 0LL;
    v51 = 1;
    v64 = v61;
    v61 = v63;
    v63 = v62;
    v9 = DeriveDeviceGraphFormatsForStream(
           a2,
           0,
           a3,
           AUDCLNT_SHAREMODE_SHARED,
           0,
           (IAudioMediaType *)&v63,
           &v61,
           &v64,
           0LL,
           &v50,
           &v53,
           &v56,
           &v59);
    wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v49);
    wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v52);
    wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v55);
    wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v58);
    if ( (v9 & 0x80000000) == 0 )
    {
      v12 = v46;
      if ( v46 )
      {
        wFormatTag = v46->wFormatTag;
        if ( (_WORD)wFormatTag == 0xFFFE )
        {
          v21 = AudioSrvTelemetryProvider::Instance();
          if ( **((_DWORD **)v21 + 1) > 4u && tlgKeywordOn(*((_QWORD *)v21 + 1), 16896LL) )
          {
            nSamplesPerSec = *(_DWORD *)&v12[1].nChannels;
            *(_QWORD *)&v63.Data1 = (char *)v12 + 24;
            nAvgBytesPerSec = v46->nAvgBytesPerSec;
            v62.Data1 = v46->nSamplesPerSec;
            LOWORD(v42) = v46->nChannels;
            *(_QWORD *)&v61.Data1 = L"WAVEFORMATEXTENSIBLE";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
              v22,
              byte_1801B6836,
              v22,
              v23,
              (const wchar_t **)&v61,
              (__int64)&v42,
              (__int64)&v62,
              (__int64)&nAvgBytesPerSec,
              (__int64 *)&v63,
              (__int64)&nSamplesPerSec);
          }
        }
        else
        {
          v61 = GUID_00000000_0000_0010_8000_00aa00389b71;
          v61.Data1 = wFormatTag;
          v18 = AudioSrvTelemetryProvider::Instance();
          if ( **((_DWORD **)v18 + 1) > 4u && tlgKeywordOn(*((_QWORD *)v18 + 1), 16896LL) )
          {
            *(_QWORD *)&v62.Data1 = &v61;
            nAvgBytesPerSec = v46->nAvgBytesPerSec;
            nSamplesPerSec = v46->nSamplesPerSec;
            LOWORD(v42) = v46->nChannels;
            *(_QWORD *)&v63.Data1 = L"WAVEFORMATEX";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
              v19,
              byte_1801B68D5,
              v19,
              v20,
              (const wchar_t **)&v63,
              (__int64)&v42,
              (__int64)&nSamplesPerSec,
              (__int64)&nAvgBytesPerSec,
              (__int64 *)&v62);
          }
        }
      }
      else
      {
        v13 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
        if ( *v13 > 4u && tlgKeywordOn((__int64)v13, 16896LL) )
        {
          v42 = 0;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            v14,
            byte_1801B6967,
            v15,
            v16,
            (__int64)&v42);
        }
      }
      v24 = v45;
      if ( v45 )
      {
        v29 = v45->wFormatTag;
        if ( (_WORD)v29 == 0xFFFE )
        {
          v33 = AudioSrvTelemetryProvider::Instance();
          if ( **((_DWORD **)v33 + 1) > 4u && tlgKeywordOn(*((_QWORD *)v33 + 1), 16896LL) )
          {
            v62.Data1 = *(_DWORD *)&v24[1].nChannels;
            *(_QWORD *)&v61.Data1 = (char *)v24 + 24;
            nSamplesPerSec = v45->nAvgBytesPerSec;
            nAvgBytesPerSec = v45->nSamplesPerSec;
            LOWORD(v42) = v45->nChannels;
            *(_QWORD *)&v63.Data1 = L"WAVEFORMATEXTENSIBLE";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
              v34,
              byte_1801B66AF,
              v34,
              v35,
              (const wchar_t **)&v63,
              (__int64)&v42,
              (__int64)&nAvgBytesPerSec,
              (__int64)&nSamplesPerSec,
              (__int64 *)&v61,
              (__int64)&v62);
          }
        }
        else
        {
          v64 = GUID_00000000_0000_0010_8000_00aa00389b71;
          v64.Data1 = v29;
          v30 = AudioSrvTelemetryProvider::Instance();
          if ( **((_DWORD **)v30 + 1) > 4u && tlgKeywordOn(*((_QWORD *)v30 + 1), 16896LL) )
          {
            *(_QWORD *)&v61.Data1 = &v64;
            v62.Data1 = v45->nAvgBytesPerSec;
            nSamplesPerSec = v45->nSamplesPerSec;
            LOWORD(v42) = v45->nChannels;
            *(_QWORD *)&v63.Data1 = L"WAVEFORMATEX";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
              v31,
              byte_1801B674D,
              v31,
              v32,
              (const wchar_t **)&v63,
              (__int64)&v42,
              (__int64)&nSamplesPerSec,
              (__int64)&v62,
              (__int64 *)&v61);
          }
        }
      }
      else
      {
        v25 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
        if ( *v25 > 4u && tlgKeywordOn((__int64)v25, 16896LL) )
        {
          v62.Data1 = 0;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            v26,
            byte_1801B67DE,
            v27,
            v28,
            (__int64)&v62);
        }
      }
      v42 = 0;
      nSamplesPerSec = 0;
      v62.Data1 = 0;
      nAvgBytesPerSec = 0;
      v36 = (_QWORD *)*((_QWORD *)a2 + 1);
      v64 = *(struct _GUID *)(*(__int64 (__fastcall **)(CBtAudioResourceManagerBase *, struct _GUID *))(*(_QWORD *)this + 128LL))(
                               this,
                               &v61);
      SharedModeEnginePeriodicity = EffectPack::GetSharedModeEnginePeriodicity(
                                      v36,
                                      (unsigned int)a3,
                                      &v45->wFormatTag,
                                      &v64,
                                      0,
                                      &v42,
                                      &nAvgBytesPerSec,
                                      &nSamplesPerSec,
                                      &v62);
      v9 = SharedModeEnginePeriodicity;
      if ( SharedModeEnginePeriodicity >= 0 )
      {
        v38 = v45;
        v39 = (unsigned int)(int)((double)v42 * 10000000.0 / (double)(int)v45->nSamplesPerSec + 0.5);
        Src = v46;
        v64 = *(struct _GUID *)(*(__int64 (__fastcall **)(CBtAudioResourceManagerBase *, struct _GUID *))(*(_QWORD *)this + 128LL))(
                                 this,
                                 &v63);
        v61 = *(struct _GUID *)(*(__int64 (__fastcall **)(CBtAudioResourceManagerBase *, GUID *))(*(_QWORD *)this + 128LL))(
                                 this,
                                 &v62);
        SharedModeEnginePeriodicity = DeriveSaDeviceParametersForStream(
                                        (EffectPack **)a2,
                                        AUDCLNT_SHAREMODE_SHARED,
                                        a3,
                                        &v61,
                                        &v64,
                                        v38,
                                        Src,
                                        v39,
                                        a4);
        v9 = SharedModeEnginePeriodicity;
        if ( SharedModeEnginePeriodicity >= 0 )
        {
          v9 = 0;
          goto LABEL_34;
        }
        v11 = 659LL;
      }
      else
      {
        v11 = 647LL;
      }
      v10 = (unsigned int)SharedModeEnginePeriodicity;
    }
    else
    {
      v10 = v9;
      v11 = 641LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
      (const char *)v10);
LABEL_34:
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &v47,
      0LL);
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &v48,
      0LL);
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v46,
      0LL);
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v45,
      0LL);
    return v9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    624LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
