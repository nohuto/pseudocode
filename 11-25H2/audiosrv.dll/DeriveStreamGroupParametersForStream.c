/*
 * XREFs of ?DeriveStreamGroupParametersForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4SYSTEM_AUDIO_STREAM_TYPE@@_JU_GUID@@4_N5PEBUtWAVEFORMATEX@@PEBUMODE_PARAMS@@PEAUIAudioStreamInfo@@AEAV?$unique_ptr@UStreamGroupParams@@U?$default_delete@UStreamGroupParams@@@std@@@std@@@Z
 * Callers:
 *     ?CreateInternalLoopbackStream@CAudioResourceManager@@IEAAJPEBG_J_NPEAUIStreamGroupProxy@@PEAPEAUIBridgeStreamInstanceProxy@@@Z
 *     ?CreateStream@CAudioResourceManager@@UEAAJPEAUIAudioProcess@@PEAUIAudioStreamInfo@@KHHHHHH_JPEAUEndpointCharacteristicsDescriptor@@KW4_AUDCLNT_SHAREMODE@@PEAUIAudioGraphCallback@@PEAUtWAVEFORMATEX@@22PEBU_GUID@@77KPEBGKPEBUSPATIAL_STREAM_PROPERTIES@@W4_BridgeStreamProperties@@2KPEAUIProcessSubmixProxy@@PEAUSystemAudioStream@@@Z
 * Callees:
 *     ??$?4U?$default_delete@UStreamGroupParams@@@std@@$0A@@?$unique_ptr@UStreamGroupParams@@U?$default_delete@UStreamGroupParams@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@3@Z
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@UStreamGroupParams@@U?$default_delete@UStreamGroupParams@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$vector@UAudioEffectState@CProcessingModeParameters@@V?$allocator@UAudioEffectState@CProcessingModeParameters@@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?CanProcessingModeBeParameterized@EffectPack@@QEAA_NU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?GetEndpointId@CEndpointCharacteristics@@QEAAJPEAPEAG@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     WPP_SF_Idd
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DeriveStreamGroupParametersForStream(
        CEndpointCharacteristics **a1,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a2,
        int a3,
        __int64 a4,
        int a5,
        struct _GUID *a6,
        char a7,
        unsigned __int8 a8,
        struct tWAVEFORMATEX *Src,
        __int64 a10,
        __int64 a11,
        LPVOID **a12)
{
  _DWORD *v13; // rbx
  __int64 v14; // r8
  __int64 v15; // r9
  LPVOID *v16; // rax
  CEndpointCharacteristics *v17; // rbx
  int EndpointId; // eax
  unsigned int v19; // ebx
  char v20; // r15
  char *v21; // rax
  char *v22; // rdi
  __int64 v23; // rdx
  LPVOID v24; // rbx
  void *v25; // rbx
  __int64 v26; // r9
  unsigned __int8 v27; // bl
  const char *v28; // r9
  char *v29; // rdx
  void **v30; // rbx
  _DWORD *v31; // r14
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // r8
  int v36[2]; // [rsp+20h] [rbp-79h]
  __int64 v37; // [rsp+28h] [rbp-71h]
  char v38; // [rsp+40h] [rbp-59h] BYREF
  unsigned __int8 v39[7]; // [rsp+41h] [rbp-58h] BYREF
  void *v40; // [rsp+48h] [rbp-51h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-49h] BYREF
  LPVOID *v42; // [rsp+58h] [rbp-41h] BYREF
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v43[2]; // [rsp+60h] [rbp-39h] BYREF
  void *v44; // [rsp+68h] [rbp-31h] BYREF
  struct _GUID v45; // [rsp+70h] [rbp-29h] BYREF
  char v46; // [rsp+80h] [rbp-19h]
  __int64 v47; // [rsp+90h] [rbp-9h]
  LPVOID **v48; // [rsp+98h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+3Fh]

  v47 = a4;
  LODWORD(v40) = a3;
  v43[0] = a2;
  v48 = a12;
  v13 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
  if ( *v13 > 4u )
  {
    if ( a11 )
    {
      v16 = (LPVOID *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a11 + 80LL))(a11);
    }
    else
    {
      v16 = 0LL;
    }
    v42 = v16;
    v39[0] = a8;
    v38 = a7;
    *(_QWORD *)&v45.Data1 = a6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
      (__int64)v13,
      byte_1801A45D6,
      v14,
      v15,
      (__int64 *)&v45,
      (__int64)&v38,
      (__int64)v39,
      (__int64)&v42);
  }
  pv = 0LL;
  v17 = *a1;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  EndpointId = CEndpointCharacteristics::GetEndpointId(v17, (unsigned __int16 **)&pv);
  v19 = EndpointId;
  if ( EndpointId >= 0 )
  {
    v44 = 0LL;
    *(_QWORD *)&v45.Data1 = &v44;
    *(_QWORD *)v45.Data4 = 0LL;
    v20 = 1;
    v46 = 1;
    v19 = CloneWaveFormat(Src, (struct tWAVEFORMATEX **)v45.Data4);
    wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v45);
    if ( (v19 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        882LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)v19);
LABEL_32:
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &v44,
        0LL);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
      return v19;
    }
    v21 = (char *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
    v22 = v21;
    *(_QWORD *)&v45.Data1 = v21;
    if ( v21 )
    {
      memset_0(v21, 0, 0x60uLL);
      *(_QWORD *)v22 = 0LL;
      *((_QWORD *)v22 + 2) = 0LL;
      *((_QWORD *)v22 + 7) = 0LL;
      *((_QWORD *)v22 + 8) = 0LL;
      *((_QWORD *)v22 + 9) = 0LL;
      *((_QWORD *)v22 + 10) = 0LL;
      v22[88] = 0;
    }
    else
    {
      v22 = 0LL;
    }
    v42 = (LPVOID *)v22;
    if ( !v22 )
    {
      v23 = 885LL;
LABEL_16:
      v19 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v23,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)0x8007000ELL);
      std::unique_ptr<StreamGroupParams>::~unique_ptr<StreamGroupParams>(&v42);
      goto LABEL_32;
    }
    v24 = pv;
    pv = 0LL;
    CoTaskMemFree(*(LPVOID *)v22);
    *(_QWORD *)v22 = v24;
    v22[49] = v43[0] == eKeywordDetectorConnector;
    v25 = v44;
    v44 = 0LL;
    CoTaskMemFree(*((LPVOID *)v22 + 2));
    *((_QWORD *)v22 + 2) = v25;
    *((_QWORD *)v22 + 3) = v47;
    *((struct _GUID *)v22 + 2) = *a6;
    v27 = a7;
    v22[48] = a7;
    v22[50] = a8;
    *((_DWORD *)v22 + 2) = (_DWORD)v40;
    if ( a11 )
    {
      v45 = *a6;
      if ( EffectPack::CanProcessingModeBeParameterized(a1[1], &v45, (unsigned int)v43[0], v26) )
      {
        v29 = *(char **)(a11 + 616);
        if ( v29 )
        {
          wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &v40,
            v29,
            0xFFFFFFFFFFFFFFFFuLL,
            v28);
          v30 = (void **)(v22 + 80);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
            (void **)v22 + 10,
            &v40);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v40);
          if ( !*((_QWORD *)v22 + 10) )
          {
            v23 = 903LL;
            goto LABEL_16;
          }
        }
        else
        {
          v30 = (void **)(v22 + 80);
        }
        if ( !a10 || !*(_DWORD *)(*(_QWORD *)(a10 + 8) + 60LL) )
        {
          v20 = 0;
        }
        v22[88] = v20;
        std::vector<CProcessingModeParameters::AudioEffectState>::operator=(
          (char **)v22 + 7,
          (const void **)(a11 + 592));
        v31 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
        if ( *v31 > 4u )
        {
          *(_QWORD *)&v45.Data1 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)v22 + 8) - *((_QWORD *)v22 + 7)) >> 2);
          v38 = v22[88];
          v40 = *v30;
          *(_QWORD *)v43 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a11 + 80LL))(a11);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
            (__int64)v31,
            byte_1801A4558,
            v32,
            v33,
            (__int64)v43,
            (const WCHAR **)&v40,
            (__int64)&v38,
            (__int64)&v45);
        }
        v27 = a7;
      }
    }
    std::unique_ptr<StreamGroupParams>::operator=<std::default_delete<StreamGroupParams>,0>(v48, &v42);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      LODWORD(v37) = a8;
      v36[0] = v27;
      WPP_SF_Idd(*((_QWORD *)WPP_GLOBAL_Control + 2), v27, v34, v47, *(_QWORD *)v36, v37);
    }
    std::unique_ptr<StreamGroupParams>::~unique_ptr<StreamGroupParams>(&v42);
    v19 = 0;
    goto LABEL_32;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    879LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
    (const char *)(unsigned int)EndpointId);
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  return v19;
}
