/*
 * XREFs of ??_GCDspAudioEngineAudioInputEndpoint@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDspAudioEngineAudioOutputEndpoint@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDspAudioEngineAudioInputEndpoint *__fastcall CDspAudioEngineAudioInputEndpoint::`scalar deleting destructor'(
        CDspAudioEngineAudioInputEndpoint *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  CDspAudioEngineAudioOutputEndpoint::~CDspAudioEngineAudioOutputEndpoint(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
