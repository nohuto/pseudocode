/*
 * XREFs of ACPIGpeInstallRemoveIndex
 * Callers:
 *     ACPIGpeBuildEventMasks
 *     ACPIVectorBuildVectorMasks
 *     ACPIVectorConnect
 *     ACPIVectorDisconnect
 * Callees:
 *     ACPIGpeIndexToGpeRegister
 *     ACPIGpeValidIndex
 *     WPP_RECORDER_SF_dDD
 */

char __fastcall ACPIGpeInstallRemoveIndex(unsigned int a1, int a2, int a3, char *a4)
{
  _WORK_QUEUE_ITEM *Pool2; // rax
  ULONG_PTR v10; // rcx
  unsigned int v11; // eax
  __int64 v12; // r11
  __int64 v13; // rdx
  __int64 v14; // r8
  USHORT v15; // r9
  char v16; // al
  int v17; // [rsp+20h] [rbp-48h]

  if ( !*((_BYTE *)AcpiInformation + 85) )
  {
    Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'MpcA');
    if ( Pool2 )
    {
      LODWORD(Pool2[1].List.Flink) = a1;
      Pool2->WorkerRoutine = (void (__fastcall *)(void *))ACPIGpeInstallRemoveIndexErrorWorker;
      Pool2->Parameter = Pool2;
      Pool2->List.Flink = 0LL;
      ExQueueWorkItem(Pool2, DelayedWorkQueue);
    }
    return 0;
  }
  if ( !ACPIGpeValidIndex(a1) )
  {
    return 0;
  }
  v11 = ACPIGpeIndexToGpeRegister(v10);
  v12 = v11;
  v13 = *((unsigned __int16 *)AcpiInformation + 51);
  if ( v11 >= (unsigned int)v13 )
  {
    return 0;
  }
  v14 = (unsigned int)(1 << (a1 & 7));
  if ( a2 == 2 )
  {
    if ( *a4 )
    {
      *((_BYTE *)GpeHandlerRegistered + v11) |= v14;
      *((_BYTE *)GpeEnable + v11) |= v14;
      *((_BYTE *)GpeCurEnable + v11) |= v14;
      *((_BYTE *)GpeHandlerType + v11) |= v14;
    }
    else
    {
      LOBYTE(v14) = ~(_BYTE)v14;
      *((_BYTE *)GpeHandlerRegistered + v11) &= v14;
      *((_BYTE *)GpeEnable + v11) &= v14;
      *((_BYTE *)GpeCurEnable + v11) &= v14;
      *((_BYTE *)GpeHandlerType + v11) &= v14;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return 1;
    }
    v15 = 11;
    goto LABEL_25;
  }
  if ( ((unsigned __int8)v14 & *((_BYTE *)GpeHandlerRegistered + v11)) != 0 )
  {
    if ( ((unsigned __int8)v14 & *((_BYTE *)GpeHandlerType + v11)) == 0 )
    {
      return 0;
    }
    v16 = 1;
  }
  else
  {
    v16 = 0;
  }
  *a4 = v16;
  *((_BYTE *)GpeHandlerRegistered + v12) |= v14;
  *((_BYTE *)GpeEnable + v12) |= v14;
  *((_BYTE *)GpeCurEnable + v12) |= v14;
  if ( a2 == 1 )
  {
    *((_BYTE *)GpeIsLevel + v12) |= v14;
  }
  else
  {
    *((_BYTE *)GpeIsLevel + v12) &= ~(_BYTE)v14;
  }
  if ( a3 == 1 )
  {
    *((_BYTE *)GpeHandlerType + v12) |= v14;
  }
  else
  {
    LOBYTE(v14) = ~(_BYTE)v14;
    *((_BYTE *)GpeHandlerType + v12) &= v14;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v15 = 12;
LABEL_25:
    WPP_RECORDER_SF_dDD(WPP_GLOBAL_Control->AutoLogContext, v13, v14, v15, v17);
  }
  return 1;
}
