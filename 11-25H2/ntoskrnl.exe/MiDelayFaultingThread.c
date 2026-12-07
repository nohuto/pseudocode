/*
 * XREFs of MiDelayFaultingThread
 * Callers:
 *     MiConvertFaultStatus
 *     MiUserFault
 *     MmAccessFault
 *     MmVirtualAccessFault
 * Callees:
 *     KeDelayExecutionThread
 *     KeQueryUnbiasedInterruptTimePrecise
 *     MiLogDelayFaultingThread
 *     MiWaitForAvailablePages
 */

void __fastcall MiDelayFaultingThread(unsigned int a1)
{
  ULONG64 v1; // rdi
  _KPROCESS *Process; // rsi
  unsigned int v4; // esi
  ULONG64 v5; // rax
  LARGE_INTEGER Interval; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( *(_QWORD *)&qword_140E37798
    && **(_DWORD **)&qword_140E37798
    && (*(_BYTE *)(*(_QWORD *)&qword_140E37798 + 16LL) & 1) != 0
    && (*(_QWORD *)(*(_QWORD *)&qword_140E37798 + 24LL) & 1LL) == *(_QWORD *)(*(_QWORD *)&qword_140E37798 + 24LL) )
  {
    v1 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  }
  Interval.QuadPart = -10000LL * (unsigned __int16)a1;
  if ( (a1 & 0x10000) != 0 )
  {
    v4 = MiWaitForAvailablePages(
           *((_QWORD *)qword_140E30208 + HIWORD(Process[2].ProcessListEntry.Blink)),
           &Interval,
           BYTE2(a1) & 2);
  }
  else
  {
    KeDelayExecutionThread(0, 0, &Interval);
    v4 = 0;
  }
  if ( v1 )
  {
    v5 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
    MiLogDelayFaultingThread(a1, v5 - v1, v4);
  }
}
