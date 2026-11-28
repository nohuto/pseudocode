/*
 * XREFs of _Mtxinit @ 0x18001770C
 * Callers:
 *     ??0_Init_locks@std@@QEAA@XZ @ 0x180016D8C (--0_Init_locks@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall Mtxinit(_RTL_CRITICAL_SECTION *a1)
{
  return _crtInitializeCriticalSectionEx(a1, 0xFA0u, 0);
}
