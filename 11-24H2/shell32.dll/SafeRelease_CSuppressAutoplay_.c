/*
 * XREFs of ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z
 * Callers:
 *     ??1CInsertDiscDialog@@AEAA@XZ
 *     ?_DialogCallbackProc@CInsertDiscDialog@@AEAAJPEAUHWND__@@I_K_J@Z
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z
 *     ?FormatThreadProc@@YAKPEAX@Z
 * Callees:
 *     ?Release@CSuppressAutoplay@@UEAAKXZ
 */

CSuppressAutoplay *__fastcall SafeRelease<CSuppressAutoplay>(CSuppressAutoplay **a1)
{
  CSuppressAutoplay *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return (CSuppressAutoplay *)CSuppressAutoplay::Release(result);
  }
  return result;
}
