/*
 * XREFs of ??0CSuppressAutoplay@@QEAA@XZ @ 0x18022E05C
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801C0210 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x180253920 (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x1803903EC (-_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

CSuppressAutoplay *__fastcall CSuppressAutoplay::CSuppressAutoplay(CSuppressAutoplay *this)
{
  CSuppressAutoplay *result; // rax

  *((_DWORD *)this + 3) = 0;
  *(_QWORD *)this = &CSuppressAutoplay::`vftable';
  result = this;
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 8) = 0;
  *((GUID *)this + 1) = GUID_NULL;
  return result;
}
