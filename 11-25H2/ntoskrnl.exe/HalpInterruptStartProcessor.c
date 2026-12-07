/*
 * XREFs of HalpInterruptStartProcessor
 * Callers:
 *     HalpBlkStartBlockedProcessor
 *     HalpDpStartProcessor
 *     HalStartDynamicProcessor
 *     HalStartNextProcessor
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDisableInterrupts
 *     HalpHvStartProcessor
 *     HalpHvVpStartEnabled
 *     HalpInterruptGetNextProcessorLocalId
 *     HalpInterruptSetProblemEx
 *     HalpInterruptSetProcessorStartContext
 *     HalpInterruptWaitForProcessorStartUp
 *     HalpMmUpdateTiledMemoryMapTargetStub
 *     HalpSetProcessorStateByNtIndex
 */

__int64 __fastcall HalpInterruptStartProcessor(unsigned int a1, int a2, __int64 a3, const void *a4)
{
  unsigned int v4; // edi
  char v6; // si
  __int64 NextProcessorLocalId; // rcx
  char started; // bp
  _BYTE *v11; // r15
  unsigned int v12; // ebx
  unsigned int v13; // edi
  bool v14; // si
  char v15; // r8
  __int64 v16; // rdx
  int v17; // eax
  int v18; // [rsp+68h] [rbp+10h] BYREF

  v18 = a2;
  v4 = 0;
  v6 = a3;
  if ( HalpInterruptProcessorCap && HalpInterruptProcessorsStarted >= (unsigned int)HalpInterruptProcessorCap )
  {
    return 2LL;
  }
  NextProcessorLocalId = (unsigned int)HalpInterruptGetNextProcessorLocalId((unsigned int)a3, &v18, a3, (__int64)a4);
  if ( HalpHiberInProgress || (v6 & 2) != 0 )
  {
    HalpInterruptProcessorRestarting = 1;
    if ( (_DWORD)NextProcessorLocalId == -1073740024 )
    {
      goto LABEL_9;
    }
  }
  else
  {
    HalpInterruptProcessorRestarting = 0;
  }
  if ( (int)NextProcessorLocalId < 0 )
  {
    return 2LL;
  }
LABEL_9:
  HalpInterruptProcessorHidden = (v6 & 4) != 0;
  started = HalpHvVpStartEnabled(NextProcessorLocalId);
  v11 = HalpInterruptGlobalStartupBlock;
  v12 = HalpInterruptGlobalStartupCodePhysical;
  if ( !HalpTiledMemoryMapActive || (v6 & 3) == 0 || (int)HalpMmUpdateTiledMemoryMapTargetStub() >= 0 )
  {
    v13 = v18;
    if ( a1 == -1 || (int)HalpSetProcessorStateByNtIndex(a1, v18) >= 0 )
    {
      v14 = 0;
      if ( !started )
      {
        v14 = HalpDisableInterrupts();
      }
      v15 = HalpInterruptProcessorHidden;
      v11[4] = 0;
      if ( (int)HalpInterruptSetProcessorStartContext(a1, a4, v15, v13) >= 0 )
      {
        if ( started )
        {
          v17 = HalpHvStartProcessor(v13, v16, (__int64)v11);
        }
        else
        {
          v17 = -1073741823;
          if ( !*(_QWORD *)(HalpInterruptController + 128) )
          {
            goto LABEL_21;
          }
          v17 = guard_dispatch_icall_no_overrides(*(_QWORD *)(HalpInterruptController + 16), v13, v11, v12);
        }
        if ( v17 >= 0 )
        {
          v4 = HalpInterruptWaitForProcessorStartUp(v11 + 4, started);
          if ( v4 != 4 )
          {
            HalpInterruptSetProblemEx(
              HalpInterruptController,
              14,
              0,
              (__int64)"minkernel\\hals\\lib\\interrupts\\common\\start.c",
              0x565u);
          }
          goto LABEL_22;
        }
LABEL_21:
        v4 = 2;
        HalpInterruptSetProblemEx(
          HalpInterruptController,
          13,
          v17,
          (__int64)"minkernel\\hals\\lib\\interrupts\\common\\start.c",
          0x56Bu);
LABEL_22:
        if ( !started && v14 )
        {
          _enable();
        }
        goto LABEL_25;
      }
    }
    v4 = 2;
  }
LABEL_25:
  HalpInterruptProcessorHidden = 0;
  return v4;
}
