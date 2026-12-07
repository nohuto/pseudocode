/*
 * XREFs of PopDirectedDripsMarkCandidateDevice
 * Callers:
 *     PopDirectedDripsUmMarkTestDevices
 *     PopDripsWatchdogCallbackHandler
 * Callees:
 *     PopDirectedDripsDiagTraceMarkDevice
 */

__int64 __fastcall PopDirectedDripsMarkCandidateDevice(__int64 a1)
{
  __int64 result; // rax

  _m_prefetchw((const void *)(a1 + 864));
  result = (unsigned int)_InterlockedOr((volatile signed __int32 *)(a1 + 864), 0x40u);
  if ( (result & 0x40) == 0 )
  {
    ++dword_140F0EF14;
    ++dword_140F0F110;
    return PopDirectedDripsDiagTraceMarkDevice(*(_QWORD *)(a1 + 48));
  }
  return result;
}
