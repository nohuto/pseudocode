/*
 * XREFs of ?UnstuffFormatInfoPtr@@YAXXZ @ 0x180232E28
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801C62A0 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x18038733C (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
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
