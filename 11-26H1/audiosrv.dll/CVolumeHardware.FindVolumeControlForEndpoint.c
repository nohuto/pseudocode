/*
 * XREFs of ?FindVolumeControlForEndpoint@CVolumeHardware@@IEAAJPEAUIMMDevice@@PEAV?$unique_ptr@UVolumeControlData@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@Z
 * Callers:
 *     ?Initialize_old@CVolumeHardware@@AEAAJPEAUIMMDevice@@PEAUIPartsList@@@Z
 *     _lambda_ebe2282181f4e2159926b1d117e17408_::operator()
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2@@@details@wil@@QEAA_NXZ
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_4aaa46c46049f8f8ae12df03880025d1_::operator()
 *     WPP_SF_q
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CVolumeHardware::FindVolumeControlForEndpoint(__int64 a1, struct IMMDevice *a2, void **a3)
{
  struct IMMDeviceVtbl *lpVtbl; // rax
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  BYTE *pData; // rdi
  HRESULT (__stdcall *GetDevice)(IMMDeviceEnumerator *, LPCWSTR, IMMDevice **); // rbx
  int v13; // eax
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v18[2]; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 *v21; // [rsp+98h] [rbp+38h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+48h] BYREF

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::GetImpl'::`2'::impl)
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x21u, (__int64)&WPP_3b72e15564de36f59b0569cc756e489b_Traceguids, a1);
  }
  if ( !a2 )
  {
    return 2147500035LL;
  }
  lpVtbl = a2->lpVtbl;
  v17 = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IMMDevice *, _QWORD, __int64 *))lpVtbl->OpenPropertyStore)(a2, 0LL, &v17);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1415LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
      (const char *)(unsigned int)v8);
LABEL_34:
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v17);
    return v9;
  }
  memset(&pvar, 0, sizeof(pvar));
  v10 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v17 + 40LL))(
          v17,
          &PKEY_Endpoint_HasHardwareVolume,
          &pvar);
  v9 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1418LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
      (const char *)(unsigned int)v10);
LABEL_33:
    PropVariantClear(&pvar);
    goto LABEL_34;
  }
  if ( pvar.vt == 65 && pvar.lVal == 524 && (pData = pvar.bstrblobVal.pData) != 0LL && *pvar.cal.pElems )
  {
    if ( a3 )
    {
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        a3,
        pvar.bstrblobVal.pData);
      memset(&pvar, 0, sizeof(pvar));
    }
    v21 = 0LL;
    GetDevice = g_DeviceEnumerator->lpVtbl->GetDevice;
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v21);
    v13 = ((__int64 (__fastcall *)(struct IMMDeviceEnumerator *, BYTE *, __int64 **))GetDevice)(
            g_DeviceEnumerator,
            pData + 4,
            &v21);
    v9 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1439LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
        (const char *)(unsigned int)v13);
LABEL_32:
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v21);
      goto LABEL_33;
    }
    v22 = 0LL;
    v14 = *v21;
    v22 = 0LL;
    v15 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64))(v14 + 24))(
            v21,
            &GUID_2a07407e_6497_4a18_9787_32f79bd0d98f,
            23LL);
    v9 = v15;
    if ( v15 < 0 )
    {
      v16 = 1442LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
        (const char *)(unsigned int)v15);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v22);
      goto LABEL_32;
    }
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v22 + 56LL))(
            v22,
            *(unsigned int *)pData,
            a1 + 248);
    v9 = v15;
    if ( v15 < 0 )
    {
      v16 = 1444LL;
      goto LABEL_31;
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::GetImpl'::`2'::impl)
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x22u, (__int64)&WPP_3b72e15564de36f59b0569cc756e489b_Traceguids, a1);
    }
    v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, __int64))(**(_QWORD **)(a1 + 248) + 104LL))(
            *(_QWORD *)(a1 + 248),
            23LL,
            &GUID_7fb7b48f_531d_44a2_bcb3_5ad5a134b3dc,
            a1 + 256);
    v9 = v15;
    if ( v15 < 0 )
    {
      v16 = 1450LL;
      goto LABEL_31;
    }
    v18[0] = &v21;
    v18[1] = a1;
    lambda_4aaa46c46049f8f8ae12df03880025d1_::operator()((__int64)v18);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v22);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v21);
    PropVariantClear(&pvar);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v17);
    return 0LL;
  }
  else
  {
    PropVariantClear(&pvar);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v17);
    return 2147943568LL;
  }
}
