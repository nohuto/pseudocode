/*
 * XREFs of PsGetSessionLocaleId
 * Callers:
 *     NtQueryDefaultLocale
 *     PspUserThreadStartup
 * Callees:
 *     <none>
 */

__int64 PsGetSessionLocaleId()
{
  _KPROCESS *Process; // rcx
  unsigned __int64 CycleTime; // rax

  Process = KeGetCurrentThread()->ApcState.Process;
  CycleTime = Process[1].CycleTime;
  if ( !CycleTime || (Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
  {
    return (unsigned int)PsDefaultThreadLocaleId;
  }
  else
  {
    return *(unsigned int *)(CycleTime + 48);
  }
}
