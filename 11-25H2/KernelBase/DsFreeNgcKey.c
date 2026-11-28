/*
 * XREFs of DsFreeNgcKey @ 0x18012C1C0
 * Callers:
 *     <none>
 * Callees:
 *     IsDsWriteNgcKeyWWorkerPresent @ 0x180128360 (IsDsWriteNgcKeyWWorkerPresent.c)
 */

char __fastcall DsFreeNgcKey(__int64 a1)
{
  char result; // al

  result = IsDsWriteNgcKeyWWorkerPresent();
  if ( result )
    return DsFreeNgcKeyWorker(a1);
  return result;
}
