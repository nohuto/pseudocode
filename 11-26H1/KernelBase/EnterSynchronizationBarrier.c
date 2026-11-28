/*
 * XREFs of EnterSynchronizationBarrier @ 0x18018B1C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnterSynchronizationBarrier(LPSYNCHRONIZATION_BARRIER lpBarrier, DWORD dwFlags)
{
  char v2; // r9
  ULONG v3; // edx

  v2 = dwFlags;
  if ( (dwFlags & 0xFFFFFFF8) != 0 )
    RtlRaiseStatus(-1073741811);
  v3 = ((dwFlags & 2) != 0 ? 65538 : 0x10000) & 0xFFFEFFFF | dwFlags & 1;
  if ( (v2 & 4) == 0 )
    v3 = ((v2 & 2) != 0 ? 65538 : 0x10000) | v2 & 1;
  return RtlBarrier(lpBarrier, v3);
}
