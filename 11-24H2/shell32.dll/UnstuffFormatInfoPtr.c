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
  AcquireSRWLockExclusive(&stru_180746780);
  if ( !--dword_180746788 )
  {
    TlsFree(dword_18074678C);
    dword_18074678C = 0;
  }
  ReleaseSRWLockExclusive(&stru_180746780);
}
