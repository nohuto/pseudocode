/*
 * XREFs of KiFatalExceptionHandler
 * Callers:
 *     <none>
 * Callees:
 *     KeBugCheckEx
 */

void __fastcall __noreturn KiFatalExceptionHandler(ULONG_PTR *a1)
{
  KeBugCheckEx(0x1Eu, *(int *)a1, a1[2], a1[4], a1[5]);
}
