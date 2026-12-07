/*
 * XREFs of RtlXSaveS
 * Callers:
 *     KeSaveSupervisorState
 *     KiSaveExtendedAndSupervisorState
 *     PspGetContext
 * Callees:
 *     RtlXSave
 */

unsigned __int64 __fastcall RtlXSaveS(__int64 _RCX, unsigned __int64 a2)
{
  unsigned __int64 result; // rax

  if ( (SharedUserData.XState.ControlFlags & 2) == 0 )
  {
    return RtlXSave((_DWORD *)_RCX, a2);
  }
  *(_QWORD *)(_RCX + 520) |= 0x8000000000000000uLL;
  __asm { xrstors byte ptr [rcx] }
  result = *(_QWORD *)(_RCX + 520) & a2;
  __asm { xsaves  byte ptr [rcx] }
  return result;
}
