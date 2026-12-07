/*
 * XREFs of ??1AudioSrvVolumeTelemetrySessionVolume@@QEAA@XZ
 * Callers:
 *     ??1CAudioSession@@MEAA@XZ
 * Callees:
 *     ?LogTelemetry@AudioSrvVolumeTelemetry@@IEAA_NXZ
 */

void __fastcall AudioSrvVolumeTelemetrySessionVolume::~AudioSrvVolumeTelemetrySessionVolume(
        AudioSrvVolumeTelemetrySessionVolume *this)
{
  *(_QWORD *)this = &AudioSrvVolumeTelemetrySessionVolume::`vftable';
  AudioSrvVolumeTelemetry::LogTelemetry(this);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
}
