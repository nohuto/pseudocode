/*
 * XREFs of ??0AudioSrvVolumeTelemetrySessionVolume@@QEAA@XZ
 * Callers:
 *     ??0CAudioSession@@IEAA@XZ
 * Callees:
 *     ??0AudioSrvVolumeTelemetry@@QEAA@XZ
 */

AudioSrvVolumeTelemetrySessionVolume *__fastcall AudioSrvVolumeTelemetrySessionVolume::AudioSrvVolumeTelemetrySessionVolume(
        AudioSrvVolumeTelemetrySessionVolume *this)
{
  AudioSrvVolumeTelemetry::AudioSrvVolumeTelemetry(this);
  *(_QWORD *)this = &AudioSrvVolumeTelemetrySessionVolume::`vftable';
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 22) = 0;
  return this;
}
