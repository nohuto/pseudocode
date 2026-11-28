/*
 * XREFs of InitOnceExecuteOnceCallback @ 0x1800FF310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall InitOnceExecuteOnceCallback(PRTL_RUN_ONCE a1, _QWORD *a2, PVOID *a3)
{
  return ((__int64 (__fastcall *)(PRTL_RUN_ONCE, _QWORD, PVOID *))*a2)(a1, a2[1], a3);
}
