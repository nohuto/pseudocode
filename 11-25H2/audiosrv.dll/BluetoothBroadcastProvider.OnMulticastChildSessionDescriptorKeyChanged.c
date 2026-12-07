/*
 * XREFs of ?OnMulticastChildSessionDescriptorKeyChanged@BluetoothBroadcastProvider@@AEAAJPEBG@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_ecb2cf2548e45f89af5003e6e524462a__void_::_Do_call
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?AddChildEndpointIdIfNotPresent@BluetoothBroadcastSession@@QEAAJPEBGPEA_N@Z
 *     ?GetEndpointProperties@BluetoothBroadcastProvider@@AEAAJPEBGPEAPEAUIPropertyStore@@PEAW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Z
 *     ?NotifyMulticastManager@BluetoothBroadcastProvider@@AEAAXXZ
 *     ?RemoveChildEndpointId@BluetoothBroadcastSession@@QEAA_NPEBG@Z
 *     ?RetrieveBroadcastSession@BluetoothBroadcastProvider@@AEAAAEAUBluetoothBroadcastSession@@AEBU_GUID@@W4RBS_OPTION@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall BluetoothBroadcastProvider::OnMulticastChildSessionDescriptorKeyChanged(
        BluetoothBroadcastProvider *this,
        unsigned __int16 *a2)
{
  bool v4; // si
  int EndpointProperties; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  int v9; // eax
  unsigned int v10; // ebx
  BYTE *pData; // rsi
  BluetoothBroadcastSession *BroadcastSession; // rax
  const char *v13; // r9
  int v14; // eax
  unsigned int v15; // ebx
  BluetoothBroadcastSession *v16; // r15
  BluetoothBroadcastSession *i; // rbx
  bool v18; // [rsp+20h] [rbp-48h] BYREF
  int v19; // [rsp+24h] [rbp-44h] BYREF
  struct IPropertyStore *v20; // [rsp+28h] [rbp-40h] BYREF
  _RTL_CRITICAL_SECTION *v21; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0LL;
  try
  {
    EndpointProperties = BluetoothBroadcastProvider::GetEndpointProperties(
                           this,
                           a2,
                           &v20,
                           (enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 *)&v19);
    v6 = EndpointProperties;
    if ( EndpointProperties < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        548LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btbroadcastprovider.cpp",
        (const char *)(unsigned int)EndpointProperties);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v20);
      return v6;
    }
    memset(&pvar, 0, sizeof(pvar));
    v9 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))v20->lpVtbl->GetValue)(
           v20,
           &PKEY_Multicast_Child_SessionDescriptor,
           &pvar);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        551LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btbroadcastprovider.cpp",
        (const char *)(unsigned int)v9);
      PropVariantClear(&pvar);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v20);
      return v10;
    }
    if ( pvar.vt == 65 && pvar.lVal == 36 )
    {
      pData = pvar.bstrblobVal.pData;
      if ( *(_OWORD *)(pvar.bstrblobVal.pData + 4) != __PAIR128__(
                                                        _mm_srli_si128((__m128i)BLUETOOTH_AUDIO_BROADCAST_PROVIDER, 8).m128i_u64[0],
                                                        BLUETOOTH_AUDIO_BROADCAST_PROVIDER) )
      {
LABEL_21:
        PropVariantClear(&pvar);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v20);
        return 0LL;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
      v21 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
      BroadcastSession = (BluetoothBroadcastSession *)BluetoothBroadcastProvider::RetrieveBroadcastSession(
                                                        (__int64)this,
                                                        pData + 20);
      v14 = BluetoothBroadcastSession::AddChildEndpointIdIfNotPresent(BroadcastSession, (char *)a2, &v18, v13);
      v15 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          561LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btbroadcastprovider.cpp",
          (const char *)(unsigned int)v14);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v21);
        PropVariantClear(&pvar);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v20);
        return v15;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v21);
      v4 = v18;
    }
    else
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
      v21 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
      v16 = (BluetoothBroadcastSession *)*((_QWORD *)this + 9);
      for ( i = (BluetoothBroadcastSession *)*((_QWORD *)this + 8);
            i != v16;
            i = (BluetoothBroadcastSession *)((char *)i + 48) )
      {
        if ( BluetoothBroadcastSession::RemoveChildEndpointId(i, (void **)a2) )
        {
          v4 = 1;
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v21);
    }
    if ( v4 && *((_BYTE *)this + 16) )
    {
      BluetoothBroadcastProvider::NotifyMulticastManager(this);
    }
    goto LABEL_21;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x248,
                           (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btbroadcastprovider.cpp",
                           v7);
  }
  return result;
}
