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
  struct IMuteControlHandler *RealControl; // rax
  const char *v24; // r9
  __int64 result; // rax
  int v26; // [rsp+20h] [rbp-A8h]
  __int128 v27; // [rsp+28h] [rbp-A0h] BYREF
  __int64 v28[2]; // [rsp+38h] [rbp-90h] BYREF
  char v29; // [rsp+48h] [rbp-80h]
  PROPVARIANT pvar; // [rsp+50h] [rbp-78h] BYREF
  void **v31; // [rsp+68h] [rbp-60h] BYREF
  struct IControlChangeNotifyVtbl *v32; // [rsp+70h] [rbp-58h]
  __int128 v33; // [rsp+78h] [rbp-50h]
  void ***v34; // [rsp+A0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  struct IControlChangeNotifyVtbl *v36; // [rsp+D0h] [rbp+8h] BYREF
  __int64 v37; // [rsp+E8h] [rbp+20h] BYREF
  va_list va; // [rsp+E8h] [rbp+20h]
  va_list va1; // [rsp+F0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v37 = va_arg(va1, _QWORD);
  v3 = v37;
  LOBYTE(a1[3].Release) = 1;
  try
  {
    BluetoothControls::BluetoothControl<IMuteControlHandler,BluetoothControls::BluetoothMute>::CommonInitialize(
      (__int64)a1,
      (__int64 *)a2);
    memset(&pvar, 0, sizeof(pvar));
    lpVtbl = a2->lpVtbl;
    v28[0] = 0LL;
    v8 = ((__int64 (__fastcall *)(struct IMMDevice *, _QWORD, __int64 *))lpVtbl->OpenPropertyStore)(a2, 0LL, v28);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        225LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)v8,
        v26);
    }
    v9 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v28[0] + 40LL))(
           v28[0],
           &PKEY_Endpoint_LinkedBluetoothEndpoint,
           &pvar);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        226LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)v9,
        v26);
    }
    if ( (int)BluetoothControls::TryGetResourceManager((unsigned __int16 *)&a1[1].Release, (__int64 *)&a1[4].AddRef) >= 0 )
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableNewHfpSwitchNotification>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableNewHfpSwitchNotification>::GetImpl'::`2'::impl);
      p_OnNotify = (struct IControlChangeNotify *)&a1[4].OnNotify;
      AddRef = (struct IControlChangeNotifyVtbl *)a1[4].AddRef;
      LODWORD(v36) = 0;
      v26 = (int)a1;
      v14 = IsEnabled == 0;
      QueryInterface = AddRef->QueryInterface;
      if ( v14 )
      {
        std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(&v27, p_OnNotify, v11, *((_QWORD *)QueryInterface + 3));
        v31 = &std::_Func_impl_no_alloc<_lambda_d59dcad96ba54600a1284eacbd3c7034_,void,bool>::`vftable';
        v32 = a1;
        v33 = v27;
        v27 = 0LL;
        v34 = &v31;
        v21 = v19(v20, &v31, &v36);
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
        std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(&v27, p_OnNotify, v11, *((_QWORD *)QueryInterface + 5));
        v31 = &std::_Func_impl_no_alloc<_lambda_eb7a3b5b11052349d6949419e1210a70_,void,>::`vftable';
        v32 = a1;
        v33 = v27;
        v27 = 0LL;
        v34 = &v31;
        v18 = v16(v17, &v31, &v36);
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
      BYTE4(v36) = 1;
      a1[4].Release = (ULONG (__stdcall *)(IControlChangeNotify *))v36;
    }
    v28[1] = (__int64)a1;
    v29 = 1;
    if ( pvar.vt == 31 )
    {
      v36 = a1;
      wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&a1[3].AddRef);
      v22 = Microsoft::WRL::Details::MakeAndInitialize<BluetoothControls::BluetoothMute,BluetoothControls::BluetoothMute,unsigned short * &,BluetoothControls::BluetoothMute *,IControlChangeNotify * &>(
              (struct IControlChangeNotify **)&a1[3].AddRef,
              &pvar.bstrVal,
              &v36,
              (__int64 *)va);
      if ( v22 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          274LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
          (const char *)(unsigned int)v22,
          v26);
      }
    }
    LOBYTE(v27) = 1;
    RealControl = BluetoothControls::BluetoothMute::MakeRealControl(a2, a3, (struct IPartsList **)a1);
    wil::com_ptr_t<IMuteControlHandler,wil::err_exception_policy>::operator=(
      (__int64 *)&a1[3].OnNotify,
      (__int64)RealControl);
    wil::com_ptr_t<IMuteControlHandler,wil::err_exception_policy>::operator=((__int64 *)&a1[4], v3);
    PropVariantClear(&pvar);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(v28);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v36) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x126,
                     (unsigned int)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
                     v24);
    return (unsigned int)v36;
  }
  return result;
}
