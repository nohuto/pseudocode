/*
 * XREFs of ?TryGetResourceManager@BluetoothControls@@YAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$com_ptr_t@UIBtAudioResourceManager@@Uerr_returncode_policy@wil@@@wil@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@?$BluetoothControl@VIMuteControlHandler@@VBluetoothMute@BluetoothControls@@@BluetoothControls@@QEAAJPEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@@Z
 *     ?RuntimeClassInitialize@?$BluetoothControl@VIVolumeControlHandler@@VBluetoothVolume@BluetoothControls@@@BluetoothControls@@QEAAJPEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?GetEndpointCharacteristics@@YAJPEBGHPEAPEAVCEndpointCharacteristics@@@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetCustomResourceManagerService@CEndpointCharacteristics@@QEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BluetoothControls::TryGetResourceManager(__int64 a1, __int64 *a2)
{
  const unsigned __int16 *v4; // rax
  int EndpointCharacteristics; // eax
  unsigned int v6; // ebx
  int CustomResourceManagerService; // eax
  __int64 v8; // rdx
  __int64 (__fastcall ***v9)(void *, GUID *, __int64 *); // rcx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  void *v13; // [rsp+40h] [rbp+20h] BYREF
  struct CEndpointCharacteristics *v14; // [rsp+48h] [rbp+28h] BYREF

  v14 = 0LL;
  wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v14);
  v4 = (const unsigned __int16 *)std::wstring::c_str(a1);
  EndpointCharacteristics = GetEndpointCharacteristics(v4, 0, &v14);
  v6 = EndpointCharacteristics;
  if ( EndpointCharacteristics >= 0 )
  {
    v13 = 0LL;
    CustomResourceManagerService = CEndpointCharacteristics::TryGetCustomResourceManagerService(
                                     v14,
                                     &GUID_475d74a7_6824_4b91_89be_33d893b255ed,
                                     &v13);
    v6 = CustomResourceManagerService;
    if ( CustomResourceManagerService < 0 )
    {
      v8 = 90LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)CustomResourceManagerService);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v13);
      goto LABEL_15;
    }
    v9 = (__int64 (__fastcall ***)(void *, GUID *, __int64 *))v13;
    if ( !v13 )
    {
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v13);
      v6 = -2147023728;
      goto LABEL_15;
    }
    v10 = *a2;
    *a2 = 0LL;
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      v9 = (__int64 (__fastcall ***)(void *, GUID *, __int64 *))v13;
    }
    if ( v9 )
    {
      CustomResourceManagerService = (**v9)(v9, &GUID_4ce6bc00_16a8_4c2c_9594_85c4c6c48561, a2);
      v6 = CustomResourceManagerService;
      if ( CustomResourceManagerService < 0 )
      {
        v8 = 94LL;
        goto LABEL_5;
      }
    }
    else
    {
      *a2 = 0LL;
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v13);
    v6 = 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    87LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
    (const char *)(unsigned int)EndpointCharacteristics);
LABEL_15:
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v14);
  return v6;
}
