/*
 * XREFs of ?RuntimeClassInitialize@CEndpointCharacteristics@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBU_tlgProvider_t@@PEAUIEndpointResourceManagerProvider@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCEndpointCharacteristics@@V1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAPEBU_tlgProvider_t@@AEAPEAUIEndpointResourceManagerProvider@@@Details@WRL@Microsoft@@YAJPEAPEAVCEndpointCharacteristics@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAPEBU_tlgProvider_t@@AEAPEAUIEndpointResourceManagerProvider@@@Z
 * Callees:
 *     ??$emplace_back@AEAV?$shared_ptr@VEffectPack@@@std@@@?$vector@V?$shared_ptr@VEffectPack@@@std@@V?$allocator@V?$shared_ptr@VEffectPack@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VEffectPack@@@1@AEAV21@@Z
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$MakeAndInitialize@VCHybridPropertyStore@@UIPropertyStore@@AEAPEAUIMMDevice@@AEAIAEAPEBU_tagpropertykey@@@Details@WRL@Microsoft@@YAJPEAPEAUIPropertyStore@@AEAPEAUIMMDevice@@AEAIAEAPEBU_tagpropertykey@@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AposRegisteredAsLfxGfx@EffectPackConfiguration@@QEBA_NXZ
 *     ?AposRegisteredAsSfxMfxEfx@EffectPackConfiguration@@QEBA_NXZ
 *     ?CreateDriverEffectPackInstance@EffectPack@@SAJPEAUIPropertyStore@@0PEAVCEndpointCharacteristics@@PEBU_tlgProvider_t@@AEAV?$shared_ptr@VEffectPack@@@std@@@Z
 *     ?DetermineCurrentEffectPack@CEndpointCharacteristics@@QEAAJXZ
 *     ?DiscoverConnectorCapabilities@CEndpointCharacteristics@@AEAAJXZ
 *     ?DiscoverProcessingModeCharacteristics@CEndpointCharacteristics@@AEAAJXZ
 *     ?ForEachEffectPackConfiguration@EffectPackConfigurationManager@@QEAAJ$$QEAV?$function@$$A6AJAEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@@Z@std@@@Z
 *     ?GetDeviceFormat@EffectPack@@QEAAJ_N0W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?HardwareLoopbackEnabled@EffectPack@@QEAAHXZ
 *     ?Initialize@CSpatialProperties@@QEAAJPEAVEffectPack@@PEBUtWAVEFORMATEX@@@Z
 *     ?ReconcileEffectPacksOnEndpoint@CEndpointCharacteristics@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CEndpointCharacteristics::RuntimeClassInitialize(
        CEndpointCharacteristics *this,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  HRESULT (__stdcall *GetDevice)(IMMDeviceEnumerator *, LPCWSTR, IMMDevice **); // rdi
  _QWORD *v7; // r12
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, char *); // rbx
  int ClassFromEndpointId; // eax
  struct IPropertyStore **v13; // r15
  const char *v14; // r9
  HRESULT v15; // eax
  int v16; // eax
  struct IPropertyStore **v17; // r13
  int v18; // eax
  int v19; // eax
  int DriverEffectPackInstance; // eax
  __int64 v21; // rdx
  __int64 v22; // r12
  __int64 (__fastcall *v23)(__int64, CEndpointCharacteristics *, GUID *, char *); // rdi
  struct IPropertyStore *v24; // rax
  int v25; // eax
  char v26; // al
  int v27; // eax
  __int64 v28; // r9
  __int64 v29; // rdx
  PROPVARIANT *p_pvar; // rcx
  LONG lVal; // eax
  LARGE_INTEGER hVal; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  EffectPackConfiguration *v36; // rcx
  int v37; // eax
  _QWORD *v38; // rdx
  int v39; // eax
  int DeviceFormat; // eax
  int v41; // ebx
  int v42; // eax
  EffectPack *v43; // rcx
  int v44; // eax
  PROPVARIANT pvar; // [rsp+30h] [rbp-99h] BYREF
  __int64 v47; // [rsp+48h] [rbp-81h] BYREF
  int v48; // [rsp+50h] [rbp-79h] BYREF
  struct tWAVEFORMATEX *v49; // [rsp+58h] [rbp-71h] BYREF
  __int64 v50; // [rsp+60h] [rbp-69h] BYREF
  PROPVARIANT v51; // [rsp+68h] [rbp-61h] BYREF
  const struct _tagpropertykey *v52; // [rsp+80h] [rbp-49h] BYREF
  struct IMMDevice *v53; // [rsp+88h] [rbp-41h] BYREF
  __int64 v54; // [rsp+90h] [rbp-39h]
  __int64 v55; // [rsp+98h] [rbp-31h]
  _QWORD v56[7]; // [rsp+A0h] [rbp-29h] BYREF
  _QWORD *v57; // [rsp+D8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v54 = a4;
  v55 = a3;
  *((_QWORD *)this + 1036) = a3;
  GetDevice = g_DeviceEnumerator->lpVtbl->GetDevice;
  v7 = (_QWORD *)((char *)this + 40);
  wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)this + 5);
  if ( a2[3] > 7uLL )
  {
    a2 = (_QWORD *)*a2;
  }
  v8 = ((__int64 (__fastcall *)(struct IMMDeviceEnumerator *, _QWORD *, _QWORD *))GetDevice)(g_DeviceEnumerator, a2, v7);
  if ( v8 >= 0 )
  {
    v10 = *v7;
    v11 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)*v7 + 40LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)this + 6,
      0LL);
    v8 = v11(v10, (char *)this + 48);
    if ( v8 < 0 )
    {
      v9 = 251LL;
      goto LABEL_5;
    }
    ClassFromEndpointId = GetClassFromEndpointId(*((_QWORD *)this + 6));
    *((_DWORD *)this + 16) = ClassFromEndpointId;
    v13 = (struct IPropertyStore **)((char *)this + 72);
    if ( ClassFromEndpointId )
    {
      v53 = (struct IMMDevice *)*v7;
      v52 = (const struct _tagpropertykey *)&unk_1801E8738;
      LODWORD(v49) = 1;
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CHybridPropertyStore,IPropertyStore,IMMDevice * &,unsigned int &,_tagpropertykey const * &>(
             (_QWORD *)this + 9,
             &v53,
             (unsigned int *)&v49,
             &v52);
      if ( v8 < 0 )
      {
        v9 = 266LL;
        goto LABEL_5;
      }
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)*v7 + 32LL))(*v7, 2LL, (char *)this + 72);
      if ( v8 < 0 )
      {
        v9 = 262LL;
        goto LABEL_5;
      }
    }
    memset(&v51, 0, sizeof(v51));
    memset(&pvar, 0, sizeof(pvar));
    if ( ((int (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))(*v13)->lpVtbl->GetValue)(
           *v13,
           &PKEY_Endpoint_CustomResourceManager,
           &v51) >= 0
      && v51.vt == 72
      && ((int (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))(*v13)->lpVtbl->GetValue)(
           *v13,
           &PKEY_Endpoint_CustomResourceManagerContext,
           &pvar) >= 0
      && pvar.vt == 72 )
    {
      *(_OWORD *)((char *)this + 8252) = *(_OWORD *)v51.hVal.QuadPart;
      *(_OWORD *)((char *)this + 8268) = *(_OWORD *)pvar.hVal.QuadPart;
    }
    PropVariantClear(&pvar);
    PropVariantClear(&v51);
    memset(&pvar, 0, sizeof(pvar));
    if ( ((int (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))(*v13)->lpVtbl->GetValue)(
           *v13,
           &PKEY_AudioEndpoint_HasNonInboxInf,
           &pvar) >= 0
      && pvar.vt == 11 )
    {
      *((_DWORD *)this + 110) = pvar.iVal == 0xFFFF;
    }
    PropVariantClear(&pvar);
    memset(&pvar, 0, sizeof(pvar));
    if ( ((int (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))(*v13)->lpVtbl->GetValue)(
           *v13,
           &PKEY_Endpoint_IsSideband,
           &pvar) >= 0
      && pvar.vt == 11 )
    {
      *((_DWORD *)this + 111) = pvar.iVal == 0xFFFF;
    }
    PropVariantClear(&pvar);
    memset(&pvar, 0, sizeof(pvar));
    if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))(*v13)->lpVtbl->GetValue)(
           *v13,
           &PKEY_Device_EnumeratorName,
           &pvar) >= 0
      && pvar.vt == 31 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v49,
        pvar.pszVal,
        0xFFFFFFFFFFFFFFFFuLL,
        v14);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        (void **)this + 52,
        (void **)&v49);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v49);
      if ( !*((_QWORD *)this + 52) )
      {
        v8 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          311LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)0x8007000ELL);
LABEL_28:
        PropVariantClear(&pvar);
        return (unsigned int)v8;
      }
    }
    PropVariantClear(&pvar);
    memset(&pvar, 0, sizeof(pvar));
    if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))(*v13)->lpVtbl->GetValue)(
           *v13,
           &PKEY_AudioEndpoint_JackSubType,
           &pvar) >= 0
      && pvar.vt == 31 )
    {
      v15 = CLSIDFromString(pvar.bstrVal, (LPCLSID)((char *)this + 424));
      v8 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          322LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v15);
        goto LABEL_28;
      }
    }
    PropVariantClear(&pvar);
    memset(&pvar, 0, sizeof(pvar));
    if ( ((int (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))(*v13)->lpVtbl->GetValue)(
           *v13,
           &PKEY_Endpoint_IsEnumerable,
           &pvar) >= 0
      && pvar.vt == 11
      && !pvar.iVal )
    {
      *((_BYTE *)this + 8236) = 0;
    }
    PropVariantClear(&pvar);
    v50 = 0LL;
    v16 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v7)(
            *v7,
            &GUID_4ad09240_33fe_47f1_b228_2ab7e800e564,
            &v50);
    v8 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        337LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v16);
LABEL_108:
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v50);
      return (unsigned int)v8;
    }
    v17 = (struct IPropertyStore **)((char *)this + 80);
    v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v50 + 40LL))(v50, 0LL, (char *)this + 80);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        339LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v18);
    }
    if ( *v17 )
    {
      v19 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v50 + 40LL))(v50, 2LL, (char *)this + 88);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          342LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v19);
      }
    }
    v47 = 0LL;
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(&v47);
    DriverEffectPackInstance = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v7)(
                                 *v7,
                                 &GUID_1be09788_6894_4089_8586_9a2a6c265ac5,
                                 &v47);
    v8 = DriverEffectPackInstance;
    if ( DriverEffectPackInstance < 0 )
    {
      v21 = 346LL;
LABEL_46:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)DriverEffectPackInstance);
LABEL_47:
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v47);
      goto LABEL_108;
    }
    v48 = 0;
    DriverEffectPackInstance = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v47 + 24LL))(v47, &v48);
    v8 = DriverEffectPackInstance;
    if ( DriverEffectPackInstance < 0 )
    {
      v21 = 349LL;
      goto LABEL_46;
    }
    *((_DWORD *)this + 59) = v48 != 0;
    v22 = v54;
    v23 = *(__int64 (__fastcall **)(__int64, CEndpointCharacteristics *, GUID *, char *))(*(_QWORD *)v54 + 24LL);
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)this + 7);
    DriverEffectPackInstance = v23(v22, this, &GUID_00000000_0000_0000_c000_000000000046, (char *)this + 56);
    v8 = DriverEffectPackInstance;
    if ( DriverEffectPackInstance < 0 )
    {
      v21 = 353LL;
      goto LABEL_46;
    }
    DriverEffectPackInstance = EffectPack::CreateDriverEffectPackInstance(
                                 *v13,
                                 *v17,
                                 (__int64)this,
                                 *((_QWORD *)this + 1036),
                                 (_QWORD *)this + 50);
    v8 = DriverEffectPackInstance;
    if ( DriverEffectPackInstance < 0 )
    {
      v21 = 356LL;
      goto LABEL_46;
    }
    v24 = *v13;
    *((_QWORD *)this + 61) = this;
    *((_QWORD *)this + 62) = v55;
    *((_QWORD *)this + 63) = v24;
    memset(&pvar, 0, sizeof(pvar));
    if ( ((int (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, PROPVARIANT *))(*v13)->lpVtbl->GetValue)(
           *v13,
           &PKEY_Endpoint_KeywordDetector_ConnectorId,
           &pvar) < 0
      || (v25 = 1, pvar.vt != 19) )
    {
      v25 = 0;
    }
    *((_DWORD *)this + 64) = v25;
    PropVariantClear(&pvar);
    memset(&pvar, 0, sizeof(pvar));
    ((void (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))(*v13)->lpVtbl->GetValue)(
      *v13,
      &DEVPKEY_AudioEndpointPlugin_FactoryCLSID,
      &pvar);
    *((_BYTE *)this + 8234) = pvar.vt == 72;
    PropVariantClear(&pvar);
    memset(&pvar, 0, sizeof(pvar));
    ((void (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))(*v13)->lpVtbl->GetValue)(
      *v13,
      &PKEY_ConnectorProcessingModes_Available_When_EnhancementsDisabled,
      &pvar);
    if ( pvar.vt != 11 || (v26 = 1, pvar.iVal != -1) )
    {
      v26 = 0;
    }
    *((_BYTE *)this + 8235) = v26;
    PropVariantClear(&pvar);
    memset(&v51, 0, sizeof(v51));
    v27 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))(*v13)->lpVtbl->GetValue)(
            *v13,
            &PKEY_AudioEngine_LatencyCoefficient,
            &v51);
    v8 = v27;
    if ( v27 >= 0 )
    {
      if ( v51.vt == 19 || !v51.vt )
      {
        lVal = 0;
        if ( v51.vt == 19 )
        {
          lVal = v51.lVal;
        }
        *((_DWORD *)this + 58) = lVal;
        PropVariantClear(&v51);
        memset(&pvar, 0, sizeof(pvar));
        if ( ((int (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))(*v13)->lpVtbl->GetValue)(
               *v13,
               &PKEY_MMDEVAPI_ActiveTime,
               &pvar) < 0
          || (hVal = pvar.hVal, pvar.vt != 21) )
        {
          hVal.QuadPart = 0LL;
        }
        *((LARGE_INTEGER *)this + 30) = hVal;
        PropVariantClear(&pvar);
        *((_DWORD *)this + 65) = 0;
        DriverEffectPackInstance = CEndpointCharacteristics::DiscoverConnectorCapabilities(this, v33, v34, v35);
        v8 = DriverEffectPackInstance;
        if ( DriverEffectPackInstance < 0 )
        {
          v21 = 406LL;
          goto LABEL_46;
        }
        DriverEffectPackInstance = CEndpointCharacteristics::DiscoverProcessingModeCharacteristics(this);
        v8 = DriverEffectPackInstance;
        if ( DriverEffectPackInstance < 0 )
        {
          v21 = 408LL;
          goto LABEL_46;
        }
        if ( EffectPackConfiguration::AposRegisteredAsSfxMfxEfx(*(EffectPackConfiguration **)(*((_QWORD *)this + 50)
                                                                                            + 1568LL))
          || EffectPackConfiguration::AposRegisteredAsLfxGfx(v36) )
        {
          std::vector<std::shared_ptr<EffectPack>>::emplace_back<std::shared_ptr<EffectPack> &>(
            (char **)this + 45,
            (_QWORD *)this + 50);
        }
        v56[0] = off_180188AF0;
        v56[1] = this;
        v57 = v56;
        v37 = EffectPackConfigurationManager::ForEachEffectPackConfiguration(
                g_effectPackConfigurationManager,
                (__int64)v56);
        if ( v37 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            421LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v37);
        }
        if ( v57 )
        {
          v38 = v56;
          LOBYTE(v38) = v57 != v56;
          (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v57 + 32LL))(v57, v38);
        }
        CEndpointCharacteristics::ReconcileEffectPacksOnEndpoint(this);
        v39 = CEndpointCharacteristics::DetermineCurrentEffectPack(this);
        if ( v39 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            427LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v39);
        }
        if ( !v48 )
        {
          v49 = 0LL;
          *(_QWORD *)&pvar.vt = &v49;
          pvar.hVal.QuadPart = 0LL;
          *((_BYTE *)&pvar.decVal + 16) = 1;
          DeviceFormat = EffectPack::GetDeviceFormat(
                           *((_RTL_CRITICAL_SECTION **)this + 48),
                           0,
                           0,
                           0,
                           (struct tWAVEFORMATEX **)&pvar.hVal.QuadPart);
          v41 = DeviceFormat;
          if ( DeviceFormat < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              439LL,
              (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
              (const char *)(unsigned int)DeviceFormat);
          }
          wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&pvar);
          if ( v41 < 0 )
          {
            wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
              (void **)&v49,
              0LL);
          }
          v42 = CSpatialProperties::Initialize(
                  (CEndpointCharacteristics *)((char *)this + 448),
                  *((struct EffectPack **)this + 48),
                  v49);
          if ( v42 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              443LL,
              (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
              (const char *)(unsigned int)v42);
          }
          wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&v49,
            0LL);
          if ( !v48 )
          {
            v43 = (EffectPack *)*((_QWORD *)this + 48);
            if ( v43 && (unsigned int)EffectPack::HardwareLoopbackEnabled(v43) )
            {
              memset(&pvar, 0, sizeof(pvar));
              if ( ((int (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))(*v13)->lpVtbl->GetValue)(
                     *v13,
                     &PKEY_Endpoint_Loopback_Tappoint_Capability,
                     &pvar) >= 0
                && pvar.vt == 19 )
              {
                *((_BYTE *)this + 264) = (pvar.cVal & 2) != 0;
              }
            }
            else
            {
              memset(&pvar, 0, sizeof(pvar));
              v44 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))(*v13)->lpVtbl->GetValue)(
                      *v13,
                      &PKEY_Endpoint_HasHardwareVolume,
                      &pvar);
              v8 = v44;
              if ( v44 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  466LL,
                  (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                  (const char *)(unsigned int)v44);
                p_pvar = &pvar;
                goto LABEL_63;
              }
              if ( pvar.vt != 65 || pvar.lVal != 524 || !pvar.bstrblobVal.pData || !*pvar.cal.pElems )
              {
                *((_BYTE *)this + 264) = 1;
              }
            }
            PropVariantClear(&pvar);
          }
        }
        *((_BYTE *)this + 8298) = 1;
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v47);
        v8 = 0;
        goto LABEL_108;
      }
      v8 = -2147418113;
      v28 = 2147549183LL;
      v29 = 385LL;
    }
    else
    {
      v28 = (unsigned int)v27;
      v29 = 384LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v29,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)v28);
    p_pvar = &v51;
LABEL_63:
    PropVariantClear(p_pvar);
    goto LABEL_47;
  }
  v9 = 248LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
