/*
 * XREFs of KeQueryProcessAvailableCpus
 * Callers:
 *     PsQueryProcessAvailableCpus
 *     PsQueryProcessAvailableCpusCount
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     KeCountSetBitsAffinityEx
 *     KiUpdateProcessAvailableCpuState
 *     RtlBeginReadTickLock
 */

__int64 __fastcall KeQueryProcessAvailableCpus(
        PEPROCESS a1,
        struct _KAFFINITY_EX *a2,
        _QWORD *a3,
        ULONGLONG *a4,
        _DWORD *a5)
{
  _KPROCESS_AVAILABLE_CPU_STATE *AvailableCpuState; // rdi
  unsigned int v6; // ebx
  ULONGLONG AsULong64; // rsi
  __int64 result; // rax

  AvailableCpuState = a1->AvailableCpuState;
  v6 = 0;
  AsULong64 = AvailableCpuState->SequenceNumber.AsULong64;
  if ( *(_OWORD *)&AvailableCpuState->CpuSetSequenceNumber == __PAIR128__(KiForceParkingSequence, KiCpuSetSequence) )
  {
    if ( a3 && *a3 == AsULong64 )
    {
      v6 = -2147483598;
      goto LABEL_11;
    }
  }
  else
  {
    KiUpdateProcessAvailableCpuState(a1, 0);
  }
  do
  {
    AsULong64 = RtlBeginReadTickLock(&AvailableCpuState->SequenceNumber.AsULong64);
    if ( a2 )
    {
      KiCopyAffinityEx(a2, a2->Size, AvailableCpuState->Affinity);
    }
    if ( a5 )
    {
      *a5 = KeCountSetBitsAffinityEx(&AvailableCpuState->Affinity->Count);
    }
  }
  while ( AvailableCpuState->SequenceNumber.AsULong64 != AsULong64 );
LABEL_11:
  result = v6;
  *a4 = AsULong64;
  return result;
}
