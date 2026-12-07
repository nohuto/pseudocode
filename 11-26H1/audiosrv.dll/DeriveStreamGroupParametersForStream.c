/*
 * XREFs of ?DeriveStreamGroupParametersForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4SYSTEM_AUDIO_STREAM_TYPE@@_JU_GUID@@4_N5PEBUtWAVEFORMATEX@@PEBUMODE_PARAMS@@PEAUIAudioStreamInfo@@AEAV?$unique_ptr@UStreamGroupParams@@U?$default_delete@UStreamGroupParams@@@std@@@std@@@Z
 * Callers:
 *     ?CreateInternalLoopbackStream@CAudioResourceManager@@IEAAJPEBG_J_NPEAUIStreamGroupProxy@@PEAPEAUIBridgeStreamInstanceProxy@@@Z
 *     ?CreateStream@CAudioResourceManager@@UEAAJPEAUIAudioProcess@@PEAUIAudioStreamInfo@@KHHHHHH_JPEAUEndpointCharacteristicsDescriptor@@KW4_AUDCLNT_SHAREMODE@@PEAUIAudioGraphCallback@@PEAUtWAVEFORMATEX@@22PEBU_GUID@@77KPEBGKPEBUSPATIAL_STREAM_PROPERTIES@@W4_BridgeStreamProperties@@2KPEAUIProcessSubmixProxy@@PEAUSystemAudioStream@@@Z
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@3@Z
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@UStreamGroupParams@@U?$default_delete@UStreamGroupParams@@@std@@@std@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$vector@UAudioEffectState@CProcessingModeParameters@@V?$allocator@UAudioEffectState@CProcessingModeParameters@@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??R?$default_delete@UStreamGroupParams@@@std@@QEBAXPEAUStreamGroupParams@@@Z
 *     ?CanProcessingModeBeParameterized@EffectPack@@QEAA_NU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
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
        __int64 *a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        struct _GUID *a6,
        unsigned __int8 a7,
        char a8,
        struct tWAVEFORMATEX *Src,
        __int64 a10,
        char **a11,
        LPVOID **a12)
{
  _DWORD *v14; // rbx
  __int64 v15; // r8
  __int64 v16; // r9
  LPVOID *v17; // rax
  __int64 v18; // rbx
  int v19; // eax
  unsigned int v20; // ebx
  char v21; // r12
  char *v22; // rax
  char *v23; // rdi
  __int64 v24; // rdx
  LPVOID v25; // rbx
  void *v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  unsigned __int8 v30; // bl
  const char *v31; // r9
  char *v32; // rdx
  _QWORD *v33; // rbx
  _DWORD *v34; // r15
  __int64 v35; // r8
  __int64 v36; // r9
  LPVOID *v37; // rdx
  int v39[2]; // [rsp+20h] [rbp-79h]
  __int64 v40; // [rsp+28h] [rbp-71h]
  char v41; // [rsp+40h] [rbp-59h] BYREF
  char v42[7]; // [rsp+41h] [rbp-58h] BYREF
  __int64 v43; // [rsp+48h] [rbp-51h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-49h] BYREF
  LPVOID *v45; // [rsp+58h] [rbp-41h] BYREF
  void *v46[2]; // [rsp+60h] [rbp-39h] BYREF
  struct _GUID v47; // [rsp+70h] [rbp-29h] BYREF
  char v48; // [rsp+80h] [rbp-19h]
  unsigned __int64 v49; // [rsp+90h] [rbp-9h] BYREF
  __int64 v50; // [rsp+98h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+3Fh]

  v50 = a4;
  LODWORD(v43) = a3;
  v49 = (unsigned __int64)a1;
  v14 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
  if ( *v14 > 4u )
  {
    if ( a11 )
    {
      v17 = (LPVOID *)(*((__int64 (__fastcall **)(char **))*a11 + 10))(a11);
    }
    else
    {
      v17 = 0LL;
    }
    v45 = v17;
    v42[0] = a8;
    v41 = a7;
    *(_QWORD *)&v47.Data1 = a6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
      (__int64)v14,
      byte_1801B5166,
      v15,
      v16,
      (__int64 *)&v47,
      (__int64)&v41,
      (__int64)v42,
      (__int64)&v45);
  }
  pv = 0LL;
  v18 = *a1;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  v19 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(**(_QWORD **)(v18 + 40) + 40LL))(*(_QWORD *)(v18 + 40), &pv);
  v20 = v19;
  if ( v19 >= 0 )
  {
    v46[0] = 0LL;
    *(_QWORD *)&v47.Data1 = v46;
    *(_QWORD *)v47.Data4 = 0LL;
    v21 = 1;
    v48 = 1;
    v20 = CloneWaveFormat(Src, (struct tWAVEFORMATEX **)v47.Data4);
    wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v47);
    if ( (v20 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        958LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)v20);
LABEL_34:
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        v46,
        0LL);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
      return v20;
    }
    v22 = (char *)operator new[](0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
    v23 = v22;
    *(_QWORD *)&v47.Data1 = v22;
    if ( v22 )
    {
      memset_0(v22, 0, 0x60uLL);
      *(_QWORD *)v23 = 0LL;
      *((_QWORD *)v23 + 2) = 0LL;
      *((_QWORD *)v23 + 7) = 0LL;
      *((_QWORD *)v23 + 8) = 0LL;
      *((_QWORD *)v23 + 9) = 0LL;
      *((_QWORD *)v23 + 10) = 0LL;
      v23[88] = 0;
    }
    else
    {
      v23 = 0LL;
    }
    v45 = (LPVOID *)v23;
    if ( !v23 )
    {
      v24 = 961LL;
LABEL_16:
      v20 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v24,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)0x8007000ELL);
      std::unique_ptr<StreamGroupParams>::~unique_ptr<StreamGroupParams>(&v45);
      goto LABEL_34;
    }
    v25 = pv;
    pv = 0LL;
    CoTaskMemFree(*(LPVOID *)v23);
    *(_QWORD *)v23 = v25;
    v23[49] = a2 == 3;
    v26 = v46[0];
    v46[0] = 0LL;
    CoTaskMemFree(*((LPVOID *)v23 + 2));
    *((_QWORD *)v23 + 2) = v26;
    *((_QWORD *)v23 + 3) = v50;
    *((struct _GUID *)v23 + 2) = *a6;
    v23[48] = a7;
    v30 = a8;
    v23[50] = a8;
    *((_DWORD *)v23 + 2) = v43;
    if ( a11 )
    {
      v47 = *a6;
      if ( EffectPack::CanProcessingModeBeParameterized(*(EffectPack **)(v49 + 8), &v47, a2, v29) )
      {
        v32 = a11[74];
        if ( v32 )
        {
          wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &v43,
            v32,
            0xFFFFFFFFFFFFFFFFuLL,
            v31);
          v33 = v23 + 80;
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
            (void **)v23 + 10,
            (void **)&v43);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v43);
          if ( !*((_QWORD *)v23 + 10) )
          {
            v24 = 979LL;
            goto LABEL_16;
          }
        }
        else
        {
          v33 = v23 + 80;
        }
        if ( !a10 || !*(_DWORD *)(*(_QWORD *)(a10 + 8) + 60LL) )
        {
          v21 = 0;
        }
        v23[88] = v21;
        std::vector<CProcessingModeParameters::AudioEffectState>::operator=((__int64)(v23 + 56), a11 + 71);
        v34 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
        if ( *v34 > 4u )
        {
          v49 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)v23 + 8) - *((_QWORD *)v23 + 7)) >> 2);
          v41 = v23[88];
          *(_QWORD *)&v47.Data1 = *v33;
          v43 = (*((__int64 (__fastcall **)(char **))*a11 + 10))(a11);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
            (__int64)v34,
            byte_1801B50E8,
            v35,
            v36,
            (__int64)&v43,
            (const wchar_t **)&v47,
            (__int64)&v41,
            (__int64)&v49);
        }
        v30 = a8;
      }
    }
    v45 = 0LL;
    v37 = *a12;
    *a12 = (LPVOID *)v23;
    if ( v37 )
    {
      std::default_delete<StreamGroupParams>::operator()(v27, v37);
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      LODWORD(v40) = v30;
      v39[0] = a7;
      WPP_SF_Idd(*((_QWORD *)WPP_GLOBAL_Control + 2), a7, v28, v50, *(_QWORD *)v39, v40);
    }
    std::unique_ptr<StreamGroupParams>::~unique_ptr<StreamGroupParams>(&v45);
    v20 = 0;
    goto LABEL_34;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    955LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
    (const char *)(unsigned int)v19);
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  return v20;
}
