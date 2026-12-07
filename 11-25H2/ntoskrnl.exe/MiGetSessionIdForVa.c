/*
 * XREFs of MiGetSessionIdForVa
 * Callers:
 *     MiCompleteProtoPteFault
 *     MiCompleteRestrictedImageFault
 *     MiCopyDataPageToImagePage
 *     MiFaultGetFileExtents
 *     MiIssueHardFault
 *     MiResolveMappedFileFault
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetSessionIdForVa(unsigned __int64 a1)
{
  _KPROCESS *Process; // rcx
  unsigned __int64 CycleTime; // rax

  if ( a1 >= 0xFFFF800000000000uLL )
  {
    return 0xFFFFFFFFLL;
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  CycleTime = Process[1].CycleTime;
  if ( !CycleTime || (Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
  {
    return 0xFFFFFFFFLL;
  }
  else
  {
    return *(unsigned int *)(CycleTime + 8);
  }
}
