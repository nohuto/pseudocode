/*
 * XREFs of ?RuntimeClassInitialize@?$BluetoothControl@VIMuteControlHandler@@VBluetoothMute@BluetoothControls@@@BluetoothControls@@QEAAJPEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VBluetoothMute@BluetoothControls@@VIMuteControlHandler@@AEAPEAUIMMDevice@@AEAPEBGAEAPEAUIControlChangeNotify@@@Details@WRL@Microsoft@@YAJPEAPEAVIMuteControlHandler@@AEAPEAUIMMDevice@@AEAPEBGAEAPEAUIControlChangeNotify@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VBluetoothMute@BluetoothControls@@V12@AEAPEAGPEAV12@AEAPEAUIControlChangeNotify@@@Details@WRL@Microsoft@@YAJPEAPEAVBluetoothMute@BluetoothControls@@AEAPEAG$$QEAPEAV34@AEAPEAUIControlChangeNotify@@@Z
 *     ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VIMuteControlHandler@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAVIMuteControlHandler@@@Z
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CommonInitialize@?$BluetoothControl@VIMuteControlHandler@@VBluetoothMute@BluetoothControls@@@BluetoothControls@@AEAAXPEAUIMMDevice@@@Z
 *     ?MakeRealControl@BluetoothMute@BluetoothControls@@SAPEAVIMuteControlHandler@@PEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?TryGetResourceManager@BluetoothControls@@YAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$com_ptr_t@UIBtAudioResourceManager@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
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
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 (__fastcall *v12)(__int64, _QWORD *, struct IControlChangeNotifyVtbl **); // r9
  __int64 v13; // r10
  int v14; // eax
  int v15; // eax
  struct IMuteControlHandler *RealControl; // rax
  const char *v17; // r9
  __int64 result; // rax
  __int64 v19; // [rsp+20h] [rbp-A8h] BYREF
  struct IControlChangeNotifyVtbl *v20; // [rsp+28h] [rbp-A0h]
  __int128 v21; // [rsp+30h] [rbp-98h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-88h] BYREF
  struct IControlChangeNotifyVtbl *v23; // [rsp+58h] [rbp-70h]
  char v24; // [rsp+60h] [rbp-68h]
  _QWORD v25[2]; // [rsp+68h] [rbp-60h] BYREF
  __int128 v26; // [rsp+78h] [rbp-50h]
  _QWORD *v27; // [rsp+A0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  struct IControlChangeNotifyVtbl *v29; // [rsp+D0h] [rbp+8h] BYREF
  __int64 v30; // [rsp+E8h] [rbp+20h] BYREF
  va_list va; // [rsp+E8h] [rbp+20h]
  va_list va1; // [rsp+F0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v30 = va_arg(va1, _QWORD);
  v3 = v30;
  LOBYTE(a1[3].Release) = 1;
  try
  {
    BluetoothControls::BluetoothControl<IMuteControlHandler,BluetoothControls::BluetoothMute>::CommonInitialize(
      (__int64)a1,
      (__int64 *)a2);
    memset(&pvar, 0, sizeof(pvar));
    lpVtbl = a2->lpVtbl;
    v19 = 0LL;
    v8 = ((__int64 (__fastcall *)(struct IMMDevice *, _QWORD, __int64 *))lpVtbl->OpenPropertyStore)(a2, 0LL, &v19);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        221LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)v8,
        v19);
    }
    v9 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v19 + 40LL))(
           v19,
           &PKEY_Endpoint_LinkedBluetoothEndpoint,
           &pvar);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        222LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)v9,
        v19);
    }
    if ( (int)BluetoothControls::TryGetResourceManager((__int64)&a1[1].Release, (__int64 *)&a1[4].AddRef) >= 0 )
    {
      LODWORD(v29) = 0;
      v11 = *(_QWORD *)(*(_QWORD *)a1[4].AddRef + 24LL);
      v20 = a1;
      std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(&v21, &a1[4].OnNotify, v10, v11);
      v25[0] = &std::_Func_impl_no_alloc<_lambda_3e1ff0a98963701902c505d3347bb599_,void,>::`vftable';
      v25[1] = v20;
      v26 = v21;
      v21 = 0LL;
      v27 = v25;
      v14 = v12(v13, v25, &v29);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          233LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
          (const char *)(unsigned int)v14,
          v19);
      }
      BYTE4(v29) = 1;
      a1[4].Release = (ULONG (__stdcall *)(IControlChangeNotify *))v29;
    }
    v23 = a1;
    v24 = 1;
    if ( pvar.vt == 31 )
    {
      v29 = a1;
      wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&a1[3].AddRef);
      v15 = Microsoft::WRL::Details::MakeAndInitialize<BluetoothControls::BluetoothMute,BluetoothControls::BluetoothMute,unsigned short * &,BluetoothControls::BluetoothMute *,IControlChangeNotify * &>(
              (struct IControlChangeNotify **)&a1[3].AddRef,
              &pvar.bstrVal,
              &v29,
              (__int64 *)va);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          248LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
          (const char *)(unsigned int)v15,
          v19);
      }
    }
    v20 = a1;
    LOBYTE(v21) = 1;
    RealControl = BluetoothControls::BluetoothMute::MakeRealControl(a2, a3, (struct IPartsList **)a1);
    wil::com_ptr_t<IMuteControlHandler,wil::err_exception_policy>::operator=(
      (__int64 *)&a1[3].OnNotify,
      (__int64)RealControl);
    wil::com_ptr_t<IMuteControlHandler,wil::err_exception_policy>::operator=((__int64 *)&a1[4], v3);
    PropVariantClear(&pvar);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v19);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v29) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x10C,
                     (unsigned int)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
                     v17);
    return (unsigned int)v29;
  }
  return result;
}
