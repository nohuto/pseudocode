/*
 * XREFs of CmpMachineHiveLoadedWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpMachineHiveCallbackFatalFilter
 */

__int64 __fastcall CmpMachineHiveLoadedWorkItem(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  __int64 result; // rax

  v2 = (_QWORD *)(a2 + 96);
  *(_QWORD *)(a2 + 96) = KeGetCurrentThread();
  result = guard_dispatch_icall_no_overrides(*(_QWORD *)(a2 + 88));
  *v2 = 0LL;
  return result;
}
