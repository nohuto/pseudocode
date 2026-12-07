/*
 * XREFs of ??_GCDspCrossProcessInputAudioEndpoint@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDspCrossProcessAudioEndpointBase@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDspCrossProcessInputAudioEndpoint *__fastcall CDspCrossProcessInputAudioEndpoint::`scalar deleting destructor'(
        CDspCrossProcessInputAudioEndpoint *this,
        char a2)
{
  *((_DWORD *)this + 29) = -1073741823;
  CDspCrossProcessAudioEndpointBase::~CDspCrossProcessAudioEndpointBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
