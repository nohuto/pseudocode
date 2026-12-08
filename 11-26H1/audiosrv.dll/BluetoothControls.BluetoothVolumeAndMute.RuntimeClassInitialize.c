/*
 * XREFs of ?RuntimeClassInitialize@BluetoothVolumeAndMute@BluetoothControls@@QEAAJPEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VBluetoothVolumeAndMute@BluetoothControls@@V12@AEAPEAUIMMDevice@@AEAPEBGAEAPEAUIControlChangeNotify@@@Details@WRL@Microsoft@@YAJPEAPEAVBluetoothVolumeAndMute@BluetoothControls@@AEAPEAUIMMDevice@@AEAPEBGAEAPEAUIControlChangeNotify@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCNotifyProxy@BluetoothControls@@UIControlChangeNotify@@PEAVBluetoothVolumeAndMute@2@P842@EAAJKPEBU_GUID@@@Z@Details@WRL@Microsoft@@YAJPEAPEAUIControlChangeNotify@@$$QEAPEAVBluetoothVolumeAndMute@BluetoothControls@@$$QEAP845@EAAJKPEBU_GUID@@@Z@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$function@$$A6AXAEBW4BluetoothLEAudioSupportedState@Internal@Audio@Bluetooth@Microsoft@@@Z@wistd@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VIMuteControlHandler@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAVIMuteControlHandler@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61512500@@@details@wil@@QEAA_NXZ
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?create@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAX$$QEAV?$function@$$A6AXXZ@wistd@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUevent_watcher_state@23@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     BluetoothControls::CreateRealControls
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall BluetoothControls::BluetoothVolumeAndMute::RuntimeClassInitialize(
        BluetoothControls::BluetoothVolumeAndMute *this,
        struct IMMDevice *a2,
        unsigned __int16 *a3,
        struct IControlChangeNotify *a4)
{
  __int64 (*GetId)(void); // rbx
  int v7; // eax
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r8
  const wchar_t *v10; // rbx
  _DWORD *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  const wchar_t *v14; // rax
  int v15; // eax
  int v16; // eax
  struct IMMDeviceVtbl *lpVtbl; // rax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  struct AudioSrvTelemetryProvider *v23; // rax
  _DWORD *v24; // rsi
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // r8
  struct wil::details::event_watcher_state *v28; // rdx
  const char *v29; // r9
  __int64 result; // rax
  int v31; // [rsp+20h] [rbp-158h]
  int v32[2]; // [rsp+40h] [rbp-138h] BYREF
  wil::details *v33; // [rsp+48h] [rbp-130h] BYREF
  __int128 v34[2]; // [rsp+50h] [rbp-128h] BYREF
  __int64 v35; // [rsp+70h] [rbp-108h] BYREF
  __int64 v36; // [rsp+78h] [rbp-100h] BYREF
  _WORD *v37; // [rsp+80h] [rbp-F8h] BYREF
  unsigned __int16 *v38; // [rsp+88h] [rbp-F0h] BYREF
  PROPVARIANT pvar; // [rsp+90h] [rbp-E8h] BYREF
  const wchar_t *v40; // [rsp+A8h] [rbp-D0h] BYREF
  struct IControlChangeNotify *v41; // [rsp+B0h] [rbp-C8h]
  _BYTE v42[8]; // [rsp+B8h] [rbp-C0h] BYREF
  __int64 (__fastcall **v43)(void *); // [rsp+C0h] [rbp-B8h] BYREF
  __int128 v44; // [rsp+C8h] [rbp-B0h]
  BluetoothControls::BluetoothVolumeAndMute *v45; // [rsp+D8h] [rbp-A0h]
  __int64 (__fastcall ***v46)(void *); // [rsp+128h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v41 = a4;
  v38 = a3;
  v37 = 0LL;
  GetId = (__int64 (*)(void))a2->lpVtbl->GetId;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v37,
    0LL);
  try
  {
    v7 = GetId();
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1478LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)v7,
        v31);
    }
    v8 = -1LL;
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( v37[v9] );
    v10 = (const wchar_t *)((char *)this + 48);
    std::wstring::assign((char *)this + 48, v37, v9);
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61512500>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61512500>::GetImpl'::`2'::impl) )
    {
      v11 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
      if ( *v11 > 4u )
      {
        v14 = (const wchar_t *)((char *)this + 48);
        if ( *((_QWORD *)this + 9) > 7uLL )
        {
          v14 = *(const wchar_t **)v10;
        }
        *(_QWORD *)v32 = v14;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          (__int64)v11,
          byte_1801B64AD,
          v12,
          v13,
          (const wchar_t **)v32);
      }
    }
    v36 = 0LL;
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(&v36);
    v15 = ((__int64 (__fastcall *)(struct IMMDevice *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
            a2,
            &GUID_1be09788_6894_4089_8586_9a2a6c265ac5,
            &v36);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1494LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)v15,
        v31);
    }
    v16 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v36 + 24LL))(v36, (char *)this + 80);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1495LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)v16,
        v31);
    }
    memset(&pvar, 0, sizeof(pvar));
    lpVtbl = a2->lpVtbl;
    v35 = 0LL;
    v18 = ((__int64 (__fastcall *)(struct IMMDevice *, _QWORD, __int64 *))lpVtbl->OpenPropertyStore)(a2, 0LL, &v35);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1499LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)v18,
        v31);
    }
    v19 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v35 + 40LL))(
            v35,
            &PKEY_Device_FriendlyName,
            &pvar);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1501LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)v19,
        v31);
    }
    if ( pvar.vt == 31 )
    {
      do
      {
        ++v8;
      }
      while ( *(_WORD *)(pvar.hVal.QuadPart + 2 * v8) );
      std::wstring::assign((char *)this + 16, pvar.puuid, v8);
    }
    v20 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v35 + 40LL))(
            v35,
            &PKEY_Endpoint_CustomResourceManagerContext,
            &pvar);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1507LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)v20,
        v31);
    }
    if ( pvar.vt == 72 )
    {
      *(_OWORD *)((char *)this + 84) = *(_OWORD *)pvar.hVal.QuadPart;
    }
    *(_QWORD *)&v34[0] = BluetoothControls::BluetoothVolumeAndMute::OnMuteNotify;
    DWORD2(v34[0]) = 0;
    *(_QWORD *)v32 = this;
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)this + 14);
    v21 = Microsoft::WRL::Details::MakeAndInitialize<BluetoothControls::CNotifyProxy,IControlChangeNotify,BluetoothControls::BluetoothVolumeAndMute *,long (BluetoothControls::BluetoothVolumeAndMute::*)(unsigned long,_GUID const *)>(
            (__int64 *)this + 14,
            v32,
            v34);
    if ( v21 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1514LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)v21,
        v31);
    }
    *(_QWORD *)&v34[0] = BluetoothControls::BluetoothVolumeAndMute::OnMuteNotify;
    DWORD2(v34[0]) = 0;
    *(_QWORD *)v32 = this;
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)this + 15);
    v22 = Microsoft::WRL::Details::MakeAndInitialize<BluetoothControls::CNotifyProxy,IControlChangeNotify,BluetoothControls::BluetoothVolumeAndMute *,long (BluetoothControls::BluetoothVolumeAndMute::*)(unsigned long,_GUID const *)>(
            (__int64 *)this + 15,
            v32,
            v34);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1516LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)v22,
        v31);
    }
    BluetoothControls::CreateRealControls(
      a2,
      v38,
      *((struct IPartsList ***)this + 14),
      *((struct IControlChangeNotify **)this + 15),
      (struct IVolumeControlHandler **)this + 16,
      (struct IMuteControlHandler ***)this + 17);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61512500>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61512500>::GetImpl'::`2'::impl) )
    {
      v23 = AudioSrvTelemetryProvider::Instance();
      v24 = (_DWORD *)*((_QWORD *)v23 + 1);
      if ( *v24 > 4u && tlgKeywordOn(*((_QWORD *)v23 + 1), 0x400000000002LL) )
      {
        LODWORD(v38) = (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 17) + 64LL))(*((_QWORD *)this + 17)) == 0;
        v32[0] = (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 64LL))(*((_QWORD *)this + 16)) == 0;
        if ( *((_QWORD *)this + 9) > 7uLL )
        {
          v10 = *(const wchar_t **)v10;
        }
        v40 = v10;
        *(_QWORD *)&v34[0] = 33556480LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)v24,
          byte_1801B6416,
          v25,
          v26,
          (__int64)v34,
          &v40,
          (__int64)v32,
          (__int64)&v38);
      }
    }
    std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(v34, (_QWORD *)this + 18);
    v43 = &off_180185BD8;
    v44 = v34[0];
    v45 = this;
    v46 = &v43;
    v33 = 0LL;
    wil::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>::create(
      &v33,
      (__int64)v42,
      v27);
    if ( (wil::details **)((char *)this + 160) != &v33 )
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>::reset(
        (wil::details **)this + 20,
        v33);
      v33 = 0LL;
    }
    wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>(
      &v33,
      v28);
    wistd::function<void (enum Microsoft::Bluetooth::Audio::Internal::BluetoothLEAudioSupportedState const &)>::~function<void (enum Microsoft::Bluetooth::Audio::Internal::BluetoothLEAudioSupportedState const &)>((__int64)v42);
    wil::com_ptr_t<IMuteControlHandler,wil::err_exception_policy>::operator=(
      (struct IControlChangeNotifyVtbl *)((char *)this + 104),
      v41);
    PropVariantClear(&pvar);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v35);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v36);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v37);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x60A,
                           (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
                           v29);
  }
  return result;
}
