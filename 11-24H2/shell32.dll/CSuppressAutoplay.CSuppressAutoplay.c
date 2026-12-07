/*
 * XREFs of ??0CSuppressAutoplay@@QEAA@XZ
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z
 *     ?_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z
 *     ?FormatThreadProc@@YAKPEAX@Z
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
