/*
 * XREFs of ?IsPrimaryConsoleAudioSession@TSSession@@QEAAHXZ
 * Callers:
 *     ?TsSessionConsiderForPrimaryConsoleAudioSession@@YAXPEAVTSSession@@@Z
 *     ?TsSessionGetPrimaryConsoleAudioSession@@YAJPEAPEAVTSSession@@@Z
 *     ?TsSessionIdIsPrimaryConsoleAudioSession@@YA_NK@Z
 *     ?TsSessionNewPrimaryConsoleAudioSession@@YAXPEAVTSSession@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall TSSession::IsPrimaryConsoleAudioSession(TSSession *this)
{
  int v1; // ebx
  ULONG CurrentServiceSessionId; // eax
  unsigned int v4; // edx

  v1 = *(_DWORD *)this;
  CurrentServiceSessionId = RtlGetCurrentServiceSessionId();
  v4 = 0;
  if ( v1 != CurrentServiceSessionId )
  {
    return *((_DWORD *)this + 278) != 0;
  }
  return v4;
}
