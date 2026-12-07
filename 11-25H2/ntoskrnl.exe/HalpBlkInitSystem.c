/*
 * XREFs of HalpBlkInitSystem
 * Callers:
 *     HalpProcInitSystem
 * Callees:
 *     HalpBlkInitializeVirtualAddressSpace
 *     KeBugCheckEx
 *     KeSetTimer2
 *     KiInitializeTimer2
 */

void __fastcall HalpBlkInitSystem(int a1)
{
  int v1; // eax
  _QWORD v2[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( a1 == 12 )
  {
    qword_140E00C68 = (__int64)HalpBlkPoGetPowerInterface;
    qword_140E00C70 = (__int64)HalpBlkPoGetPackageId;
    qword_140E00C78 = (__int64)HalpBlkPoGetProcessorCount;
    qword_140E00C80 = (__int64)HalpBlkPoGetApicIdByIndex;
    qword_140E00C88 = (__int64)HalpBlkPoRegisterIdleState;
    if ( HalpInterruptBlockedProcessors && HalpInterruptStartHyperthreadSiblings )
    {
      v1 = HalpBlkInitializeVirtualAddressSpace();
      if ( v1 < 0 )
      {
        KeBugCheckEx(0x1DAu, 1uLL, v1, 0LL, 0LL);
      }
      word_140F8FB62 = 0;
      KiInitializeTimer2((unsigned __int64)&HalpBlkWdTimer, (__int64)HalpBlkWdTimerRoutine, 0LL, 8);
      HalpBlkWdWorkItem.Parameter = 0LL;
      HalpBlkWdWorkItem.List.Flink = 0LL;
      HalpBlkWdWorkItem.WorkerRoutine = (void (__fastcall *)(void *))HalpBlkWdWorkerRoutine;
    }
  }
  else if ( a1 == 21 && HalpInterruptBlockedProcessors )
  {
    if ( HalpInterruptStartHyperthreadSiblings )
    {
      v2[0] = 0LL;
      v2[1] = -1LL;
      KeSetTimer2((__int64)&HalpBlkWdTimer, -30000000LL, 30000000LL, (__int64)v2);
    }
  }
}
