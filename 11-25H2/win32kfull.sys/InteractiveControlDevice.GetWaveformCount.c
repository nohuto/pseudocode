/*
 * XREFs of ?GetWaveformCount@InteractiveControlDevice@@QEAAIXZ
 * Callers:
 *     ?GetDeviceInfo@InteractiveControlManager@@QEAAJKPEAUtagINTERACTIVECTRL_DEVICE_INFO@@@Z
 *     ?GetDeviceSupportedWaveforms@InteractiveControlManager@@QEAAJKPEAPEAU_WAVEFORM_INFO@@PEAJ@Z
 *     ?Initialize@InteractiveControlDevice@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall InteractiveControlDevice::GetWaveformCount(InteractiveControlDevice *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 48);
  result = 0LL;
  if ( v1 )
  {
    return *(unsigned int *)(v1 + 88);
  }
  return result;
}
