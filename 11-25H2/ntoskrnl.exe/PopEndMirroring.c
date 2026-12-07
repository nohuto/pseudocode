/*
 * XREFs of PopEndMirroring
 * Callers:
 *     <none>
 * Callees:
 *     EtwKernelMemoryRundown
 *     IoAddTriageDumpDataBlock
 *     KeBugCheckEx
 *     KeInitializeDpc
 *     KeInsertQueueDpc
 *     KeSetEvent
 *     KeSetSystemGroupAffinityThread
 *     KeWaitForSingleObject
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     PopBuildMemoryImageHeader
 *     PopInvokeSystemStateHandler
 *     RtlRaiseStatus
 */

__int64 __fastcall PopEndMirroring(ULONG_PTR BugCheckParameter3)
{
  ULONG_PTR v1; // rsi
  int v2; // ebx
  unsigned int v4; // ecx
  int v5; // edx
  unsigned __int8 CurrentIrql; // cl
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rdx
  int v9; // edx
  int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // rcx
  _GROUP_AFFINITY Affinity; // [rsp+30h] [rbp-29h] BYREF
  __int128 v14; // [rsp+40h] [rbp-19h]
  __int64 v15; // [rsp+50h] [rbp-9h]
  _KDPC Dpc; // [rsp+60h] [rbp+7h] BYREF

  v1 = (unsigned int)BugCheckParameter3;
  v15 = 0LL;
  Affinity = 0LL;
  v14 = 0LL;
  memset(&Dpc, 0, 60);
  if ( (_DWORD)BugCheckParameter3 )
  {
    if ( (_DWORD)BugCheckParameter3 != 1 )
    {
      v2 = -1073741823;
      goto LABEL_5;
    }
    v2 = PopBuildMemoryImageHeader((_QWORD *)BugCheckParameter4, 1);
    if ( v2 < 0 || (v2 = PopInvokeSystemStateHandler(PopHibernatePowerStateHandlerType, BugCheckParameter4), v2 < 0) )
    {
LABEL_5:
      IoAddTriageDumpDataBlock((__int64)&PopAction, (PVOID)0x1E0);
      if ( *(_QWORD *)&qword_140F0C388 )
      {
        IoAddTriageDumpDataBlock(*(__int64 *)&qword_140F0C388, (PVOID)0x1D8);
      }
      if ( BugCheckParameter4 )
      {
        IoAddTriageDumpDataBlock(BugCheckParameter4, (PVOID)0x1F0);
        v11 = *(_QWORD *)(BugCheckParameter4 + 184);
        if ( v11 )
        {
          IoAddTriageDumpDataBlock(v11, (PVOID)0x178);
        }
        v12 = *(_QWORD *)(BugCheckParameter4 + 216);
        if ( v12 )
        {
          IoAddTriageDumpDataBlock(v12, (PVOID)0x4F0);
        }
      }
      KeBugCheckEx(0xA0u, 9uLL, v2, v1, 0LL);
    }
    if ( PoResumeFromHibernate )
    {
      v2 = 1073742484;
    }
  }
  else
  {
    if ( (BYTE4(xmmword_140FC7B50) & 1) != 0 )
    {
      EtwKernelMemoryRundown();
    }
    KeSetEvent(PopSleeperHandoff, 0, 1u);
    KeWaitForSingleObject(&PopSleeperHandoff[1], Executive, 0, 0, 0LL);
    v2 = PopBuildMemoryImageHeader((_QWORD *)BugCheckParameter4, 0);
    if ( v2 < 0 )
    {
      goto LABEL_5;
    }
    v4 = *(_DWORD *)KiGlobalState;
    Affinity.Reserved[1] = 0;
    Affinity.Reserved[2] = 0;
    *(_DWORD *)&Affinity.Group = (unsigned __int16)(v4 >> 6);
    Affinity.Mask = 1LL << (v4 & 0x3F);
    KeSetSystemGroupAffinityThread(&Affinity, 0LL);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v5) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v5);
    }
    memset_0(&PopHibernateSystemContext, 0, 0x50uLL);
    dword_140E27870 = KeNumberProcessors_0;
    HIDWORD(qword_140E27878) = KeNumberProcessors_0;
    LODWORD(qword_140E27878) = 1;
    if ( ((unsigned __int8)&stru_140E27880 & 0xF) != 0 )
    {
      RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
    }
    stru_140E27880 = 0LL;
    KeInitializeDpc(&Dpc, PopInvokeStateHandlerTargetProcessor, &PopHibernateSystemContext);
    v7 = *((_QWORD *)&KeActiveProcessors + 1);
    Dpc.Importance = 2;
    while ( 1 )
    {
      while ( v7 )
      {
        _BitScanForward64(&v8, v7);
        v7 &= ~(1LL << v8);
        *((_QWORD *)&v14 + 1) = v7;
        v9 = *((_DWORD *)qword_140F23608 + 64 * (unsigned __int16)v15 + (unsigned __int8)v8);
        if ( v9 )
        {
          v10 = dword_140E27874;
          if ( !Dpc.DpcData )
          {
            Dpc.Number = v9 + 2048;
          }
          KeInsertQueueDpc(&Dpc, 0LL, 0LL);
          while ( v10 == dword_140E27874 )
          {
            ;
          }
          v7 = *((_QWORD *)&v14 + 1);
        }
      }
      LOWORD(v15) = v15 + 1;
      if ( (unsigned __int16)v15 >= (unsigned int)(unsigned __int16)KeActiveProcessors )
      {
        break;
      }
      v7 = *((_QWORD *)&KeActiveProcessors + (unsigned __int16)v15 + 1);
    }
  }
  if ( v2 != 1073742484 )
  {
    return 0;
  }
  return (unsigned int)v2;
}
