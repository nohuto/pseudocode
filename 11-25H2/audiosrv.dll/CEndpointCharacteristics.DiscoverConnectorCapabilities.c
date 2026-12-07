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
  unsigned __int64 *v5; // r14
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // edi
  int v9; // eax
  int ConnectorSignalProcessingModes; // ebx
  __int64 v11; // r8
  __int64 v12; // r9
  int HostConnectorSignalProcessingModes; // ebx
  unsigned __int64 *v14; // rsi
  CAudioSignalProcessingModeArray *v15; // rax
  int v16; // eax
  __int64 v17; // rdx
  CAudioSignalProcessingModeArray *v18; // rax
  __int64 v19; // r8
  __int64 v20; // r9
  CAudioSignalProcessingModeArray *v21; // rax
  int v22; // edi
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  int v28; // ebx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // r8
  __int64 v32; // r9
  CAudioSignalProcessingModeArray *v33; // rax
  CAudioSignalProcessingModeArray *v34; // rax
  unsigned __int64 v35; // r9
  unsigned int v37; // [rsp+38h] [rbp-49h] BYREF
  struct _GUID *v38; // [rsp+40h] [rbp-41h] BYREF
  struct _GUID **v39; // [rsp+48h] [rbp-39h] BYREF
  struct _GUID *pv; // [rsp+50h] [rbp-31h] BYREF
  char v41; // [rsp+58h] [rbp-29h]
  PROPVARIANT pvar; // [rsp+60h] [rbp-21h] BYREF
  struct _tagpropertykey v43; // [rsp+78h] [rbp-9h] BYREF
  __int128 v44; // [rsp+90h] [rbp+Fh] BYREF
  int v45; // [rsp+A0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v5 = (unsigned __int64 *)((char *)this + 120);
  *(_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)this + 15, 2uLL, a3, a4) = 0;
  *(_DWORD *)gsl::span<int,-1>::operator[](v5, 4uLL, v6, v7) = 0;
  v8 = -2147023728;
  v37 = 0;
  v38 = 0LL;
  memset(&pvar, 0, sizeof(pvar));
  v44 = PKEY_ConnectorSpecific_SupportedProcessingModes;
  v45 = 2;
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(**((_QWORD **)this + 9) + 40LL))(
         *((_QWORD *)this + 9),
         &v44,
         &pvar);
  ConnectorSignalProcessingModes = v9;
  if ( v9 >= 0 )
  {
    if ( pvar.vt == 65 )
    {
      v37 = (unsigned __int32)pvar.lVal >> 4;
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v38,
        pvar.bstrblobVal.pData);
      *(_OWORD *)&pvar.decVal.Lo32 = 0LL;
      v8 = 0;
    }
    PropVariantClear(&pvar);
    if ( (v8 >= 0
       || (v39 = &v38,
           pv = 0LL,
           v41 = 1,
           HostConnectorSignalProcessingModes = GetHostConnectorSignalProcessingModes(
                                                  *((struct IPropertyStore **)this + 9),
                                                  &v37,
                                                  &pv),
           wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v39),
           HostConnectorSignalProcessingModes >= 0))
      && v37 )
    {
      *(_DWORD *)gsl::span<int,-1>::operator[](v5, 0LL, v11, v12) = 1;
      v14 = (unsigned __int64 *)((char *)this + 216);
      v15 = (CAudioSignalProcessingModeArray *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                                                 (unsigned __int64 *)this + 27,
                                                 0LL);
      v16 = CAudioSignalProcessingModeArray::AddMultiple(v15, v37, v38);
      ConnectorSignalProcessingModes = v16;
      if ( v16 < 0 )
      {
        v17 = 2289LL;
LABEL_33:
        v35 = (unsigned int)v16;
LABEL_36:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v17,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)v35);
        goto LABEL_37;
      }
    }
    else
    {
      *(_DWORD *)gsl::span<int,-1>::operator[](v5, 0LL, v11, v12) = 0;
      v14 = (unsigned __int64 *)((char *)this + 216);
      v18 = (CAudioSignalProcessingModeArray *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                                                 (unsigned __int64 *)this + 27,
                                                 0LL);
      v16 = CAudioSignalProcessingModeArray::AddMultiple(v18, 1u, &GUID_00000000_0000_0000_0000_000000000000);
      ConnectorSignalProcessingModes = v16;
      if ( v16 < 0 )
      {
        v17 = 2294LL;
        goto LABEL_33;
      }
    }
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v38,
      0LL);
    v37 = 0;
    v43.fmtid.Data1 = 590439624;
    *(_DWORD *)&v43.fmtid.Data2 = 1283267372;
    *(_DWORD *)v43.fmtid.Data4 = 1907779772;
    *(_DWORD *)&v43.fmtid.Data4[4] = 1730509416;
    v43.pid = 1;
    v39 = &v38;
    pv = 0LL;
    v41 = 1;
    ConnectorSignalProcessingModes = GetConnectorSignalProcessingModes(
                                       *((struct IPropertyStore **)this + 9),
                                       &v43,
                                       &PKEY_Endpoint_KeywordDetector_ConnectorId,
                                       &v37,
                                       &pv);
    wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v39);
    if ( ConnectorSignalProcessingModes < 0 )
    {
      if ( ConnectorSignalProcessingModes != -2147023728 )
      {
        v35 = (unsigned int)ConnectorSignalProcessingModes;
        v17 = 2316LL;
        goto LABEL_36;
      }
      *(_DWORD *)gsl::span<int,-1>::operator[](v5, 3uLL, v19, v20) = 0;
    }
    else
    {
      if ( !v37 )
      {
        goto LABEL_37;
      }
      v21 = (CAudioSignalProcessingModeArray *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v14, 3uLL);
      v22 = CAudioSignalProcessingModeArray::AddMultiple(v21, v37, v38);
      if ( v22 < 0 )
      {
        v25 = 2307LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v25,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v22);
LABEL_17:
        ConnectorSignalProcessingModes = v22;
        goto LABEL_37;
      }
      *(_DWORD *)gsl::span<int,-1>::operator[](v5, 3uLL, v23, v24) = 1;
    }
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v38,
      0LL);
    v37 = 0;
    v22 = 0;
    v28 = *(_DWORD *)gsl::span<int,-1>::operator[](v5, 0LL, v26, v27);
    *(_DWORD *)gsl::span<int,-1>::operator[](v5, 1uLL, v29, v30) = v28;
    if ( *(_DWORD *)gsl::span<int,-1>::operator[](v5, 1uLL, v31, v32) )
    {
      v39 = &v38;
      pv = 0LL;
      v41 = 1;
      v22 = GetConnectorSignalProcessingModes(
              *((struct IPropertyStore **)this + 9),
              &v43,
              &PKEY_Endpoint_HWAudioEngine_Offload_ConnectorId,
              &v37,
              &pv);
      wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v39);
      if ( v22 < 0 )
      {
        if ( v22 != -2147023728 )
        {
          v25 = 2335LL;
          goto LABEL_16;
        }
      }
      else
      {
        if ( !v37 )
        {
          goto LABEL_17;
        }
        v33 = (CAudioSignalProcessingModeArray *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v14, 1uLL);
        v16 = CAudioSignalProcessingModeArray::AddMultiple(v33, v37, v38);
        ConnectorSignalProcessingModes = v16;
        if ( v16 < 0 )
        {
          v17 = 2331LL;
          goto LABEL_33;
        }
      }
    }
    if ( *((_DWORD *)this + 59)
      || v22 == -2147023728
      || v37
      || (v34 = (CAudioSignalProcessingModeArray *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v14, 1uLL),
          v16 = CAudioSignalProcessingModeArray::AddMultiple(v34, 1u, &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3),
          ConnectorSignalProcessingModes = v16,
          v16 >= 0) )
    {
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v38,
        0LL);
      return 0LL;
    }
    v17 = 2342LL;
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2268LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)(unsigned int)v9);
  PropVariantClear(&pvar);
LABEL_37:
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&v38,
    0LL);
  return (unsigned int)ConnectorSignalProcessingModes;
}
