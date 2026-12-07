/*
 * XREFs of KiInitializeTimer2
 * Callers:
 *     ?SmInitialize@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SMKM_STORE_MGR_PARAMS@@@Z
 *     EtwpInitialize
 *     ExAllocateTimerInternal2
 *     ExInitializeTimeRefresh
 *     HalpBlkInitSystem
 *     KeInitializeIRTimer
 *     KeInitializeTimer2
 *     KiAllocateForceParkingData
 *     KiInitializeDpcRuntimeHistoryHashTables
 *     KiInitializeIdealProcessorRebalancer
 *     MiStoreEvictThread
 *     PopPowerAggregatorInitialize
 *     PopSleepstudyInitialize
 *     PopThermalInit
 *     PpmCheckInit
 *     SshpAlpcInitialize
 * Callees:
 *     PsTimerResolutionActive
 */

char __fastcall KiInitializeTimer2(unsigned __int64 a1, __int64 a2, __int64 a3, int a4)
{
  _BYTE *v4; // r11
  __int64 v5; // r10
  char v6; // r9
  __int64 v7; // rcx
  char result; // al

  v4 = (_BYTE *)a1;
  v5 = 0LL;
  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)a1 = (a4 >= 0) + 24;
  *(_QWORD *)(a1 + 16) = a1 + 8;
  *(_QWORD *)(a1 + 8) = a1 + 8;
  *(_QWORD *)(a1 + 96) = KiWaitNever ^ __ROR8__(a1 ^ _byteswap_uint64(KiWaitAlways ^ a2), KiWaitNever);
  *(_QWORD *)(a1 + 104) = KiWaitNever ^ __ROR8__(a1 ^ _byteswap_uint64(KiWaitAlways ^ a3), KiWaitNever);
  *(_QWORD *)(a1 + 112) = KiWaitNever ^ __ROR8__(a1 ^ _byteswap_uint64(KiWaitAlways), KiWaitNever);
  *(_QWORD *)(a1 + 120) = KiWaitNever ^ __ROR8__(a1 ^ _byteswap_uint64(KiWaitAlways), KiWaitNever);
  v6 = a4 & 0x2E;
  if ( !v6 && !KeGetPcr()->Prcb.NestingLevel && PsTimerResolutionActive((__int64)KeGetCurrentThread()->ApcState.Process) )
  {
    v6 = 16;
  }
  v4[129] = v6;
  while ( 1 )
  {
    if ( (unsigned int)v5 >= 9 )
    {
      __fastfail(5u);
    }
    v7 = 3 * v5;
    if ( KiTimer2Combinations[3 * v5] == v6 )
    {
      break;
    }
    v5 = (unsigned int)(v5 + 1);
  }
  v4[130] = KiTimer2Combinations[v7 + 1];
  result = KiTimer2Combinations[v7 + 2];
  v4[131] = result;
  return result;
}
