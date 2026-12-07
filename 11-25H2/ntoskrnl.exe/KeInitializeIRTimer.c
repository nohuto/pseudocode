/*
 * XREFs of KeInitializeIRTimer
 * Callers:
 *     ExAllocateTimerInternal2
 *     NtCreateTimer2
 *     PopIdleInitAoAcDozeS4Timer
 *     PopInitializeIRTimer
 *     PopPowerAggregatorInitialize
 *     PopPowerButtonWorkCallback
 *     PopThermalZoneAdd
 * Callees:
 *     KiInitializeTimer2
 */

__int64 __fastcall KeInitializeIRTimer(unsigned __int64 a1, __int64 a2, __int64 a3, unsigned __int16 *a4, int a5)
{
  int v7; // r9d
  __int64 result; // rax
  unsigned __int8 v9; // dl

  v7 = a5 | 2;
  if ( ExAusterityResilientTimersEnabled && *((_DWORD *)&ExpIRTimerDescs + 6 * *a4 + 5) == 1 )
  {
    v7 = a5 | 0x22;
  }
  KiInitializeTimer2(a1, a2, a3, v7);
  result = *(unsigned __int8 *)a4;
  *(_BYTE *)(a1 + 2) = result;
  v9 = *((_BYTE *)a4 + 2);
  *(_BYTE *)(a1 + 3) = v9;
  if ( (unsigned __int8)result >= 0x14u || v9 >= LOBYTE((&ExpIRTimerDescs)[3 * result + 1]) )
  {
    __fastfail(5u);
  }
  return result;
}
