/*
 * XREFs of ??0CSpatialAudioDtsxHeadphones@@QEAA@PEAUHINSTANCE__@@@Z
 * Callers:
 *     ?CreateTopologyList@CSpatialAudioTechnologies@@QEAAJPEAUHINSTANCE__@@@Z
 * Callees:
 *     ??0CSpatialAudioTechHRTF@@QEAA@XZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

CSpatialAudioDtsxHeadphones *__fastcall CSpatialAudioDtsxHeadphones::CSpatialAudioDtsxHeadphones(
        CSpatialAudioDtsxHeadphones *this,
        HINSTANCE a2)
{
  CSpatialAudioTechHRTF::CSpatialAudioTechHRTF(this);
  *(_QWORD *)this = &CSpatialAudioDtsxHeadphones::`vftable';
  *((_OWORD *)this + 1) = DTSX_HEADPHONES_SPATIAL_ENCODER;
  if ( LoadStringW(a2, 0x194u, (LPWSTR)this + 16, 128) <= 0 )
  {
    StringCchCopyW((char *)this + 32, 128LL, (char *)L"DTS Headphone:X");
  }
  if ( LoadStringW(a2, 0x1B3u, (LPWSTR)this + 144, 256) <= 0 )
  {
    StringCchCopyW((char *)this + 288, 256LL, (char *)L"ms-windows-store://pdp/?productid=9PJ0NKL8MCSJ");
  }
  if ( LoadStringW(a2, 0x1B5u, (LPWSTR)this + 400, 256) <= 0 )
  {
    StringCchCopyW((char *)this + 800, 256LL, (char *)this + 288);
  }
  return this;
}
