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
  char v4; // di
  _WORK_QUEUE_ITEM *Pool2; // rax
  int v11; // ebx
  unsigned int v12; // eax
  __int64 v13; // rdx
  char v14; // bl
  USHORT v15; // r9
  char v16; // cl
  int v17; // [rsp+20h] [rbp-38h]

  v4 = 0;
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
  v11 = 1 << (a1 & 7);
  v12 = ACPIGpeIndexToGpeRegister(a1);
  v13 = *((unsigned __int16 *)AcpiInformation + 51);
  if ( v12 >= (unsigned int)v13 )
  {
    return 0;
  }
  if ( a2 == 2 )
  {
    if ( *a4 )
    {
      *((_BYTE *)GpeHandlerRegistered + v12) |= v11;
      *((_BYTE *)GpeEnable + v12) |= v11;
      *((_BYTE *)GpeCurEnable + v12) |= v11;
      *((_BYTE *)GpeHandlerType + v12) |= v11;
    }
    else
    {
      v14 = ~(_BYTE)v11;
      *((_BYTE *)GpeHandlerRegistered + v12) &= v14;
      *((_BYTE *)GpeEnable + v12) &= v14;
      *((_BYTE *)GpeCurEnable + v12) &= v14;
      *((_BYTE *)GpeHandlerType + v12) &= v14;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return 1;
    }
    v15 = 11;
    goto LABEL_24;
  }
  if ( ((unsigned __int8)v11 & *((_BYTE *)GpeHandlerRegistered + v12)) != 0 )
  {
    if ( ((unsigned __int8)v11 & *((_BYTE *)GpeHandlerType + v12)) == 0 )
    {
      return 0;
    }
    v4 = 1;
  }
  *a4 = v4;
  v16 = ~(_BYTE)v11;
  *((_BYTE *)GpeHandlerRegistered + v12) |= v11;
  *((_BYTE *)GpeEnable + v12) |= v11;
  *((_BYTE *)GpeCurEnable + v12) |= v11;
  if ( a2 == 1 )
  {
    *((_BYTE *)GpeIsLevel + v12) |= v11;
  }
  else
  {
    *((_BYTE *)GpeIsLevel + v12) &= v16;
  }
  if ( a3 == 1 )
  {
    *((_BYTE *)GpeHandlerType + v12) |= v11;
  }
  else
  {
    *((_BYTE *)GpeHandlerType + v12) &= v16;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v15 = 12;
LABEL_24:
    WPP_RECORDER_SF_dDD(WPP_GLOBAL_Control->AutoLogContext, v13, v12, v15, v17);
  }
  return 1;
}
