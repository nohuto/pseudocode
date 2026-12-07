/*
 * XREFs of ??_ECDspAudioEndpoint@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDspAudioEndpoint@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDspAudioEndpoint *__fastcall CDspAudioEndpoint::`vector deleting destructor'(CDspAudioEndpoint *this, char a2)
{
  CDspAudioEndpoint::~CDspAudioEndpoint(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
