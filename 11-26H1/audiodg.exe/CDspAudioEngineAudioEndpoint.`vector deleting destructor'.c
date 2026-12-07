/*
 * XREFs of ??_ECDspAudioEngineAudioEndpoint@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDspObjectBase@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDspAudioEngineAudioEndpoint *__fastcall CDspAudioEngineAudioEndpoint::`vector deleting destructor'(
        CDspAudioEngineAudioEndpoint *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  *(_QWORD *)this = &CDspAudioEngineAudioEndpoint::`vftable';
  CDspObjectBase::~CDspObjectBase(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
