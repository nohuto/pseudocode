/*
 * XREFs of ??_GCDspSpatialCrossProcessInputAudioEndpoint@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDspCrossProcessAudioEndpointBase@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDspSpatialCrossProcessInputAudioEndpoint *__fastcall CDspSpatialCrossProcessInputAudioEndpoint::`scalar deleting destructor'(
        CDspSpatialCrossProcessInputAudioEndpoint *this,
        char a2)
{
  *((_DWORD *)this + 31) = -1073741823;
  CDspCrossProcessAudioEndpointBase::~CDspCrossProcessAudioEndpointBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
