/*
 * XREFs of ?UnstuffFormatInfoPtr@@YAXXZ @ 0x18022F9C8
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801C0210 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x18038ED6C (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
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
