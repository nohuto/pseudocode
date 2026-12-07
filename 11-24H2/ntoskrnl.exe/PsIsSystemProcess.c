/*
 * XREFs of PsIsSystemProcess
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     <none>
 */

bool __fastcall PsIsSystemProcess(__int64 a1)
{
  return (*(_DWORD *)(a1 + 1532) & 0x1000) != 0;
}
