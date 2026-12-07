/*
 * XREFs of LdrpCallInitRoutineInternal
 * Callers:
 *     LdrpCallInitRoutine
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall LdrpCallInitRoutineInternal(
        __int64 (__fastcall *a1)(__int64, _QWORD, __int64),
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  return a1(a2, a3, a4);
}
