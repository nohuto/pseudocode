/*
 * XREFs of ??_ECDspCrossProcessAudioEndpointBase@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDspCrossProcessAudioEndpointBase@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDspCrossProcessAudioEndpointBase *__fastcall CDspCrossProcessAudioEndpointBase::`vector deleting destructor'(
        CDspCrossProcessAudioEndpointBase *this,
        char a2)
{
  CDspCrossProcessAudioEndpointBase::~CDspCrossProcessAudioEndpointBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
