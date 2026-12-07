/*
 * XREFs of ?FillAPOInitSystemEffectsStructure@@YAJPEAUIMMDevice@@PEAU_GUID@@U2@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@AEAUAPOInitSystemEffects2@@@Z
 * Callers:
 *     ?FillAuxiliaryInputInitStruct@@YAJPEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIAudioProcessingObject@@AEAUAPOInitSystemEffects2@@@Z
 *     ?InitializeAPORemote@CAPOWrapperSrv@@UEAAJPEBGPEAU_GUID@@U2@HHHPEAU__MIDL___MIDL_itf_audioenginepolicy_0000_0009_0002@@@Z
 *     ?InitializeSystemEffectsInterface@@YAJPEAUIMMDevice@@PEAUIAudioProcessingObject@@PEAU_GUID@@U3@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUIAudioSystemEffects2@@@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@UAPO_REG_PROPERTIES@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@UKSDATAFORMAT_WAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?CreateKSFormatFromWFXFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAUKSDATAFORMAT_WAVEFORMATEX@@@Z
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall FillAPOInitSystemEffectsStructure(
        struct IMMDevice *a1,
        struct _GUID *a2,
        struct _GUID *a3,
        BOOL a4,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a5,
        struct APOInitSystemEffects2 *a6)
{
  struct IMMDeviceVtbl *lpVtbl; // rax
  int v11; // eax
  int v12; // ebx
  struct IMMDeviceVtbl *v13; // rax
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rax
  int v18; // eax
  int v19; // eax
  bool v20; // bl
  unsigned int v21; // r14d
  GUID fmtid; // xmm0
  DWORD pid; // eax
  HRESULT v24; // eax
  HRESULT (__stdcall *GetId)(IMMDevice *, LPWSTR *); // rbx
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // rdx
  struct IMMDeviceVtbl *v29; // rax
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rbx
  __int64 (__fastcall *v33)(__int64, unsigned int *, _QWORD, __int64, int *, IMMDeviceCollection **, UINT *, UINT *); // rsi
  __int64 v34; // rcx
  IPropertyStore *v35; // rax
  IPropertyStore *v36; // rax
  IMMDeviceCollection *v37; // rax
  int *ppv; // [rsp+20h] [rbp-E0h]
  __int64 *v40; // [rsp+50h] [rbp-B0h] BYREF
  IPropertyStore *v41; // [rsp+58h] [rbp-A8h] BYREF
  IMMDeviceCollection *v42; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int *v43; // [rsp+68h] [rbp-98h] BYREF
  void *v44; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v45; // [rsp+78h] [rbp-88h] BYREF
  IPropertyStore *v46; // [rsp+80h] [rbp-80h] BYREF
  UINT v47; // [rsp+88h] [rbp-78h] BYREF
  UINT v48; // [rsp+8Ch] [rbp-74h] BYREF
  struct tWAVEFORMATEX *Src; // [rsp+90h] [rbp-70h] BYREF
  PROPVARIANT v50; // [rsp+98h] [rbp-68h] BYREF
  struct tWAVEFORMATEX **p_Src; // [rsp+B0h] [rbp-50h] BYREF
  struct KSDATAFORMAT_WAVEFORMATEX *v52; // [rsp+B8h] [rbp-48h] BYREF
  char v53; // [rsp+C0h] [rbp-40h]
  int v54[2]; // [rsp+C8h] [rbp-38h] BYREF
  char v55; // [rsp+D0h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+D8h] [rbp-28h] BYREF
  PROPVARIANT *v57; // [rsp+F0h] [rbp-10h]
  char v58; // [rsp+F8h] [rbp-8h]
  GUID v59; // [rsp+100h] [rbp+0h] BYREF
  DWORD v60; // [rsp+110h] [rbp+10h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  memset_0(a6, 0, sizeof(struct APOInitSystemEffects2));
  lpVtbl = a1->lpVtbl;
  v46 = 0LL;
  v11 = ((__int64 (__fastcall *)(struct IMMDevice *, _QWORD, IPropertyStore **))lpVtbl->OpenPropertyStore)(
          a1,
          0LL,
          &v46);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v13 = a1->lpVtbl;
    v40 = 0LL;
    v14 = ((__int64 (__fastcall *)(struct IMMDevice *, GUID *, __int64 **))v13->QueryInterface)(
            a1,
            &GUID_4ad09240_33fe_47f1_b228_2ab7e800e564,
            &v40);
    v12 = v14;
    if ( v14 < 0 )
    {
      v15 = (unsigned int)v14;
      v16 = 48LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiosystemeffectsutil.cpp",
        (const char *)v15);
LABEL_6:
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v40);
      goto LABEL_51;
    }
    if ( !v40 )
    {
      v12 = -2147418113;
      v15 = 2147549183LL;
      v16 = 49LL;
      goto LABEL_5;
    }
    v41 = 0LL;
    v17 = *v40;
    v41 = 0LL;
    v18 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, IPropertyStore **))(v17 + 40))(v40, 0LL, &v41);
    v12 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        53LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiosystemeffectsutil.cpp",
        (const char *)(unsigned int)v18);
LABEL_11:
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v41);
      goto LABEL_6;
    }
    memset(&pvar, 0, sizeof(pvar));
    *(_QWORD *)v54 = &pvar;
    v55 = 1;
    v19 = ((__int64 (__fastcall *)(IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v46->lpVtbl->GetValue)(
            v46,
            &DEVPKEY_AudioEndpointPlugin_FactoryCLSID,
            &pvar);
    v12 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        62LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiosystemeffectsutil.cpp",
        (const char *)(unsigned int)v19);
      PropVariantClear(&pvar);
      goto LABEL_11;
    }
    v20 = pvar.vt == 72;
    PropVariantClear(&pvar);
    v42 = 0LL;
    v47 = 0;
    v48 = 0;
    v21 = 3;
    if ( a5 == eKeywordDetectorConnector )
    {
      fmtid = (GUID)PKEY_AudioEngine_KeywordDetector_DeviceFormat;
      pid = 0;
    }
    else
    {
      fmtid = PKEY_AudioEngine_DeviceFormat.fmtid;
      pid = PKEY_AudioEngine_DeviceFormat.pid;
    }
    v59 = fmtid;
    v60 = pid;
    if ( (*(unsigned int (__fastcall **)(__int64 *))(*v40 + 48))(v40) || v20 )
    {
      goto LABEL_50;
    }
    memset(&v50, 0, sizeof(v50));
    v57 = &v50;
    v58 = 1;
    v43 = 0LL;
    if ( a5 != eKeywordDetectorConnector )
    {
      v21 = 0;
    }
    if ( ((int (__fastcall *)(IPropertyStore *, GUID *, PROPVARIANT *))v46->lpVtbl->GetValue)(v46, &v59, &v50) >= 0
      && v50.vt == 65 )
    {
      p_Src = (struct tWAVEFORMATEX **)&v43;
      v52 = 0LL;
      v53 = 1;
      if ( v50.ulVal < 0x12uLL || v50.ulVal < (unsigned __int64)*((unsigned __int16 *)v50.bstrblobVal.pData + 8) + 18 )
      {
        v12 = -2147024809;
      }
      else
      {
        v12 = CreateKSFormatFromWFXFormat((const struct tWAVEFORMATEX *)v50.bstrblobVal.pData, &v52);
      }
      wil::details::out_param_t<wistd::unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_Src);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          92LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiosystemeffectsutil.cpp",
          (const char *)(unsigned int)v12);
LABEL_29:
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&v43,
          0LL);
        PropVariantClear(&v50);
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v42);
        goto LABEL_11;
      }
      goto LABEL_42;
    }
    v45 = 0LL;
    v24 = CoCreateInstance(
            &GUID_870af99c_171d_4f9e_af0d_e63df40c2bc9,
            0LL,
            0x17u,
            &GUID_e8478600_a74b_4b3a_a96b_1fc3e796fc46,
            &v45);
    v12 = v24;
    if ( v24 >= 0 )
    {
      v44 = 0LL;
      GetId = a1->lpVtbl->GetId;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &v44,
        0LL);
      v26 = ((__int64 (__fastcall *)(struct IMMDevice *, void **))GetId)(a1, &v44);
      v12 = v26;
      if ( v26 >= 0 )
      {
        Src = 0LL;
        v27 = *(_QWORD *)v45;
        p_Src = &Src;
        v52 = 0LL;
        v53 = 1;
        v12 = (*(__int64 (__fastcall **)(LPVOID, void *, _QWORD, _QWORD, struct KSDATAFORMAT_WAVEFORMATEX **))(v27 + 304))(
                v45,
                v44,
                v21,
                0LL,
                &v52);
        wil::details::out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_Src);
        if ( v12 >= 0 )
        {
          p_Src = (struct tWAVEFORMATEX **)&v43;
          v52 = 0LL;
          v53 = 1;
          v12 = CreateKSFormatFromWFXFormat(Src, &v52);
          wil::details::out_param_t<wistd::unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_Src);
          if ( v12 >= 0 )
          {
            wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
              (void **)&Src,
              0LL);
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v44);
            ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v45);
LABEL_42:
            v29 = a1->lpVtbl;
            *(_QWORD *)v54 = 0LL;
            ppv = v54;
            v30 = ((__int64 (__fastcall *)(struct IMMDevice *, GUID *, __int64))v29->Activate)(
                    a1,
                    &GUID_8bfd01ba_edf5_11e4_90ec_1681e6b88ec1,
                    23LL);
            v12 = v30;
            if ( v30 < 0 )
            {
              v31 = 111LL;
LABEL_44:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v31,
                (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiosystemeffectsutil.cpp",
                (const char *)(unsigned int)v30);
              ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v54);
              goto LABEL_29;
            }
            v32 = *(_QWORD *)v54;
            v33 = *(__int64 (__fastcall **)(__int64, unsigned int *, _QWORD, __int64, int *, IMMDeviceCollection **, UINT *, UINT *))(**(_QWORD **)v54 + 120LL);
            v34 = (__int64)v42;
            v42 = 0LL;
            if ( v34 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
            }
            LODWORD(ppv) = v21;
            v30 = v33(v32, v43, *v43, 1LL, ppv, &v42, &v47, &v48);
            v12 = v30;
            if ( v30 < 0 )
            {
              v31 = 114LL;
              goto LABEL_44;
            }
            ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v54);
            wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
              (void **)&v43,
              0LL);
            PropVariantClear(&v50);
LABEL_50:
            a6->APOInit.cbSize = 88;
            a6->APOInit.clsid = *a2;
            v35 = v46;
            v46 = 0LL;
            a6->pAPOEndpointProperties = v35;
            v36 = v41;
            v41 = 0LL;
            a6->pAPOSystemEffectsProperties = v36;
            a6->pReserved = 0LL;
            v37 = v42;
            v42 = 0LL;
            a6->pDeviceCollection = v37;
            a6->nSoftwareIoDeviceInCollection = v47;
            a6->nSoftwareIoConnectorIndex = v48;
            a6->AudioProcessingMode = *a3;
            a6->InitializeForDiscoveryOnly = a4;
            ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v42);
            ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v41);
            ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v40);
            v12 = 0;
            goto LABEL_51;
          }
          v28 = 106LL;
        }
        else
        {
          v28 = 104LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v28,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiosystemeffectsutil.cpp",
          (const char *)(unsigned int)v12);
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&Src,
          0LL);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          100LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiosystemeffectsutil.cpp",
          (const char *)(unsigned int)v26);
      }
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v44);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        97LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiosystemeffectsutil.cpp",
        (const char *)(unsigned int)v24);
    }
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v45);
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    44LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiosystemeffectsutil.cpp",
    (const char *)(unsigned int)v11);
LABEL_51:
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v46);
  return (unsigned int)v12;
}
