/*
 * XREFs of PspJobIsAppSilo
 * Callers:
 *     NtSetInformationJobObject
 * Callees:
 *     PsIsServerSilo
 */

char __fastcall PspJobIsAppSilo(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = 0;
  if ( (*(_DWORD *)(a1 + 1552) & 0x40000000) != 0 )
  {
    LOBYTE(a2) = !PsIsServerSilo(a1, a2);
  }
  return a2;
}
