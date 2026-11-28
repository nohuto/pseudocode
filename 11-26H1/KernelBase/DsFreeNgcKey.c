/*
 * XREFs of DsFreeNgcKey @ 0x180135CF0
 * Callers:
 *     <none>
 * Callees:
 *     IsDsWriteNgcKeyWWorkerPresent @ 0x180131F68 (IsDsWriteNgcKeyWWorkerPresent.c)
 */

char __fastcall DsFreeNgcKey(__int64 a1)
{
  char result; // al

  result = IsDsWriteNgcKeyWWorkerPresent();
  if ( result )
    return DsFreeNgcKeyWorker(a1);
  return result;
}
