/*
 * XREFs of ?RemoveThreadPointerHookData@@YAXPEAUtagTHREADINPUTPOINTERLIST@@@Z
 * Callers:
 *     ?xxxCleanupThreadPointerData@@YAXPEAUtagTHREADINFO@@@Z
 *     xxxPointerCallHook
 * Callees:
 *     ?FreeThreadPointerHookData@@YAXPEAUtagTHREADPOINTERDATA@@@Z
 */

void __fastcall RemoveThreadPointerHookData(struct tagTHREADINPUTPOINTERLIST *a1, __int64 a2)
{
  struct tagTHREADPOINTERDATA *v3; // rcx

  v3 = (struct tagTHREADPOINTERDATA *)*((_QWORD *)a1 + 3);
  if ( v3 )
  {
    FreeThreadPointerHookData(v3, a2);
    *((_QWORD *)a1 + 3) = 0LL;
  }
}
