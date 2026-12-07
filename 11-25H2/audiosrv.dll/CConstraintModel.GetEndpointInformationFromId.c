/*
 * XREFs of ?GetEndpointInformationFromId@CConstraintModel@@QEAAJPEAUIMMDevice@@AEAVEndpointInfo@@@Z
 * Callers:
 *     ?AcquireSaDeviceResource@CConstraintModelResourceManager@@UEAAJPEAUEndpointCharacteristicsDescriptor@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@KPEA_K@Z
 *     ?GetStreamResourceConsumption@CConstraintModel@@QEAAJPEAUIMMDevice@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAKPEAPEAU_ResourceInfo@@@Z
 *     ?QueryAvailabilitySaDeviceResource@CConstraintModelResourceManager@@UEAAHPEAUEndpointCharacteristicsDescriptor@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@K@Z
 *     ?ResourceConstraintsApply@CConstraintModel@@QEAA_NPEAUIMMDevice@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?AddExtendedTopologyInfo@EndpointInfo@@QEAAJAEBV?$unique_struct@UtagPROPVARIANT@@P6AJPEAU1@@Z$1?PropVariantClear@@YAJ0@ZP6AX0@Z$1?PropVariantInit@@YAX0@Z@wil@@00@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetEndpointInfo@EndpointInfo@@QEAAJPEBG00K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CConstraintModel::GetEndpointInformationFromId(
        CConstraintModel *this,
        struct IMMDevice *a2,
        struct EndpointInfo *a3)
{
  struct IMMDeviceVtbl *lpVtbl; // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 (__fastcall *v9)(_QWORD, _QWORD, __int64 *); // rdi
  __int64 v10; // r9
  __int64 (__fastcall *v11)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64 *); // rdi
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, _WORD **); // rdi
  __int64 v17; // rcx
  const unsigned __int16 *v18; // rdi
  HRESULT (__stdcall *OpenPropertyStore)(IMMDevice *, DWORD, IPropertyStore **); // rbx
  __int64 v20; // rcx
  const unsigned __int16 *bstrVal; // rdx
  int v22; // eax
  int v23; // ebx
  int v24; // edi
  __int64 v26; // rdx
  unsigned int v27; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+48h] [rbp-B8h] BYREF
  __int64 (__fastcall ***v31)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+58h] [rbp-A8h] BYREF
  _WORD *v33; // [rsp+60h] [rbp-A0h] BYREF
  int v34[2]; // [rsp+68h] [rbp-98h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-90h] BYREF
  PROPVARIANT v36; // [rsp+88h] [rbp-78h] BYREF
  PROPVARIANT v37; // [rsp+A0h] [rbp-60h] BYREF
  PROPVARIANT v38; // [rsp+B8h] [rbp-48h] BYREF
  PROPVARIANT v39; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v40; // [rsp+E8h] [rbp-18h] BYREF
  int v41; // [rsp+F8h] [rbp-8h]
  __int128 v42; // [rsp+100h] [rbp+0h] BYREF
  int v43; // [rsp+110h] [rbp+10h]
  __int128 v44; // [rsp+118h] [rbp+18h] BYREF
  int v45; // [rsp+128h] [rbp+28h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v32 = 0LL;
  v31 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v33 = 0LL;
  v28 = 0LL;
  memset(&v39, 0, sizeof(v39));
  v27 = 0;
  lpVtbl = a2->lpVtbl;
  *(_QWORD *)v34 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IMMDevice *, GUID *, __int64, _QWORD, int *))lpVtbl->Activate)(
         a2,
         &GUID_2a07407e_6497_4a18_9787_32f79bd0d98f,
         23LL,
         0LL,
         v34);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 672LL;
LABEL_5:
    v10 = (unsigned int)v6;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\constraintmodel\\lib\\constraintmodel.cpp",
      (const char *)v10);
    goto LABEL_47;
  }
  v9 = *(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(**(_QWORD **)v34 + 32LL);
  v32 = 0LL;
  v6 = v9(*(_QWORD *)v34, 0LL, &v32);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 676LL;
    goto LABEL_5;
  }
  v11 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v32 + 64LL);
  v31 = 0LL;
  v6 = v11(v32, &v31);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 679LL;
    goto LABEL_5;
  }
  v29 = 0LL;
  v6 = (**v31)(v31, &GUID_ae2de0e4_5bca_4f2d_aa46_5d13f8fdb3a9, &v29);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 682LL;
    goto LABEL_5;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v29 + 32LL))(v29, &v27);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 685LL;
    goto LABEL_5;
  }
  v27 = (unsigned __int16)v27;
  v12 = v29;
  v13 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 96LL);
  v14 = v30;
  v30 = 0LL;
  if ( v14 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v6 = v13(v12, &v30);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 689LL;
    goto LABEL_5;
  }
  v15 = v30;
  v16 = *(__int64 (__fastcall **)(__int64, _WORD **))(*(_QWORD *)v30 + 64LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v33,
    0LL);
  v6 = v16(v15, &v33);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 690LL;
    goto LABEL_5;
  }
  v17 = -1LL;
  do
  {
    ++v17;
  }
  while ( v33[v17] );
  while ( v33[v17] != 92 )
  {
    --v17;
  }
  v18 = &v33[v17];
  OpenPropertyStore = a2->lpVtbl->OpenPropertyStore;
  v20 = v28;
  v28 = 0LL;
  if ( v20 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  v6 = ((__int64 (__fastcall *)(struct IMMDevice *, _QWORD, __int64 *))OpenPropertyStore)(a2, 0LL, &v28);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 697LL;
    goto LABEL_5;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, const DEVPROPKEY *, PROPVARIANT *))(*(_QWORD *)v28 + 40LL))(
         v28,
         &DEVPKEY_Device_MatchingDeviceId,
         &v39);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 698LL;
    goto LABEL_5;
  }
  if ( v39.vt && v39.vt != 31 )
  {
    v7 = -2147467259;
    v10 = 2147500037LL;
    v8 = 699LL;
    goto LABEL_6;
  }
  bstrVal = L"LEGACY_HARDWARE";
  if ( v39.hVal.QuadPart )
  {
    bstrVal = v39.bstrVal;
  }
  v6 = EndpointInfo::SetEndpointInfo(a3, bstrVal, 0LL, v18 + 1, v27);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 701LL;
    goto LABEL_5;
  }
  memset(&pvar, 0, sizeof(pvar));
  v22 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v28 + 40LL))(
          v28,
          &PKEY_AudioEndpoint_TopologyPath_ConnectionCount,
          &pvar);
  v7 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      704LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\constraintmodel\\lib\\constraintmodel.cpp",
      (const char *)(unsigned int)v22);
    PropVariantClear(&pvar);
    goto LABEL_47;
  }
  if ( pvar.vt != 19 )
  {
LABEL_46:
    PropVariantClear(&pvar);
    v7 = 0;
    goto LABEL_47;
  }
  memset(&v38, 0, sizeof(v38));
  memset(&v37, 0, sizeof(v37));
  memset(&v36, 0, sizeof(v36));
  v40 = PKEY_AudioEndpoint_TopologyPath_Interfaces;
  v41 = 0;
  v42 = PKEY_AudioEndpoint_TopologyPath_HardwareIds;
  v43 = 0;
  v44 = PKEY_AudioEndpoint_TopologyPath_CompatibleIds;
  v45 = 0;
  v23 = 0;
  if ( !pvar.lVal )
  {
LABEL_45:
    PropVariantClear(&v36);
    PropVariantClear(&v37);
    PropVariantClear(&v38);
    goto LABEL_46;
  }
  while ( 1 )
  {
    v41 = v23;
    v43 = v23;
    v45 = v23;
    v24 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v28 + 40LL))(v28, &v40, &v38);
    if ( v24 < 0 )
    {
      break;
    }
    v24 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v28 + 40LL))(v28, &v42, &v37);
    if ( v24 < 0 )
    {
      v26 = 721LL;
      goto LABEL_52;
    }
    v24 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v28 + 40LL))(v28, &v44, &v36);
    if ( v24 < 0 )
    {
      v26 = 722LL;
      goto LABEL_52;
    }
    v24 = EndpointInfo::AddExtendedTopologyInfo((_TopologyInfo ***)a3, (__int64)&v38, &v37, &v36);
    if ( v24 < 0 )
    {
      v26 = 724LL;
      goto LABEL_52;
    }
    if ( (unsigned int)++v23 >= pvar.lVal )
    {
      goto LABEL_45;
    }
  }
  v26 = 720LL;
LABEL_52:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v26,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\constraintmodel\\lib\\constraintmodel.cpp",
    (const char *)(unsigned int)v24);
  PropVariantClear(&v36);
  PropVariantClear(&v37);
  PropVariantClear(&v38);
  PropVariantClear(&pvar);
  v7 = v24;
LABEL_47:
  PropVariantClear(&v39);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v28);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v33);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v30);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v29);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v31);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v32);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v34);
  return v7;
}
