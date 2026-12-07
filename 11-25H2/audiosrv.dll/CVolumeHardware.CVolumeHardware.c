/*
 * XREFs of ??0CVolumeHardware@@AEAA@PEAUIControlChangeNotify@@@Z
 * Callers:
 *     ?Make@CVolumeHardware@@SAJPEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@PEAUIPartsList@@PEAPEAVIVolumeControlHandler@@@Z
 * Callees:
 *     ??0CVolumeControlBase@@IEAA@PEAUIControlChangeNotify@@@Z
 *     ??0VolumeHardwareLogger@@QEAA@XZ
 */

CVolumeHardware *__fastcall CVolumeHardware::CVolumeHardware(CVolumeHardware *this, struct IControlChangeNotify *a2)
{
  CVolumeControlBase::CVolumeControlBase(this, a2);
  *(_QWORD *)this = &CVolumeHardware::`vftable';
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_BYTE *)this + 288) = 0;
  *(GUID *)((char *)this + 264) = GUID_00000000_0000_0000_0000_000000000000;
  VolumeHardwareLogger::VolumeHardwareLogger((CVolumeHardware *)((char *)this + 296));
  return this;
}
