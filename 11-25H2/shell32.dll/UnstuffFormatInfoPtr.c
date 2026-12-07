/*
 * XREFs of ?UnstuffFormatInfoPtr@@YAXXZ
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ
 * Callees:
 *     <none>
 */

void UnstuffFormatInfoPtr(void)
{
  AcquireSRWLockExclusive(&stru_180761900);
  if ( !--dword_180761908 )
  {
    TlsFree(dword_18076190C);
    dword_18076190C = 0;
  }
  ReleaseSRWLockExclusive(&stru_180761900);
}
