/*
 * XREFs of GreIsSemaphoreSharedByCurrentThread
 * Callers:
 *     EngIsSemaphoreSharedByCurrentThread
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall GreIsSemaphoreSharedByCurrentThread(_ERESOURCE *a1)
{
  return ExIsResourceAcquiredSharedLite(a1) != 0;
}
