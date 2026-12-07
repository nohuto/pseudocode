/*
 * XREFs of _Mtxlock
 * Callers:
 *     ??0_Lockit@std@@QEAA@H@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Mtxlock(LPCRITICAL_SECTION lpCriticalSection)
{
  EnterCriticalSection(lpCriticalSection);
}
