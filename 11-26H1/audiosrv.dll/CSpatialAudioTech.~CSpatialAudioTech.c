/*
 * XREFs of ??1CSpatialAudioTech@@UEAA@XZ
 * Callers:
 *     ??_ECSpatialAudioDtsxHeadphones@@UEAAPEAXI@Z
 *     ??_GCSpatialAudioDolbyAtmosMAT@@UEAAPEAXI@Z
 * Callees:
 *     ?FreeAtmosCheck@CSpatialAudioTech@@KAXXZ
 */

void __fastcall CSpatialAudioTech::~CSpatialAudioTech(CSpatialAudioTech *this)
{
  *(_QWORD *)this = &CSpatialAudioTech::`vftable';
  if ( *((_QWORD *)this + 1) )
  {
    CSpatialAudioTech::FreeAtmosCheck();
    *((_QWORD *)this + 1) = 0LL;
  }
}
