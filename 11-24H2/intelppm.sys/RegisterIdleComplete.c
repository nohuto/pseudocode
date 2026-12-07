/*
 * XREFs of RegisterIdleComplete
 * Callers:
 *     RegisterHvLpiStates
 *     RegisterKernelIdleStates
 *     RegisterVmIdleStates
 * Callees:
 *     RegisterKernelCoordinatedLpiStates
 *     RegisterKernelCoordinatedStates
 *     RegisterKernelPlatformStates
 *     WPP_RECORDER_SF_
 */

void __fastcall RegisterIdleComplete(__int64 a1)
{
  __int64 v2; // rax
  _IO_WORKITEM *WorkItem; // rax

  if ( ++dword_1400197E8 == dword_140019174 )
  {
    IoWorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)a1);
    if ( IoWorkItem )
    {
      v2 = *(_QWORD *)(a1 + 280);
      if ( (v2 & 0x20E0000000000LL) != 0 )
      {
        RegisterKernelCoordinatedLpiStates(a1);
      }
      else if ( (v2 & 0x200000200LL) != 0 )
      {
        RegisterKernelCoordinatedStates(a1);
        if ( !qword_140019820 )
        {
          RegisterKernelPlatformStates(a1);
        }
      }
      WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)a1);
      if ( WorkItem )
      {
        IoQueueWorkItem(WorkItem, PepRegisterBootVetoes, CriticalWorkQueue, WorkItem);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)4,
        0xFu,
        (LPGUID)&WPP_662aec314a513a40b20add3a4cbfc493_Traceguids);
    }
  }
}
