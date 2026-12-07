/*
 * XREFs of ?Disconnect@CPerStreamVolumeAudioSession@@EEAAJW4AudioServerSessionDisconnectReason@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?Disconnect@CAudioSession@@UEAAJW4AudioServerSessionDisconnectReason@@_N@Z
 *     ?StopSessionPersistanceTimer@CPerStreamVolumeAudioSession@@AEAAJXZ
 */

__int64 __fastcall CPerStreamVolumeAudioSession::Disconnect(CPerStreamVolumeAudioSession *a1, int a2, char a3)
{
  int v4; // eax
  unsigned int v5; // ebx

  v4 = CAudioSession::Disconnect((__int64)a1, a2, a3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( *((_BYTE *)a1 + 984) )
    {
      CPerStreamVolumeAudioSession::StopSessionPersistanceTimer(a1);
    }
  }
  else
  {
    AudSrvTraceLoggingErrorHelper("CPerStreamVolumeAudioSession::Disconnect", 2354, v4);
  }
  return v5;
}
