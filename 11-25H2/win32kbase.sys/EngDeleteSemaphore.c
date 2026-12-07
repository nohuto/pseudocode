/*
 * XREFs of EngDeleteSemaphore
 * Callers:
 *     <none>
 * Callees:
 *     GreDeleteSemaphore
 */

void __stdcall EngDeleteSemaphore(HSEMAPHORE hsem)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9

  GreDeleteSemaphore((PERESOURCE)hsem, v1, v2, v3);
}
