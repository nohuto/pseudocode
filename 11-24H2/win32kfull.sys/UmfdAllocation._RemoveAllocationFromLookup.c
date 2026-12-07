/*
 * XREFs of ?_RemoveAllocationFromLookup@UmfdAllocation@@CAXPEAX00@Z
 * Callers:
 *     ?Enumerate@CPointerHashTable@NSInstrumentation@@QEAAXP6AXPEAX00@Z0@Z
 * Callees:
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 */

void __fastcall UmfdAllocation::_RemoveAllocationFromLookup(unsigned __int64 a1, char *a2, void *a3)
{
  __int64 SessionState; // rax
  void *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  SessionState = W32GetSessionState(a1, (_DWORD)a2);
  NSInstrumentation::CPointerHashTable::Remove(
    **(NSInstrumentation::CPointerHashTable ***)(SessionState + 104),
    a1,
    &v6);
  *(_QWORD *)(a2 - 12) = 0LL;
}
