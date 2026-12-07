/*
 * XREFs of ??$MakeAndInitialize@VCBluetoothVolumeInterceptor@BluetoothControls@@VIVolumeControlHandler@@PEAVBluetoothVolumeAndMute@2@@Details@WRL@Microsoft@@YAJPEAPEAVIVolumeControlHandler@@$$QEAPEAVBluetoothVolumeAndMute@BluetoothControls@@@Z
 * Callers:
 *     ?MakeAndInitializeVolume@BluetoothControls@@YAJPEAPEAVIVolumeControlHandler@@PEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VIVolumeControlHandler@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VCAudioRenderEndpointChangeDelegator@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??4?$com_ptr_t@VBluetoothVolumeAndMute@BluetoothControls@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAVBluetoothVolumeAndMute@BluetoothControls@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VIVolumeControlHandler@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BluetoothControls::CBluetoothVolumeInterceptor,IVolumeControlHandler,BluetoothControls::BluetoothVolumeAndMute *>(
        volatile signed __int32 ***a1,
        volatile int **a2)
{
  unsigned int v4; // ebx
  volatile signed __int32 **v5; // rax
  volatile signed __int32 **v6; // rdi
  volatile int *v7; // rdx
  const struct _GUID *v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  volatile signed __int32 **v11; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v5 = (volatile signed __int32 **)operator new[](0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  v11 = v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IVolumeControlHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IVolumeControlHandler>((IVolumeControlHandler *)v5);
    *v6 = (volatile signed __int32 *)&BluetoothControls::CBluetoothVolumeInterceptor::`vftable';
    v6[2] = 0LL;
    v11 = 0LL;
    if ( *a2 )
    {
      wil::com_ptr_t<BluetoothControls::BluetoothVolumeAndMute,wil::err_exception_policy>::operator=(v6 + 2, *a2);
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_54b307ed_12d5_4a84_919b_f3ec616b3716, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v8, v8) )
      {
        *a1 = v6;
        (*((void (__fastcall **)(volatile signed __int32 **))*v6 + 1))(v6);
      }
      else
      {
        v4 = -2147467262;
      }
    }
    else
    {
      v4 = -2147467261;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        951LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)0x80004003LL);
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVolumeControlHandler>::Release(
      (__int64)v6,
      v7);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CAudioRenderEndpointChangeDelegator>::~MakeAllocator<CAudioRenderEndpointChangeDelegator>((void **)&v11);
  return v4;
}
