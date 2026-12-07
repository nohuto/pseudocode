/*
 * XREFs of ??1CDspAudioEngineAudioOutputEndpoint@@UEAA@XZ
 * Callers:
 *     ??_GCDspAudioEngineAudioInputEndpoint@@UEAAPEAXI@Z
 * Callees:
 *     ??1CDspObjectBase@@UEAA@XZ
 */

void __fastcall CDspAudioEngineAudioOutputEndpoint::~CDspAudioEngineAudioOutputEndpoint(
        CDspObjectBase *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  *((_DWORD *)this + 17) = -1073741823;
  *(_QWORD *)this = &CDspAudioEngineAudioEndpoint::`vftable';
  CDspObjectBase::~CDspObjectBase(this, a2, a3, a4);
}
