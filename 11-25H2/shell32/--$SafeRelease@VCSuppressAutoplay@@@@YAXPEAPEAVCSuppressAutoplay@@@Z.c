/*
 * XREFs of ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z @ 0x18024B380
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801C0210 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x180253920 (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ??1CInsertDiscDialog@@AEAA@XZ @ 0x18038FE38 (--1CInsertDiscDialog@@AEAA@XZ.c)
 *     ?_DialogCallbackProc@CInsertDiscDialog@@AEAAJPEAUHWND__@@I_K_J@Z @ 0x1803900C0 (-_DialogCallbackProc@CInsertDiscDialog@@AEAAJPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@CSuppressAutoplay@@UEAAKXZ @ 0x1803907E0 (-Release@CSuppressAutoplay@@UEAAKXZ.c)
 */

int __fastcall SafeRelease<CSuppressAutoplay>(CSuppressAutoplay **a1)
{
  CSuppressAutoplay *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CSuppressAutoplay::Release(v1);
  return (int)v1;
}
