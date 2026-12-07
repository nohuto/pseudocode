/*
 * XREFs of LfsFlushLfcbCallout
 * Callers:
 *     <none>
 * Callees:
 *     LfsFlushLfcb
 */

void __fastcall LfsFlushLfcbCallout(PVOID Parameter)
{
  *((_BYTE *)Parameter + 22) = 1;
  LfsFlushLfcb(*(_QWORD *)Parameter, *((_QWORD *)Parameter + 1), *((_BYTE *)Parameter + 20), *((_BYTE *)Parameter + 21));
  *((_BYTE *)Parameter + 22) = 0;
}
