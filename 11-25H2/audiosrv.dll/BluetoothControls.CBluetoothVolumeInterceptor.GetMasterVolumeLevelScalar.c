/*
 * XREFs of ?GetMasterVolumeLevelScalar@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VBluetoothVolumeAndMute@BluetoothControls@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?HandleGetMasterVolumeLevelScalar@BluetoothVolumeAndMute@BluetoothControls@@QEAAJPEAM@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetOwner@CBluetoothVolumeInterceptor@BluetoothControls@@AEBAJAEAV?$com_ptr_t@VBluetoothVolumeAndMute@BluetoothControls@@Uerr_exception_policy@wil@@@wil@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BluetoothControls::CBluetoothVolumeInterceptor::GetMasterVolumeLevelScalar(
        BluetoothControls::CBluetoothVolumeInterceptor *this,
        float *a2)
{
  int Owner; // eax
  unsigned int MasterVolumeLevelScalar; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  BluetoothControls::BluetoothVolumeAndMute *v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  Owner = BluetoothControls::CBluetoothVolumeInterceptor::TryGetOwner((__int64)this, (volatile signed __int32 **)&v7);
  MasterVolumeLevelScalar = Owner;
  if ( Owner >= 0 )
  {
    MasterVolumeLevelScalar = BluetoothControls::BluetoothVolumeAndMute::HandleGetMasterVolumeLevelScalar(
                                (RTL_SRWLOCK *)v7,
                                a2);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1053LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
      (const char *)(unsigned int)Owner);
  }
  wil::com_ptr_t<BluetoothControls::BluetoothVolumeAndMute,wil::err_exception_policy>::~com_ptr_t<BluetoothControls::BluetoothVolumeAndMute,wil::err_exception_policy>((volatile signed __int32 **)&v7);
  return MasterVolumeLevelScalar;
}
