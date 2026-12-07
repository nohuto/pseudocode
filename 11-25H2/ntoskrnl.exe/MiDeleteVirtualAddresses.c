/*
 * XREFs of MiDeleteVirtualAddresses
 * Callers:
 *     MiDeleteFinalPageTables
 *     MiDeleteVad
 *     MiUnmapLockedPagesInUserSpace
 * Callees:
 *     MiDeletePagablePteRange
 */

unsigned __int64 __fastcall MiDeleteVirtualAddresses(unsigned __int64 a1, unsigned __int64 a2, int a3, __int64 a4)
{
  _KPROCESS *Process; // rdi
  unsigned __int64 result; // rax

  Process = KeGetCurrentThread()->ApcState.Process;
  MiDeletePagablePteRange((__int64)&Process[2].ReadyListHead.Blink, 17, a1, a2, 0, a3 | 0x80, a4);
  result = *(_QWORD *)(a4 + 24);
  if ( result )
  {
    result = -(__int64)result;
    _InterlockedAdd64((volatile signed __int64 *)Process[1].Padding, result);
  }
  return result;
}
