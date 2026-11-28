/*
 * XREFs of ResumingExecutingOperationEvent @ 0x1804A5770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall ResumingExecutingOperationEvent(_DWORD *a1)
{
  return *a1 == 3 && a1[2] == 2;
}
