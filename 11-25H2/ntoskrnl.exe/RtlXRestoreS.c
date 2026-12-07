/*
 * XREFs of RtlXRestoreS
 * Callers:
 *     KeRestoreExtendedAndSupervisorState
 *     KeRestoreSupervisorState
 *     PspSetContext
 * Callees:
 *     RtlXRestore
 */

unsigned __int64 __fastcall RtlXRestoreS(__int64 _RCX, unsigned __int64 a2)
{
  unsigned __int64 result; // rax

  if ( (SharedUserData.XState.ControlFlags & 2) == 0 )
  {
    return RtlXRestore(_RCX, a2);
  }
  result = a2 & *(_QWORD *)(_RCX + 520);
  __asm { xrstors byte ptr [rcx] }
  return result;
}
