/*
 * XREFs of ?MakeAndInitializeMute@BluetoothControls@@YAJPEAPEAVIMuteControlHandler@@PEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CVolumeStrip@@QEAAJPEBG@Z
 * Callees:
 *     ??$MakeAndInitialize@VBluetoothMute@BluetoothControls@@VIMuteControlHandler@@AEAPEAUIMMDevice@@AEAPEBGAEAPEAUIControlChangeNotify@@@Details@WRL@Microsoft@@YAJPEAPEAVIMuteControlHandler@@AEAPEAUIMMDevice@@AEAPEBGAEAPEAUIControlChangeNotify@@@Z
 *     ??$MakeAndInitialize@VCBluetoothMuteInterceptor@BluetoothControls@@VIMuteControlHandler@@PEAVBluetoothVolumeAndMute@2@@Details@WRL@Microsoft@@YAJPEAPEAVIMuteControlHandler@@$$QEAPEAVBluetoothVolumeAndMute@BluetoothControls@@@Z
 *     ??1?$com_ptr_t@VBluetoothVolumeAndMute@BluetoothControls@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50650673@@@details@wil@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     BluetoothControls::GetOrCreateBluetoothVolumeAndMute
 *     BluetoothControls::IsCaptureEndpoint
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BluetoothControls::MakeAndInitializeMute(
        volatile signed __int32 ***this,
        struct IMMDevice *a2,
        struct IMMDevice *a3,
        struct IControlChangeNotify *a4)
{
  __int64 v8; // rdx
  int IsCaptureEndpoint; // eax
  unsigned int v11; // edi
  int v12; // eax
  bool v13; // [rsp+20h] [rbp-20h] BYREF
  volatile signed __int32 *v14; // [rsp+28h] [rbp-18h] BYREF
  volatile int *v15; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  struct IMMDevice *v17; // [rsp+78h] [rbp+38h] BYREF
  struct IMMDevice *v18; // [rsp+80h] [rbp+40h] BYREF
  struct IControlChangeNotify *v19; // [rsp+88h] [rbp+48h] BYREF

  v19 = a4;
  v18 = a3;
  v17 = a2;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_50650673>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50650673>::GetImpl'::`2'::impl) )
  {
    if ( !this )
    {
      v8 = 2144LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)0x80004003LL);
      return 2147500035LL;
    }
    *this = 0LL;
    if ( !a2 )
    {
      v8 = 2147LL;
      goto LABEL_4;
    }
    if ( !a4 )
    {
      v8 = 2148LL;
      goto LABEL_4;
    }
    v13 = 0;
    IsCaptureEndpoint = BluetoothControls::IsCaptureEndpoint(a2, &v13);
    v11 = IsCaptureEndpoint;
    if ( IsCaptureEndpoint < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2151LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)IsCaptureEndpoint);
      return v11;
    }
    if ( v13 )
    {
      v14 = 0LL;
      v12 = BluetoothControls::GetOrCreateBluetoothVolumeAndMute(a2, (unsigned __int16 *)a3, a4, &v14);
      v11 = v12;
      if ( v12 >= 0 )
      {
        v15 = v14;
        v11 = Microsoft::WRL::Details::MakeAndInitialize<BluetoothControls::CBluetoothMuteInterceptor,IMuteControlHandler,BluetoothControls::BluetoothVolumeAndMute *>(
                this,
                &v15);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2155LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
          (const char *)(unsigned int)v12);
      }
      wil::com_ptr_t<BluetoothControls::BluetoothVolumeAndMute,wil::err_exception_policy>::~com_ptr_t<BluetoothControls::BluetoothVolumeAndMute,wil::err_exception_policy>(&v14);
      return v11;
    }
  }
  return Microsoft::WRL::Details::MakeAndInitialize<BluetoothControls::BluetoothMute,IMuteControlHandler,IMMDevice * &,unsigned short const * &,IControlChangeNotify * &>(
           this,
           &v17,
           (unsigned __int16 **)&v18,
           (__int64 *)&v19);
}
