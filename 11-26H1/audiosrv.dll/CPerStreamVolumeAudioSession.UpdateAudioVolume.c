/*
 * XREFs of ?UpdateAudioVolume@CPerStreamVolumeAudioSession@@EEAAJW4AudioVolumeChangeType@@_NMIPEAM_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetVolumeAllStreams@CAudioSession@@IEAAXW4AudioVolumeChangeType@@_NMIPEAM_J@Z
 */

__int64 __fastcall CPerStreamVolumeAudioSession::UpdateAudioVolume(
        __int64 a1,
        int a2,
        char a3,
        float a4,
        unsigned int a5,
        float *a6)
{
  CAudioSession::SetVolumeAllStreams(a1, a2, a3, a4, a5, a6);
  return 0LL;
}
