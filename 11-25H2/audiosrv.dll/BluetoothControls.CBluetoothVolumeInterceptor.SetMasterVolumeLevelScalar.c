/*
 * XREFs of ?SetMasterVolumeLevelScalar@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJMPEBU_GUID@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VBluetoothVolumeAndMute@BluetoothControls@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?HandleSetMasterVolumeLevelScalar@BluetoothVolumeAndMute@BluetoothControls@@QEAAJMPEBU_GUID@@PEAH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetOwner@CBluetoothVolumeInterceptor@BluetoothControls@@AEBAJAEAV?$com_ptr_t@VBluetoothVolumeAndMute@BluetoothControls@@Uerr_exception_policy@wil@@@wil@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BluetoothControls::CBluetoothVolumeInterceptor::SetMasterVolumeLevelScalar(
        BluetoothControls::CBluetoothVolumeInterceptor *this,
        float a2,
        const struct _GUID *a3,
        int *a4)
{
  int Owner; // eax
  unsigned int v7; // ebx
  BluetoothControls::BluetoothVolumeAndMute *v9[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9[0] = 0LL;
  Owner = BluetoothControls::CBluetoothVolumeInterceptor::TryGetOwner((__int64)this, (volatile signed __int32 **)v9);
  v7 = Owner;
  if ( Owner >= 0 )
  {
    v7 = BluetoothControls::BluetoothVolumeAndMute::HandleSetMasterVolumeLevelScalar(v9[0], a2, a3, a4);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      898LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
      (const char *)(unsigned int)Owner);
  }
  wil::com_ptr_t<BluetoothControls::BluetoothVolumeAndMute,wil::err_exception_policy>::~com_ptr_t<BluetoothControls::BluetoothVolumeAndMute,wil::err_exception_policy>((volatile signed __int32 **)v9);
  return v7;
}
