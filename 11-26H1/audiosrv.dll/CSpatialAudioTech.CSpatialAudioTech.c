/*
 * XREFs of ??0CSpatialAudioTech@@QEAA@XZ
 * Callers:
 *     ??0CSpatialAudioTechCompressed@@QEAA@XZ
 *     ??0CSpatialAudioTechHRTF@@QEAA@XZ
 * Callees:
 *     ?GetAtmosCheck@CSpatialAudioTech@@KAPEAVAtmosCheck@@XZ
 *     memset_0
 */

CSpatialAudioTech *__fastcall CSpatialAudioTech::CSpatialAudioTech(CSpatialAudioTech *this)
{
  *(_QWORD *)this = &CSpatialAudioTech::`vftable';
  *((GUID *)this + 1) = GUID_00000000_0000_0000_0000_000000000000;
  memset_0((char *)this + 32, 0, 0x100uLL);
  memset_0((char *)this + 288, 0, 0x200uLL);
  *((_QWORD *)this + 1) = CSpatialAudioTech::GetAtmosCheck();
  return this;
}
