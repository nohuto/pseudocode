/*
 * XREFs of ?RuntimeClassInitialize@BluetoothVolumeAndMute@BluetoothControls@@QEAAJPEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VBluetoothVolumeAndMute@BluetoothControls@@V12@AEAPEAUIMMDevice@@AEAPEBGAEAPEAUIControlChangeNotify@@@Details@WRL@Microsoft@@YAJPEAPEAVBluetoothVolumeAndMute@BluetoothControls@@AEAPEAUIMMDevice@@AEAPEBGAEAPEAUIControlChangeNotify@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCNotifyProxy@BluetoothControls@@UIControlChangeNotify@@PEAVBluetoothVolumeAndMute@2@P842@EAAJKPEBU_GUID@@@Z@Details@WRL@Microsoft@@YAJPEAPEAUIControlChangeNotify@@$$QEAPEAVBluetoothVolumeAndMute@BluetoothControls@@$$QEAP845@EAAJKPEBU_GUID@@@Z@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??0?$event_watcher_t@V?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA@$$QEAV?$function@$$A6AXXZ@wistd@@@Z
 *     ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$function@$$A6AXAEBW4BluetoothLEAudioSupportedState@Internal@Audio@Bluetooth@Microsoft@@@Z@wistd@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VIMuteControlHandler@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAVIMuteControlHandler@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50650673@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61512500@@@details@wil@@QEAA_NXZ
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUevent_watcher_state@23@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     BluetoothControls::CreateRealControls
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall BluetoothControls::BluetoothVolumeAndMute::RuntimeClassInitialize(
        BluetoothControls::BluetoothVolumeAndMute *this,
        struct IMMDevice *a2,
        unsigned __int16 *a3,
        struct IControlChangeNotify *a4)
{
  HRESULT (__stdcall *GetId)(IMMDevice *, LPWSTR *); // rbx
  int v7; // eax
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax
  int v13; // eax
  struct IMMDeviceVtbl *lpVtbl; // rax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  struct AudioSrvTelemetryProvider *v20; // rax
  _DWORD *v21; // rbx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r8
  struct wil::details::event_watcher_state *v25; // rdx
  const char *v26; // r9
  __int64 result; // rax
  int v28; // [rsp+20h] [rbp-168h]
  int v29[2]; // [rsp+40h] [rbp-148h] BYREF
  __int128 v30; // [rsp+50h] [rbp-138h] BYREF
  wil::details *v31; // [rsp+60h] [rbp-128h] BYREF
  __int64 v32; // [rsp+68h] [rbp-120h] BYREF
  __int64 v33; // [rsp+70h] [rbp-118h] BYREF
  _WORD *v34; // [rsp+78h] [rbp-110h] BYREF
  unsigned __int16 *v35; // [rsp+80h] [rbp-108h] BYREF
  PROPVARIANT pvar; // [rsp+88h] [rbp-100h] BYREF
  const WCHAR *v37; // [rsp+A0h] [rbp-E8h] BYREF
  struct IControlChangeNotify *v38; // [rsp+A8h] [rbp-E0h]
  _QWORD v39[3]; // [rsp+B0h] [rbp-D8h] BYREF
  _BYTE v40[8]; // [rsp+C8h] [rbp-C0h] BYREF
  _QWORD v41[14]; // [rsp+D0h] [rbp-B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v38 = a4;
  v35 = a3;
  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_50650673>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50650673>::GetImpl'::`2'::impl);
    v34 = 0LL;
    GetId = a2->lpVtbl->GetId;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v34,
      0LL);
    v7 = ((__int64 (__fastcall *)(struct IMMDevice *, _WORD **))GetId)(a2, &v34);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1381LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)v7,
        v28);
    }
    v8 = -1LL;
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( v34[v9] );
    std::wstring::assign((__int64)this + 48, v34, v9);
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61512500>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61512500>::GetImpl'::`2'::impl)
      && **((_DWORD **)AudioSrvTelemetryProvider::Instance() + 1) > 4u )
    {
      *(_QWORD *)v29 = std::wstring::c_str((__int64)this + 48);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        v10,
        byte_1801A574B,
        v10,
        v11,
        (const WCHAR **)v29);
    }
    v33 = 0LL;
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(&v33);
    v12 = ((__int64 (__fastcall *)(struct IMMDevice *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
            a2,
            &GUID_1be09788_6894_4089_8586_9a2a6c265ac5,
            &v33);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1397LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)v12,
        v28);
    }
    v13 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v33 + 24LL))(v33, (char *)this + 80);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1398LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)v13,
        v28);
    }
    memset(&pvar, 0, sizeof(pvar));
    lpVtbl = a2->lpVtbl;
    v32 = 0LL;
    v15 = ((__int64 (__fastcall *)(struct IMMDevice *, _QWORD, __int64 *))lpVtbl->OpenPropertyStore)(a2, 0LL, &v32);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1402LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)v15,
        v28);
    }
    v16 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v32 + 40LL))(
            v32,
            &PKEY_Device_FriendlyName,
            &pvar);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1404LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)v16,
        v28);
    }
    if ( pvar.vt == 31 )
    {
      do
      {
        ++v8;
      }
      while ( *(_WORD *)(pvar.hVal.QuadPart + 2 * v8) );
      std::wstring::assign((__int64)this + 16, pvar.puuid, v8);
    }
    v17 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v32 + 40LL))(
            v32,
            &PKEY_Endpoint_CustomResourceManagerContext,
            &pvar);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1410LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)v17,
        v28);
    }
    if ( pvar.vt == 72 )
    {
      *(_OWORD *)((char *)this + 84) = *(_OWORD *)pvar.hVal.QuadPart;
    }
    *(_QWORD *)&v30 = BluetoothControls::BluetoothVolumeAndMute::OnMuteNotify;
    DWORD2(v30) = 0;
    *(_QWORD *)v29 = this;
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)this + 14);
    v18 = Microsoft::WRL::Details::MakeAndInitialize<BluetoothControls::CNotifyProxy,IControlChangeNotify,BluetoothControls::BluetoothVolumeAndMute *,long (BluetoothControls::BluetoothVolumeAndMute::*)(unsigned long,_GUID const *)>(
            (__int64 *)this + 14,
            v29,
            &v30);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1417LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)v18,
        v28);
    }
    *(_QWORD *)&v30 = BluetoothControls::BluetoothVolumeAndMute::OnMuteNotify;
    DWORD2(v30) = 0;
    *(_QWORD *)v29 = this;
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)this + 15);
    v19 = Microsoft::WRL::Details::MakeAndInitialize<BluetoothControls::CNotifyProxy,IControlChangeNotify,BluetoothControls::BluetoothVolumeAndMute *,long (BluetoothControls::BluetoothVolumeAndMute::*)(unsigned long,_GUID const *)>(
            (__int64 *)this + 15,
            v29,
            &v30);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1419LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)v19,
        v28);
    }
    BluetoothControls::CreateRealControls(
      a2,
      v35,
      *((struct IPartsList ***)this + 14),
      *((struct IControlChangeNotify **)this + 15),
      (struct IVolumeControlHandler **)this + 16,
      (struct IMuteControlHandler ***)this + 17);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61512500>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61512500>::GetImpl'::`2'::impl) )
    {
      v20 = AudioSrvTelemetryProvider::Instance();
      v21 = (_DWORD *)*((_QWORD *)v20 + 1);
      if ( *v21 > 4u && tlgKeywordOn(*((_QWORD *)v20 + 1), 0x400000000002LL) )
      {
        LODWORD(v35) = (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 17) + 64LL))(*((_QWORD *)this + 17)) == 0;
        v29[0] = (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 64LL))(*((_QWORD *)this + 16)) == 0;
        v37 = (const WCHAR *)std::wstring::c_str((__int64)this + 48);
        *(_QWORD *)&v30 = 33556480LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)v21,
          byte_1801A56B4,
          v22,
          v23,
          (__int64)&v30,
          &v37,
          (__int64)v29,
          (__int64)&v35);
      }
    }
    std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(v39, (_QWORD *)this + 18);
    v41[0] = &off_180175CA0;
    v41[1] = v39[0];
    v41[2] = v39[1];
    v41[3] = this;
    v41[13] = v41;
    wil::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>(
      &v31,
      (__int64)v40,
      v24);
    if ( (wil::details **)((char *)this + 160) != &v31 )
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>::reset(
        (wil::details **)this + 20,
        v31);
      v31 = 0LL;
    }
    wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>(
      &v31,
      v25);
    wistd::function<void (enum Microsoft::Bluetooth::Audio::Internal::BluetoothLEAudioSupportedState const &)>::~function<void (enum Microsoft::Bluetooth::Audio::Internal::BluetoothLEAudioSupportedState const &)>((__int64)v40);
    wil::com_ptr_t<IMuteControlHandler,wil::err_exception_policy>::operator=(
      (struct IControlChangeNotifyVtbl *)((char *)this + 104),
      v38);
    PropVariantClear(&pvar);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v32);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v33);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v34);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5A9,
                           (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
                           v26);
  }
  return result;
}
