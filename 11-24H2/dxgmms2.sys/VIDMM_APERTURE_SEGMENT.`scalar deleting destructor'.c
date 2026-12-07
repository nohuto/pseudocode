/*
 * XREFs of ??_GVIDMM_APERTURE_SEGMENT@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1VIDMM_APERTURE_SEGMENT@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

VIDMM_APERTURE_SEGMENT *__fastcall VIDMM_APERTURE_SEGMENT::`scalar deleting destructor'(
        VIDMM_APERTURE_SEGMENT *this,
        char a2)
{
  VIDMM_APERTURE_SEGMENT::~VIDMM_APERTURE_SEGMENT(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
