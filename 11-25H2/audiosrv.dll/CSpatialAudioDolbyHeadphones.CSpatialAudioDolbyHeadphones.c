/*
 * XREFs of ??0CSpatialAudioDolbyHeadphones@@QEAA@PEAUHINSTANCE__@@@Z
 * Callers:
 *     ?CreateTopologyList@CSpatialAudioTechnologies@@QEAAJPEAUHINSTANCE__@@@Z
 * Callees:
 *     ??0CSpatialAudioTechHRTF@@QEAA@XZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

CSpatialAudioDolbyHeadphones *__fastcall CSpatialAudioDolbyHeadphones::CSpatialAudioDolbyHeadphones(
        CSpatialAudioDolbyHeadphones *this,
        HINSTANCE a2)
{
  CSpatialAudioTechHRTF::CSpatialAudioTechHRTF(this);
  *(_QWORD *)this = &CSpatialAudioDolbyHeadphones::`vftable';
  *((_OWORD *)this + 1) = DOLBY_ATMOS_HEADPHONES_SPATIAL_ENCODER;
  if ( LoadStringW(a2, 0x191u, (LPWSTR)this + 16, 128) <= 0 )
  {
    StringCchCopyW((char *)this + 32, 128LL, (char *)L"Headphones");
  }
  if ( LoadStringW(a2, 0x1AFu, (LPWSTR)this + 144, 256) <= 0 )
  {
    StringCchCopyW((char *)this + 288, 256LL, (char *)L"ms-windows-store://pdp/?productid=9n0866fs04w8");
  }
  if ( LoadStringW(a2, 0x1B2u, (LPWSTR)this + 400, 256) <= 0 )
  {
    StringCchCopyW((char *)this + 800, 256LL, (char *)this + 288);
  }
  return this;
}
