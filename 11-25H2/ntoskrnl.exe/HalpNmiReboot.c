/*
 * XREFs of HalpNmiReboot
 * Callers:
 *     HalpReboot
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     HalpInterruptRebootService
 *     HalpIsHvPresent
 *     HalSendNMI
 *     KeRemoveProcessorAffinityEx
 *     KeStallExecutionProcessor
 *     memset_0
 */

__int64 HalpNmiReboot()
{
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 result; // rax
  int v2; // edi
  struct _KAFFINITY_EX v3; // [rsp+20h] [rbp-128h] BYREF

  memset_0(&v3.8, 0, sizeof(v3.8));
  CurrentPrcb = KeGetCurrentPrcb();
  result = CurrentPrcb->CpuStep & 0xFF00;
  if ( ((unsigned int)result | ((unsigned __int8)CurrentPrcb->CpuType << 16)) > 0x50100 )
  {
    v2 = HalpInterruptProcessorsStarted;
    v3.Reserved = 0;
    HalpInterruptNmiRebootInProgress = 1;
    *(_DWORD *)&v3.Count = 2097153;
    memset_0(&v3.8, 0, sizeof(v3.8));
    KiCopyAffinityEx(&v3, 0x20u, (struct _KAFFINITY_EX *)&KeActiveProcessors);
    KeRemoveProcessorAffinityEx(&v3.Count, CurrentPrcb->Number);
    HalSendNMI(&v3);
    KeStallExecutionProcessor(0x1F4u);
    if ( HalpIsHvPresent() )
    {
      while ( HalpInterruptProcessorsStarted > 1 )
      {
        _mm_pause();
      }
    }
    result = (unsigned int)HalpInterruptProcessorsStarted;
    if ( HalpInterruptProcessorsStarted != v2 )
    {
      HalpInterruptRebootService(0LL, 0LL);
    }
  }
  return result;
}
