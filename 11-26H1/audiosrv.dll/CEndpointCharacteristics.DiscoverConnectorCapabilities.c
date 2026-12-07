/*
 * XREFs of ?DiscoverConnectorCapabilities@CEndpointCharacteristics@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@CEndpointCharacteristics@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBU_tlgProvider_t@@PEAUIEndpointResourceManagerProvider@@@Z
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??A?$span@H$0?0@gsl@@QEBAAEAH_K@Z
 *     ??A?$span@VCAudioSignalProcessingModeArray@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeArray@@_K@Z
 *     ?AddMultiple@CAudioSignalProcessingModeArray@@QEAAJIPEBU_GUID@@@Z
 *     ?GetConnectorSignalProcessingModes@@YAJPEAUIPropertyStore@@AEBU_tagpropertykey@@1PEAKPEAPEAU_GUID@@@Z
 *     ?GetHostConnectorSignalProcessingModes@@YAJPEAUIPropertyStore@@PEAKPEAPEAU_GUID@@@Z
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CEndpointCharacteristics::DiscoverConnectorCapabilities(
        CEndpointCharacteristics *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 *v5; // rsi
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // edi
  int v9; // eax
  int ConnectorSignalProcessingModes; // ebx
  __int64 v11; // r8
  __int64 v12; // r9
  int HostConnectorSignalProcessingModes; // ebx
  unsigned __int64 *v14; // r15
  __int64 v15; // r8
  __int64 v16; // r9
  CAudioSignalProcessingModeArray *v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  CAudioSignalProcessingModeArray *v22; // rax
  __int64 v23; // r8
  __int64 v24; // r9
  CAudioSignalProcessingModeArray *v25; // rax
  int v26; // edi
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  int v32; // ebx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // r8
  __int64 v38; // r9
  CAudioSignalProcessingModeArray *v39; // rax
  CAudioSignalProcessingModeArray *v40; // rax
  unsigned __int64 v41; // r9
  unsigned int v43; // [rsp+38h] [rbp-49h] BYREF
  struct _GUID *v44; // [rsp+40h] [rbp-41h] BYREF
  struct _GUID **v45; // [rsp+48h] [rbp-39h] BYREF
  struct _GUID *pv; // [rsp+50h] [rbp-31h] BYREF
  char v47; // [rsp+58h] [rbp-29h]
  PROPVARIANT pvar; // [rsp+60h] [rbp-21h] BYREF
  struct _tagpropertykey v49; // [rsp+78h] [rbp-9h] BYREF
  __int128 v50; // [rsp+90h] [rbp+Fh] BYREF
  int v51; // [rsp+A0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v5 = (unsigned __int64 *)((char *)this + 120);
  *(_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)this + 15, 2uLL, a3, a4) = 0;
  *(_DWORD *)gsl::span<int,-1>::operator[](v5, 4uLL, v6, v7) = 0;
  v8 = -2147023728;
  v43 = 0;
  v44 = 0LL;
  memset(&pvar, 0, sizeof(pvar));
  v50 = PKEY_ConnectorSpecific_SupportedProcessingModes;
  v51 = 2;
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**((_QWORD **)this + 9) + 40LL))(
         *((_QWORD *)this + 9),
         &v50,
         &pvar);
  ConnectorSignalProcessingModes = v9;
  if ( v9 >= 0 )
  {
    if ( pvar.vt == 65 )
    {
      v43 = (unsigned __int32)pvar.lVal >> 4;
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v44,
        pvar.bstrblobVal.pData);
      *(_OWORD *)&pvar.decVal.Lo32 = 0LL;
      v8 = 0;
    }
    PropVariantClear(&pvar);
    if ( (v8 >= 0
       || (v45 = &v44,
           pv = 0LL,
           v47 = 1,
           HostConnectorSignalProcessingModes = GetHostConnectorSignalProcessingModes(
                                                  *((struct IPropertyStore **)this + 9),
                                                  &v43,
                                                  &pv),
           wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v45),
           HostConnectorSignalProcessingModes >= 0))
      && v43 )
    {
      *(_DWORD *)gsl::span<int,-1>::operator[](v5, 0LL, v11, v12) = 1;
      v14 = (unsigned __int64 *)((char *)this + 216);
      v17 = (CAudioSignalProcessingModeArray *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                                                 (unsigned __int64 *)this + 27,
                                                 0LL,
                                                 v15,
                                                 v16);
      v18 = CAudioSignalProcessingModeArray::AddMultiple(v17, v43, v44);
      ConnectorSignalProcessingModes = v18;
      if ( v18 < 0 )
      {
        v19 = 2287LL;
LABEL_33:
        v41 = (unsigned int)v18;
LABEL_36:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v19,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)v41);
        goto LABEL_37;
      }
    }
    else
    {
      *(_DWORD *)gsl::span<int,-1>::operator[](v5, 0LL, v11, v12) = 0;
      v14 = (unsigned __int64 *)((char *)this + 216);
      v22 = (CAudioSignalProcessingModeArray *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                                                 (unsigned __int64 *)this + 27,
                                                 0LL,
                                                 v20,
                                                 v21);
      v18 = CAudioSignalProcessingModeArray::AddMultiple(v22, 1u, &GUID_00000000_0000_0000_0000_000000000000);
      ConnectorSignalProcessingModes = v18;
      if ( v18 < 0 )
      {
        v19 = 2292LL;
        goto LABEL_33;
      }
    }
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v44,
      0LL);
    v43 = 0;
    v49.fmtid.Data1 = 590439624;
    *(_DWORD *)&v49.fmtid.Data2 = 1283267372;
    *(_DWORD *)v49.fmtid.Data4 = 1907779772;
    *(_DWORD *)&v49.fmtid.Data4[4] = 1730509416;
    v49.pid = 1;
    v45 = &v44;
    pv = 0LL;
    v47 = 1;
    ConnectorSignalProcessingModes = GetConnectorSignalProcessingModes(
                                       *((struct IPropertyStore **)this + 9),
                                       &v49,
                                       &PKEY_Endpoint_KeywordDetector_ConnectorId,
                                       &v43,
                                       &pv);
    wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v45);
    if ( ConnectorSignalProcessingModes < 0 )
    {
      if ( ConnectorSignalProcessingModes != -2147023728 )
      {
        v41 = (unsigned int)ConnectorSignalProcessingModes;
        v19 = 2314LL;
        goto LABEL_36;
      }
      *(_DWORD *)gsl::span<int,-1>::operator[](v5, 3uLL, v23, v24) = 0;
    }
    else
    {
      if ( !v43 )
      {
        goto LABEL_37;
      }
      v25 = (CAudioSignalProcessingModeArray *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                                                 v14,
                                                 3uLL,
                                                 v23,
                                                 v24);
      v26 = CAudioSignalProcessingModeArray::AddMultiple(v25, v43, v44);
      if ( v26 < 0 )
      {
        v29 = 2305LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v29,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v26);
LABEL_17:
        ConnectorSignalProcessingModes = v26;
        goto LABEL_37;
      }
      *(_DWORD *)gsl::span<int,-1>::operator[](v5, 3uLL, v27, v28) = 1;
    }
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v44,
      0LL);
    v43 = 0;
    v26 = 0;
    v32 = *(_DWORD *)gsl::span<int,-1>::operator[](v5, 0LL, v30, v31);
    *(_DWORD *)gsl::span<int,-1>::operator[](v5, 1uLL, v33, v34) = v32;
    if ( *(_DWORD *)gsl::span<int,-1>::operator[](v5, 1uLL, v35, v36) )
    {
      v45 = &v44;
      pv = 0LL;
      v47 = 1;
      v26 = GetConnectorSignalProcessingModes(
              *((struct IPropertyStore **)this + 9),
              &v49,
              &PKEY_Endpoint_HWAudioEngine_Offload_ConnectorId,
              &v43,
              &pv);
      wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v45);
      if ( v26 < 0 )
      {
        if ( v26 != -2147023728 )
        {
          v29 = 2333LL;
          goto LABEL_16;
        }
      }
      else
      {
        if ( !v43 )
        {
          goto LABEL_17;
        }
        v39 = (CAudioSignalProcessingModeArray *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                                                   v14,
                                                   1uLL,
                                                   v37,
                                                   v38);
        v18 = CAudioSignalProcessingModeArray::AddMultiple(v39, v43, v44);
        ConnectorSignalProcessingModes = v18;
        if ( v18 < 0 )
        {
          v19 = 2329LL;
          goto LABEL_33;
        }
      }
    }
    if ( *((_DWORD *)this + 59)
      || v26 == -2147023728
      || v43
      || (v40 = (CAudioSignalProcessingModeArray *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                                                     v14,
                                                     1uLL,
                                                     v37,
                                                     v38),
          v18 = CAudioSignalProcessingModeArray::AddMultiple(v40, 1u, &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3),
          ConnectorSignalProcessingModes = v18,
          v18 >= 0) )
    {
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v44,
        0LL);
      return 0LL;
    }
    v19 = 2340LL;
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2266LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)(unsigned int)v9);
  PropVariantClear(&pvar);
LABEL_37:
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&v44,
    0LL);
  return (unsigned int)ConnectorSignalProcessingModes;
}
