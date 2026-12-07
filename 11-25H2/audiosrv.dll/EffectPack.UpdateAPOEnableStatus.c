/*
 * XREFs of ?UpdateAPOEnableStatus@EffectPack@@QEAAJXZ
 * Callers:
 *     ?ProcessPropertyChange@CEndpointCharacteristics@@QEAAXAEBU_tagpropertykey@@PEAH@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByRef@$0BA@@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByRef@$0BA@@@4@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByRef@$0BA@@@U2@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByRef@$0BA@@@4AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?AreAllNonCriticalAPOsDisabled@CEndpointCharacteristics@@QEAAHXZ
 *     ?AreEnhancementsEnabled@CEndpointCharacteristics@@QEAAHXZ
 *     ?InitializeCriticalAPOMetadata@EffectPack@@QEAAJXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall EffectPack::UpdateAPOEnableStatus(EffectPack *this, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // esi
  _DWORD *v6; // r14
  bool v7; // di
  _DWORD *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall **v13)(_QWORD, GUID *, __int64 *); // rax
  int v14; // eax
  unsigned int v15; // edi
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r9
  void **v20; // rcx
  _DWORD *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // eax
  __int64 v27; // [rsp+50h] [rbp-49h] BYREF
  void *v28; // [rsp+58h] [rbp-41h] BYREF
  __int64 *v29; // [rsp+60h] [rbp-39h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-31h] BYREF
  void *v31; // [rsp+80h] [rbp-19h] BYREF
  int v32[2]; // [rsp+88h] [rbp-11h] BYREF
  const WCHAR *v33; // [rsp+90h] [rbp-9h] BYREF
  const WCHAR *v34; // [rsp+98h] [rbp-1h] BYREF
  int v35[2]; // [rsp+A0h] [rbp+7h] BYREF
  PROPVARIANT *p_pvar; // [rsp+A8h] [rbp+Fh]
  char v37; // [rsp+B0h] [rbp+17h]
  __int128 v38; // [rsp+B8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  memset(&pvar, 0, sizeof(pvar));
  p_pvar = &pvar;
  v37 = 1;
  v5 = 1;
  v6 = (_DWORD *)((char *)this + 1492);
  while ( v5 < 4 )
  {
    v7 = 0;
    if ( *((_DWORD *)this + 377) )
    {
      goto LABEL_50;
    }
    if ( !*((_DWORD *)this + 376) )
    {
      EffectPack::InitializeCriticalAPOMetadata(this, a2, a3, a4);
    }
    if ( !*v6 )
    {
LABEL_50:
      if ( !(unsigned int)CEndpointCharacteristics::AreAllNonCriticalAPOsDisabled(*((CEndpointCharacteristics **)this
                                                                                  + 198)) )
      {
        if ( (*(int (__fastcall **)(_QWORD, char *, PROPVARIANT *))(**(_QWORD **)(*((_QWORD *)this + 198) + 72LL) + 40LL))(
               *(_QWORD *)(*((_QWORD *)this + 198) + 72LL),
               &byte_1801D4690[20 * v5],
               &pvar) >= 0
          && pvar.vt == 19
          && pvar.lVal >= 0x64u )
        {
          v7 = 1;
        }
        else
        {
          PropVariantClear(&pvar);
          if ( (*(int (__fastcall **)(_QWORD, char *, PROPVARIANT *))(**(_QWORD **)(*((_QWORD *)this + 198) + 72LL)
                                                                    + 40LL))(
                 *(_QWORD *)(*((_QWORD *)this + 198) + 72LL),
                 &byte_1801D46E0[20 * v5],
                 &pvar) >= 0
            && pvar.vt == 19 )
          {
            v7 = pvar.lVal >= 0x64u;
          }
        }
        PropVariantClear(&pvar);
        if ( v7 )
        {
          v31 = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v31,
            0LL);
          mmdDevGetInstanceIdFromMMDeviceId(*(_QWORD *)(*((_QWORD *)this + 198) + 48LL), (__int64)&v31);
          v8 = (_DWORD *)*((_QWORD *)this + 265);
          if ( *v8 > 4u && tlgKeywordOn((__int64)v8, 0x400000000100LL) )
          {
            LODWORD(v28) = v5;
            *(_QWORD *)v32 = v31;
            v38 = *(_OWORD *)*((_QWORD *)this + 196);
            v33 = (const WCHAR *)&v38;
            v34 = *(const WCHAR **)(*((_QWORD *)this + 198) + 48LL);
            *(_QWORD *)v35 = 0x1000000LL;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
              v9,
              byte_1801AA799,
              v10,
              v11,
              (__int64)v35,
              &v34,
              (__int64 *)&v33,
              (const WCHAR **)v32,
              (__int64)&v28);
          }
          v29 = 0LL;
          v12 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)this + 198) + 40LL);
          v13 = *v12;
          v29 = 0LL;
          v14 = (*v13)(v12, &GUID_4ad09240_33fe_47f1_b228_2ab7e800e564, (__int64 *)&v29);
          v15 = v14;
          if ( v14 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              713LL,
              (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
              (const char *)(unsigned int)v14);
LABEL_36:
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v29);
            v20 = &v31;
LABEL_44:
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v20);
            goto LABEL_47;
          }
          v27 = 0LL;
          v16 = *v29;
          v27 = 0LL;
          v17 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v16 + 40))(v29, 2LL, &v27);
          v15 = v17;
          if ( v17 < 0 )
          {
            v18 = 715LL;
LABEL_33:
            v19 = (unsigned int)v17;
LABEL_34:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v18,
              (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
              (const char *)v19);
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v27);
            goto LABEL_36;
          }
          if ( !v27 )
          {
            v15 = -2147024894;
            v19 = 2147942402LL;
            v18 = 716LL;
            goto LABEL_34;
          }
          pvar.vt = 19;
          pvar.lVal = 1;
          v17 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v27 + 48LL))(
                  v27,
                  &PKEY_AudioEndpoint_Disable_SysFx,
                  &pvar);
          v15 = v17;
          if ( v17 < 0 )
          {
            v18 = 720LL;
            goto LABEL_33;
          }
          v17 = (*(__int64 (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**(_QWORD **)(*((_QWORD *)this + 198) + 72LL)
                                                                         + 48LL))(
                  *(_QWORD *)(*((_QWORD *)this + 198) + 72LL),
                  &PKEY_Endpoint_AllNonCriticalAPOsDisabled,
                  &pvar);
          v15 = v17;
          if ( v17 < 0 )
          {
            v18 = 724LL;
            goto LABEL_33;
          }
          if ( !*(_QWORD *)(*((_QWORD *)this + 198) + 80LL) )
          {
            v17 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v29 + 40))(v29, 0LL);
            v15 = v17;
            if ( v17 < 0 )
            {
              v18 = 729LL;
              goto LABEL_33;
            }
          }
          PropVariantClear(&pvar);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v27);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v29);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v31);
        }
      }
    }
    ++v5;
    ++v6;
  }
  if ( CEndpointCharacteristics::AreEnhancementsEnabled(*((CEndpointCharacteristics **)this + 198))
    && (unsigned int)CEndpointCharacteristics::AreAllNonCriticalAPOsDisabled(*((CEndpointCharacteristics **)this + 198)) )
  {
    v28 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v28,
      0LL);
    mmdDevGetInstanceIdFromMMDeviceId(*(_QWORD *)(*((_QWORD *)this + 198) + 48LL), (__int64)&v28);
    v21 = (_DWORD *)*((_QWORD *)this + 265);
    if ( *v21 > 4u && tlgKeywordOn((__int64)v21, 0x400000000100LL) )
    {
      *(_QWORD *)v35 = v28;
      v38 = *(_OWORD *)*((_QWORD *)this + 196);
      v34 = (const WCHAR *)&v38;
      v33 = *(const WCHAR **)(*((_QWORD *)this + 198) + 48LL);
      *(_QWORD *)v32 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
        v22,
        byte_1801AA80E,
        v23,
        v24,
        (__int64)v32,
        &v33,
        (__int64 *)&v34,
        (const WCHAR **)v35);
    }
    pvar.vt = 19;
    pvar.lVal = 0;
    v25 = (*(__int64 (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**(_QWORD **)(*((_QWORD *)this + 198) + 72LL) + 48LL))(
            *(_QWORD *)(*((_QWORD *)this + 198) + 72LL),
            &PKEY_Endpoint_AllNonCriticalAPOsDisabled,
            &pvar);
    v15 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        755LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v25);
      v20 = &v28;
      goto LABEL_44;
    }
    PropVariantClear(&pvar);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v28);
  }
  v15 = 0;
LABEL_47:
  PropVariantClear(&pvar);
  return v15;
}
