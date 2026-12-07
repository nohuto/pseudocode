/*
 * XREFs of ??0SURFREF@@QEAA@XZ
 * Callers:
 *     NtGdiDdDDICreateDCFromMemory
 *     NtGdiDdDDIDestroyDCFromMemory
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 */

SURFREF *__fastcall SURFREF::SURFREF(SURFREF *this)
{
  UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>(this);
  *((_QWORD *)this + 4) = 0LL;
  return this;
}
