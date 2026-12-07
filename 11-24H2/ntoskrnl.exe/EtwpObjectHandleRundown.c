/*
 * XREFs of EtwpObjectHandleRundown
 * Callers:
 *     EtwpProcessEnumCallback
 * Callees:
 *     ExEnumHandleTable
 *     ExReleaseRundownProtection_0
 *     ObReferenceProcessHandleTable
 *     PsGetProcessId
 */

void __fastcall EtwpObjectHandleRundown(_EX_RUNDOWN_REF *Process, __int64 a2)
{
  unsigned int *v4; // rdi

  v4 = (unsigned int *)ObReferenceProcessHandleTable(Process);
  if ( v4 )
  {
    *(_DWORD *)(a2 + 44) = (unsigned int)PsGetProcessId((PEPROCESS)Process);
    *(_BYTE *)(a2 + 68) = (HIDWORD(Process[191].Ptr) & 0x1000) != 0;
    ExEnumHandleTable(
      v4,
      (char (__fastcall *)(__int64, __int64 *, __int64, __int64))EtwpObjectHandleEnumCallback,
      (__int64 *)a2,
      0LL);
    ExReleaseRundownProtection_0(Process + 61);
  }
}
