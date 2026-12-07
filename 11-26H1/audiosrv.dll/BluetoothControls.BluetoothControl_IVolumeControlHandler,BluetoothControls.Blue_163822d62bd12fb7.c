/*
 * XREFs of ?RuntimeClassInitialize@?$BluetoothControl@VIVolumeControlHandler@@VBluetoothVolume@BluetoothControls@@@BluetoothControls@@QEAAJPEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VBluetoothVolume@BluetoothControls@@VIVolumeControlHandler@@AEAPEAUIMMDevice@@AEAPEBGAEAPEAUIControlChangeNotify@@@Details@WRL@Microsoft@@YAJPEAPEAVIVolumeControlHandler@@AEAPEAUIMMDevice@@AEAPEBGAEAPEAUIControlChangeNotify@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VBluetoothVolume@BluetoothControls@@V12@AEAPEAGPEAV12@AEAPEAUIControlChangeNotify@@@Details@WRL@Microsoft@@YAJPEAPEAVBluetoothVolume@BluetoothControls@@AEAPEAG$$QEAPEAV34@AEAPEAUIControlChangeNotify@@@Z
 *     ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VIMuteControlHandler@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAVIMuteControlHandler@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableNewHfpSwitchNotification@@@details@wil@@QEAA_NXZ
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CommonInitialize@?$BluetoothControl@VIVolumeControlHandler@@VBluetoothVolume@BluetoothControls@@@BluetoothControls@@AEAAXPEAUIMMDevice@@@Z
 *     ?MakeRealControl@BluetoothVolume@BluetoothControls@@SAPEAVIVolumeControlHandler@@PEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?TryGetResourceManager@BluetoothControls@@YAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$com_ptr_t@UIBtAudioResourceManager@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 BluetoothControls::BluetoothControl<IVolumeControlHandler,BluetoothControls::BluetoothVolume>::RuntimeClassInitialize(
        struct IControlChangeNotifyVtbl *a1,
        struct IMMDevice *a2,
        unsigned __int16 *a3,
        ...)
{
  __int64 v3; // r14
  struct IMMDeviceVtbl *lpVtbl; // rax
  int v8; // eax
  int v9; // eax
  char IsEnabled; // al
  __int64 v11; // r8
  struct IControlChangeNotify *p_OnNotify; // rdx
  struct IControlChangeNotifyVtbl *AddRef; // r10
  bool v14; // zf
  HRESULT (__stdcall *QueryInterface)(IControlChangeNotify *, const IID *const, void **); // rax
  __int64 (__fastcall *v16)(__int64, void ***, struct IControlChangeNotifyVtbl **); // r9
  __int64 v17; // r10
  int v18; // eax
  __int64 (__fastcall *v19)(__int64, void ***, struct IControlChangeNotifyVtbl **); // r9
  __int64 v20; // r10
  int v21; // eax
  int v22; // eax
  struct IVolumeControlHandler *RealControl; // rax
  int v25; // [rsp+20h] [rbp-A8h]
  __int128 v26; // [rsp+28h] [rbp-A0h] BYREF
  __int64 v27[2]; // [rsp+38h] [rbp-90h] BYREF
  char v28; // [rsp+48h] [rbp-80h]
  PROPVARIANT pvar; // [rsp+50h] [rbp-78h] BYREF
  void **v30; // [rsp+68h] [rbp-60h] BYREF
  struct IControlChangeNotifyVtbl *v31; // [rsp+70h] [rbp-58h]
  __int128 v32; // [rsp+78h] [rbp-50h]
  void ***v33; // [rsp+A0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  struct IControlChangeNotifyVtbl *v35; // [rsp+D0h] [rbp+8h] BYREF
  __int64 v36; // [rsp+E8h] [rbp+20h] BYREF
  va_list va; // [rsp+E8h] [rbp+20h]
  va_list va1; // [rsp+F0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v36 = va_arg(va1, _QWORD);
  v3 = v36;
  LOBYTE(a1[3].Release) = 1;
  BluetoothControls::BluetoothControl<IVolumeControlHandler,BluetoothControls::BluetoothVolume>::CommonInitialize(
    (__int64)a1,
    (__int64 *)a2);
  memset(&pvar, 0, sizeof(pvar));
  lpVtbl = a2->lpVtbl;
  v27[0] = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IMMDevice *, _QWORD, __int64 *))lpVtbl->OpenPropertyStore)(a2, 0LL, v27);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      225LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
      (const char *)(unsigned int)v8,
      v25);
  }
  v9 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v27[0] + 40LL))(
         v27[0],
         &PKEY_Endpoint_LinkedBluetoothEndpoint,
         &pvar);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      226LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
      (const char *)(unsigned int)v9,
      v25);
  }
  if ( (int)BluetoothControls::TryGetResourceManager((unsigned __int16 *)&a1[1].Release, (__int64 *)&a1[4].AddRef) >= 0 )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableNewHfpSwitchNotification>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableNewHfpSwitchNotification>::GetImpl'::`2'::impl);
    p_OnNotify = (struct IControlChangeNotify *)&a1[4].OnNotify;
    AddRef = (struct IControlChangeNotifyVtbl *)a1[4].AddRef;
    LODWORD(v35) = 0;
    v25 = (int)a1;
    v14 = IsEnabled == 0;
    QueryInterface = AddRef->QueryInterface;
    if ( v14 )
    {
      std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(&v26, p_OnNotify, v11, *((_QWORD *)QueryInterface + 3));
      v30 = &std::_Func_impl_no_alloc<_lambda_0d7505061d5fe897f28fc80eab3d553f_,void,bool>::`vftable';
      v31 = a1;
      v32 = v26;
      v26 = 0LL;
      v33 = &v30;
      v21 = v19(v20, &v30, &v35);
      if ( v21 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          251LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
          (const char *)(unsigned int)v21,
          (int)a1);
      }
    }
    else
    {
      std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(&v26, p_OnNotify, v11, *((_QWORD *)QueryInterface + 5));
      v30 = &std::_Func_impl_no_alloc<_lambda_f54142638d21adc8792a19c40bc87039_,void,>::`vftable';
      v31 = a1;
      v32 = v26;
      v26 = 0LL;
      v33 = &v30;
      v18 = v16(v17, &v30, &v35);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          239LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
          (const char *)(unsigned int)v18,
          (int)a1);
      }
    }
    BYTE4(v35) = 1;
    a1[4].Release = (ULONG (__stdcall *)(IControlChangeNotify *))v35;
  }
  v27[1] = (__int64)a1;
  v28 = 1;
  if ( pvar.vt == 31 )
  {
    v35 = a1;
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&a1[3].AddRef);
    v22 = Microsoft::WRL::Details::MakeAndInitialize<BluetoothControls::BluetoothVolume,BluetoothControls::BluetoothVolume,unsigned short * &,BluetoothControls::BluetoothVolume *,IControlChangeNotify * &>(
            (struct IControlChangeNotify **)&a1[3].AddRef,
            &pvar.bstrVal,
            &v35,
            (__int64 *)va);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        274LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)v22,
        v25);
    }
  }
  LOBYTE(v26) = 1;
  RealControl = BluetoothControls::BluetoothVolume::MakeRealControl(a2, a3, (struct IPartsList **)a1);
  wil::com_ptr_t<IMuteControlHandler,wil::err_exception_policy>::operator=(
    (__int64 *)&a1[3].OnNotify,
    (__int64)RealControl);
  wil::com_ptr_t<IMuteControlHandler,wil::err_exception_policy>::operator=((__int64 *)&a1[4], v3);
  PropVariantClear(&pvar);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(v27);
  return 0LL;
}
