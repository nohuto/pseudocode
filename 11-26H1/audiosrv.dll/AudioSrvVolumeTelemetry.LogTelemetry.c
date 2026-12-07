/*
 * XREFs of ?LogTelemetry@AudioSrvVolumeTelemetry@@IEAA_NXZ
 * Callers:
 *     ??1AudioSrvVolumeTelemetryEndpointVolume@@QEAA@XZ
 *     ??1AudioSrvVolumeTelemetrySessionVolume@@QEAA@XZ
 *     ?Update@AudioSrvVolumeTelemetry@@IEAAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall AudioSrvVolumeTelemetry::LogTelemetry(AudioSrvVolumeTelemetry *this)
{
  __int64 v1; // rsi
  char v2; // di

  v1 = *((_QWORD *)this + 1);
  v2 = 0;
  if ( v1 && GetTickCount64() - v1 > 0x3E8 )
  {
    (**(void (__fastcall ***)(AudioSrvVolumeTelemetry *, _QWORD, _QWORD))this)(
      this,
      *((_QWORD *)this + 1) - *((_QWORD *)this + 2),
      *((unsigned int *)this + 6));
    return 1;
  }
  return v2;
}
