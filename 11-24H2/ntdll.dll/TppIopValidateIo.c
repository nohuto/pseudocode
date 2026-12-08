/*
 * XREFs of TppIopValidateIo
 * Callers:
 *     TpReleaseIoCompletion
 * Callees:
 *     TppRaiseInvalidParameter
 */

__int64 __fastcall TppIopValidateIo(PTP_IO a1, int a2, int a3)
{
  volatile int Flags; // eax
  void *ThreadPoolData; // rax

  if ( a1 )
  {
    Flags = a1->CleanupGroupMember.Flags;
    if ( (Flags & 0x10000) == 0
      && ((Flags & 0x20000) == 0
       || a2
       && (ThreadPoolData = NtCurrentTeb()->ThreadPoolData) != 0LL
       && *(PTP_IO *)(*(_QWORD *)ThreadPoolData + 240LL) == a1)
      && (__int64 (__fastcall **)(PVOID))a1->CleanupGroupMember.VFuncs == &TppIopCleanupGroupMemberVFuncs
      && !NtCurrentPeb()->Ldr->ShutdownInProgress )
    {
      return 1LL;
    }
  }
  if ( a3 || !NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    TppRaiseInvalidParameter();
  }
  return 0LL;
}
