/*
 * XREFs of _Mtxdst
 * Callers:
 *     ??1_Init_locks@std@@QEAA@XZ
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Mtxdst(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
