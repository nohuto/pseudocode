/*
 * XREFs of _lambda_8ad6bbd6e85f4bb30e17d126cf47ee8e_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_8ad6bbd6e85f4bb30e17d126cf47ee8e__void_::_Do_call
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddEndpointToCompatibleList@BluetoothBroadcastProvider@@AEAAJPEBGPEA_N@Z
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?GetEndpointProperties@BluetoothBroadcastProvider@@AEAAJPEBGPEAPEAUIPropertyStore@@PEAW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Z
 *     ?NotifyMulticastManager@BluetoothBroadcastProvider@@AEAAXXZ
 *     ?OnBluetoothRenderEndpointActivation@BluetoothBroadcastProvider@@AEAAJPEBGPEAUIPropertyStore@@PEA_N@Z
 *     ?OnBluetoothRenderEndpointInactivation@BluetoothBroadcastProvider@@AEAAJPEBGPEAUIPropertyStore@@PEA_N@Z
 *     ?RemoveEndpointFromCompatibleList@BluetoothBroadcastProvider@@AEAAJPEBGPEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_8ad6bbd6e85f4bb30e17d126cf47ee8e_::operator()(__int64 a1)
{
  const unsigned __int16 *v2; // rax
  BluetoothBroadcastProvider *v3; // rcx
  int EndpointProperties; // eax
  unsigned int v5; // ebx
  char *v6; // rax
  struct IPropertyStore *v7; // r8
  BluetoothBroadcastProvider *v8; // rcx
  int v9; // eax
  char v10; // r15
  __int64 v11; // rbx
  HRESULT v12; // eax
  HRESULT v13; // r14d
  int v14; // eax
  BluetoothBroadcastProvider *v15; // rbx
  char *v16; // rax
  int v17; // eax
  int v18; // esi
  bool v20; // [rsp+20h] [rbp-50h] BYREF
  struct IPropertyStore *v21; // [rsp+28h] [rbp-48h] BYREF
  __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 v22; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-38h] BYREF
  CLSID pclsid; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v20 = 0;
  v22 = eRender;
  v21 = 0LL;
  v2 = (const unsigned __int16 *)std::wstring::c_str(*(_QWORD *)(a1 + 8));
  EndpointProperties = BluetoothBroadcastProvider::GetEndpointProperties(v3, v2, &v21, &v22);
  v5 = EndpointProperties;
  if ( EndpointProperties < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      271LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btbroadcastprovider.cpp",
      (const char *)(unsigned int)EndpointProperties);
LABEL_27:
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v21);
    return v5;
  }
  if ( v22 )
  {
    v5 = 0;
    goto LABEL_27;
  }
  memset(&pvar, 0, sizeof(pvar));
  ((void (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))v21->lpVtbl->GetValue)(
    v21,
    &PKEY_Endpoint_IsBluetooth,
    &pvar);
  if ( pvar.vt == 11 && pvar.iVal == -1 )
  {
    PropVariantClear(&pvar);
    v6 = (char *)std::wstring::c_str(*(_QWORD *)(a1 + 8));
    v8 = *(BluetoothBroadcastProvider **)(a1 + 32);
    if ( *(_BYTE *)(a1 + 24) )
    {
      v9 = BluetoothBroadcastProvider::OnBluetoothRenderEndpointActivation(v8, v6, v21, &v20);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          271LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btbroadcastprovider.cpp",
          (const char *)(unsigned int)v9);
      }
      v10 = 0;
      memset(&pvar, 0, sizeof(pvar));
      ((void (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, PROPVARIANT *))v21->lpVtbl->GetValue)(
        v21,
        &PKEY_Multicast_CompatibleProviders,
        &pvar);
      if ( pvar.vt == 4127 )
      {
        v11 = 0LL;
        if ( pvar.lVal )
        {
          while ( 1 )
          {
            pclsid = 0LL;
            v12 = CLSIDFromString(*(LPCOLESTR *)&pvar.bstrblobVal.pData[8 * v11], &pclsid);
            v13 = v12;
            if ( v12 < 0 )
            {
              break;
            }
            if ( *(_QWORD *)&pclsid.Data1 == (_QWORD)BLUETOOTH_AUDIO_BROADCAST_PROVIDER
              && *(_QWORD *)pclsid.Data4 == _mm_srli_si128((__m128i)BLUETOOTH_AUDIO_BROADCAST_PROVIDER, 8).m128i_u64[0] )
            {
              v10 = 1;
              goto LABEL_16;
            }
            v11 = (unsigned int)(v11 + 1);
            if ( (unsigned int)v11 >= pvar.lVal )
            {
              goto LABEL_16;
            }
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            271LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btbroadcastprovider.cpp",
            (const char *)(unsigned int)v12);
          PropVariantClear(&pvar);
          v5 = v13;
          goto LABEL_27;
        }
      }
LABEL_16:
      PropVariantClear(&pvar);
    }
    else
    {
      v14 = BluetoothBroadcastProvider::OnBluetoothRenderEndpointInactivation(v8, (void **)v6, v7, &v20);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          271LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btbroadcastprovider.cpp",
          (const char *)(unsigned int)v14);
      }
      v10 = 0;
    }
    v15 = *(BluetoothBroadcastProvider **)a1;
    v16 = (char *)std::wstring::c_str(*(_QWORD *)(a1 + 8));
    if ( v10 )
    {
      v17 = BluetoothBroadcastProvider::AddEndpointToCompatibleList(v15, v16, &v20);
    }
    else
    {
      v17 = BluetoothBroadcastProvider::RemoveEndpointFromCompatibleList(v15, (void **)v16, &v20);
    }
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        271LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btbroadcastprovider.cpp",
        (const char *)(unsigned int)v17);
      v5 = v18;
      goto LABEL_27;
    }
    if ( v20 )
    {
      if ( *((_BYTE *)v15 + 16) )
      {
        BluetoothBroadcastProvider::NotifyMulticastManager(v15);
      }
    }
  }
  else
  {
    PropVariantClear(&pvar);
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v21);
  return 0LL;
}
