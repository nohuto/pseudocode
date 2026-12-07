/*
 * XREFs of ??0CSpatialAudioDolbySpeakers@@QEAA@PEAUHINSTANCE__@@@Z
 * Callers:
 *     ?CreateTopologyList@CSpatialAudioTechnologies@@QEAAJPEAUHINSTANCE__@@@Z
 * Callees:
 *     ??0CSpatialAudioTechHRTF@@QEAA@XZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

CSpatialAudioDolbySpeakers *__fastcall CSpatialAudioDolbySpeakers::CSpatialAudioDolbySpeakers(
        CSpatialAudioDolbySpeakers *this,
        HINSTANCE a2)
{
  CSpatialAudioTechHRTF::CSpatialAudioTechHRTF(this);
  *(_QWORD *)this = &CSpatialAudioDolbySpeakers::`vftable';
  *((_OWORD *)this + 1) = DOLBY_ATMOS_TWOSPEAKER_SPATIAL_ENCODER;
  if ( LoadStringW(a2, 0x192u, (LPWSTR)this + 16, 128) <= 0 )
  {
    StringCchCopyW((char *)this + 32, 128LL, (char *)L"Stereo");
  }
  if ( LoadStringW(a2, 0x1B0u, (LPWSTR)this + 144, 256) <= 0 )
  {
    StringCchCopyW((char *)this + 288, 256LL, (char *)L"ms-windows-store://pdp/?productid=9n0866fs04w8");
  }
  return this;
}
