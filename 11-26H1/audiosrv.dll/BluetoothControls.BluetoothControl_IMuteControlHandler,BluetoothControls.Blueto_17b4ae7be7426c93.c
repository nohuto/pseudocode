/*
 * XREFs of ?RuntimeClassInitialize@?$BluetoothControl@VIMuteControlHandler@@VBluetoothMute@BluetoothControls@@@BluetoothControls@@QEAAJPEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VBluetoothMute@BluetoothControls@@VIMuteControlHandler@@AEAPEAUIMMDevice@@AEAPEBGAEAPEAUIControlChangeNotify@@@Details@WRL@Microsoft@@YAJPEAPEAVIMuteControlHandler@@AEAPEAUIMMDevice@@AEAPEBGAEAPEAUIControlChangeNotify@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VBluetoothMute@BluetoothControls@@V12@AEAPEAGPEAV12@AEAPEAUIControlChangeNotify@@@Details@WRL@Microsoft@@YAJPEAPEAVBluetoothMute@BluetoothControls@@AEAPEAG$$QEAPEAV34@AEAPEAUIControlChangeNotify@@@Z
 *     ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VIMuteControlHandler@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAVIMuteControlHandler@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableNewHfpSwitchNotification@@@details@wil@@QEAA_NXZ
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CommonInitialize@?$BluetoothControl@VIMuteControlHandler@@VBluetoothMute@BluetoothControls@@@BluetoothControls@@AEAAXPEAUIMMDevice@@@Z
 *     ?MakeRealControl@BluetoothMute@BluetoothControls@@SAPEAVIMuteControlHandler@@PEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?TryGetResourceManager@BluetoothControls@@YAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$com_ptr_t@UIBtAudioResourceManager@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 BluetoothControls::BluetoothControl<IMuteControlHandler,BluetoothControls::BluetoothMute>::RuntimeClassInitialize(
        struct IControlChangeNotifyVtbl *a1,
        struct IMMDevice *a2,
        unsigned __int16 *a3,
        ...)
{
  struct IControlChangeNotify *v3; // r14
  struct IMMDeviceVtbl *lpVtbl; // rax
  int v8; // eax
  int v9; // eax
  char IsEnabled; // al
  HRESULT (__stdcall **p_OnNotify)(IControlChangeNotify *, DWORD, LPCGUID); // rdx
  __int64 (__fastcall *v12)(__int64, void ***, struct IControlChangeNotifyVtbl **); // r9
  __int64 v13; // r10
  int v14; // eax
  __int64 (__fastcall *v15)(__int64, void ***, struct IControlChangeNotifyVtbl **); // r9
  __int64 v16; // r10
  int v17; // eax
  int v18; // eax
  struct IControlChangeNotify *RealControl; // rax
  const char *v20; // r9
  __int64 result; // rax
  int v22; // [rsp+20h] [rbp-A8h]
  __int128 v23; // [rsp+28h] [rbp-A0h] BYREF
  __int64 v24[2]; // [rsp+38h] [rbp-90h] BYREF
  char v25; // [rsp+48h] [rbp-80h]
  PROPVARIANT pvar; // [rsp+50h] [rbp-78h] BYREF
  void **v27; // [rsp+68h] [rbp-60h] BYREF
  struct IControlChangeNotifyVtbl *v28; // [rsp+70h] [rbp-58h]
  __int128 v29; // [rsp+78h] [rbp-50h]
  void ***v30; // [rsp+A0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  struct IControlChangeNotifyVtbl *v32; // [rsp+D0h] [rbp+8h] BYREF
  struct IControlChangeNotify *v33; // [rsp+E8h] [rbp+20h] BYREF
  va_list va1; // [rsp+F0h] [rbp+28h] BYREF
  va_list va; // [rsp+E8h] [rbp+20h]

  va_start(va1, a3);
  va_start(va, a3);
  v33 = va_arg(va1, struct IControlChangeNotify *);
  v3 = v33;
  LOBYTE(a1[3].Release) = 1;
  try
  {
    BluetoothControls::BluetoothControl<IMuteControlHandler,BluetoothControls::BluetoothMute>::CommonInitialize(
      (__int64)a1,
      a2);
    memset(&pvar, 0, sizeof(pvar));
    lpVtbl = a2->lpVtbl;
    v24[0] = 0LL;
    v8 = ((__int64 (__fastcall *)(struct IMMDevice *, _QWORD, __int64 *))lpVtbl->OpenPropertyStore)(a2, 0LL, v24);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        225LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)v8,
        v22);
    }
    v9 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v24[0] + 40LL))(
           v24[0],
           &PKEY_Endpoint_LinkedBluetoothEndpoint,
           &pvar);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        226LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)v9,
        v22);
    }
    if ( (int)BluetoothControls::TryGetResourceManager((unsigned __int16 *)&a1[1].Release, (__int64 *)&a1[4].AddRef) >= 0 )
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableNewHfpSwitchNotification>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableNewHfpSwitchNotification>::GetImpl'::`2'::impl);
      p_OnNotify = &a1[4].OnNotify;
      LODWORD(v32) = 0;
      v22 = (int)a1;
      if ( IsEnabled )
      {
        std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(&v23, p_OnNotify);
        v27 = &std::_Func_impl_no_alloc<_lambda_eb7a3b5b11052349d6949419e1210a70_,void,>::`vftable';
        v28 = a1;
        v29 = v23;
        v23 = 0LL;
        v30 = &v27;
        v14 = v12(v13, &v27, &v32);
        if ( v14 < 0 )
        {
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            239LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
            (const char *)(unsigned int)v14,
            (int)a1);
        }
      }
      else
      {
        std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(&v23, p_OnNotify);
        v27 = &std::_Func_impl_no_alloc<_lambda_d59dcad96ba54600a1284eacbd3c7034_,void,bool>::`vftable';
        v28 = a1;
        v29 = v23;
        v23 = 0LL;
        v30 = &v27;
        v17 = v15(v16, &v27, &v32);
        if ( v17 < 0 )
        {
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            251LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
            (const char *)(unsigned int)v17,
            (int)a1);
        }
      }
      BYTE4(v32) = 1;
      a1[4].Release = (ULONG (__stdcall *)(IControlChangeNotify *))v32;
    }
    v24[1] = (__int64)a1;
    v25 = 1;
    if ( pvar.vt == 31 )
    {
      v32 = a1;
      wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&a1[3].AddRef);
      v18 = Microsoft::WRL::Details::MakeAndInitialize<BluetoothControls::BluetoothMute,BluetoothControls::BluetoothMute,unsigned short * &,BluetoothControls::BluetoothMute *,IControlChangeNotify * &>(
              (struct IControlChangeNotify **)&a1[3].AddRef,
              &pvar.bstrVal,
              &v32,
              (__int64 *)va);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          274LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
          (const char *)(unsigned int)v18,
          v22);
      }
    }
    LOBYTE(v23) = 1;
    RealControl = (struct IControlChangeNotify *)BluetoothControls::BluetoothMute::MakeRealControl(
                                                   a2,
                                                   a3,
                                                   (struct IPartsList **)a1);
    wil::com_ptr_t<IMuteControlHandler,wil::err_exception_policy>::operator=(
      (struct IControlChangeNotifyVtbl *)((char *)a1 + 120),
      RealControl);
    wil::com_ptr_t<IMuteControlHandler,wil::err_exception_policy>::operator=(a1 + 4, v3);
    PropVariantClear(&pvar);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(v24);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v32) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x126,
                     (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
                     v20);
    return (unsigned int)v32;
  }
  return result;
}
