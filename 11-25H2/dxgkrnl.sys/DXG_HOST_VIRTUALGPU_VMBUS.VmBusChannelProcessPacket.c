/*
 * XREFs of ?VmBusChannelProcessPacket@DXG_HOST_VIRTUALGPU_VMBUS@@SAXPEAUVMBCHANNEL__@@PEAUVMBPACKETCOMPLETION__@@PEAXII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pxq_EtwWriteTransfer
 *     McTemplateK0pxqt_EtwWriteTransfer
 *     memset
 */

void __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusChannelProcessPacket(
        struct VMBCHANNEL__ *a1,
        struct VMBPACKETCOMPLETION__ *a2,
        char *a3,
        unsigned int a4,
        unsigned int a5)
{
  int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  const wchar_t *v15; // r9
  char *v16; // rdi
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  unsigned int v19; // ebp
  __int64 v20; // r15
  struct DXGGLOBAL *Global; // rax
  _WORK_QUEUE_ITEM *v22; // rax
  _WORK_QUEUE_ITEM *v23; // r14
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // [rsp+28h] [rbp-60h]
  __int64 v27; // [rsp+30h] [rbp-58h]
  char *v28; // [rsp+50h] [rbp-38h]

  _InterlockedIncrement(&g_VgpuNumIncomingPackets);
  v9 = 0;
  v28 = 0LL;
  v10 = ((__int64 (*)(void))qword_14016C4E8)();
  v12 = 0LL;
  v13 = *(_QWORD *)(v10 + 104);
  if ( *(_DWORD *)(v13 + 392) >= 0x28u )
  {
    if ( a4 < 0x10 )
    {
      WdLogSingleEntry0(2LL, v11, 0LL);
      v14 = 855LL;
      v15 = L"VmBusChannelProcessPacket: Invalid buffer size for extended header";
      WdLogGlobalForLineNumber = 855;
LABEL_17:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v15, v14, 0LL, 0LL, 0LL, 0LL);
      VmBusCompletePacket(a2, 0LL, 0);
      return;
    }
    v12 = *(unsigned int *)a3;
    v28 = a3;
    if ( (unsigned int)v12 >= a4 )
    {
      WdLogSingleEntry0(2LL);
      v14 = 862LL;
      v15 = L"VmBusChannelProcessPacket: Invalid ext header size";
      WdLogGlobalForLineNumber = 862;
      goto LABEL_17;
    }
    a4 -= v12;
  }
  if ( a4 < 0x18 )
  {
    WdLogSingleEntry0(2LL, v11, v12);
    v14 = 869LL;
    v15 = L"VmBusChannelProcessPacket: Unexpected buffer size less than DXGKVMB_COMMAND_VGPU_TO_HOST";
    WdLogGlobalForLineNumber = 869;
    goto LABEL_17;
  }
  v16 = &a3[(unsigned int)v12];
  if ( *(_BYTE *)(v13 + 339) )
  {
    v17 = *((int *)v16 + 4);
    if ( (unsigned int)v17 > 0x24 || (v18 = 0x1040004000LL, !_bittest64(&v18, v17)) )
    {
      WdLogSingleEntry0(2LL);
      v14 = 883LL;
      v15 = L"VmBusChannelProcessPacket: Virtual GPU channel is disabled";
      WdLogGlobalForLineNumber = 883;
      goto LABEL_17;
    }
  }
  if ( v16[12] )
  {
    WdLogSingleEntry0(2LL);
    v14 = 888LL;
    v15 = L"VmBusChannelProcessPacket: Invalid channel type";
    WdLogGlobalForLineNumber = 888;
    goto LABEL_17;
  }
  v19 = *((_DWORD *)v16 + 4);
  if ( v19 >= 0x45 )
  {
    WdLogSingleEntry1(2LL, *((int *)v16 + 4));
    v14 = *((int *)v16 + 4);
    v15 = L"Invalid command is passed: %I64n";
    WdLogGlobalForLineNumber = 893;
    goto LABEL_17;
  }
  v20 = *(_QWORD *)v16;
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
  {
    McTemplateK0pxq_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      &EventVmBusProcessPacketDpcBegin,
      v12,
      a1,
      v20,
      *((_DWORD *)v16 + 4));
  }
  Global = DXGGLOBAL::GetGlobal();
  v22 = (_WORK_QUEUE_ITEM *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)Global + 160));
  v23 = v22;
  if ( v22 )
  {
    memset(v22, 0, 0xA0uLL);
    _InterlockedIncrement(&g_VgpuNumWorkItemQueued);
    HIDWORD(v23[4].WorkerRoutine) = a5;
    v23[3].Parameter = v28;
    v23[2].List.Blink = (_LIST_ENTRY *)a1;
    LODWORD(v23[4].WorkerRoutine) = a4;
    v23[4].List.Flink = (_LIST_ENTRY *)a2;
    v23[4].List.Blink = (_LIST_ENTRY *)v16;
    v23[2].WorkerRoutine = (PWORKER_THREAD_ROUTINE)((__int64 (__fastcall *)(struct VMBCHANNEL__ *))qword_14016C4E8)(a1);
    BYTE4(v23[4].Parameter) = 1;
    v23->WorkerRoutine = (PWORKER_THREAD_ROUTINE)VmBusProcessPacket;
    v23->Parameter = v23;
    v23->List.Flink = 0LL;
    ExQueueWorkItem(v23, CustomPriorityWorkQueue|MaximumWorkQueue|0x8);
  }
  else
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 921;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocated a work item",
      921LL,
      0LL,
      0LL,
      0LL,
      0LL);
    VmBusCompletePacket(a2, 0LL, 0);
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
  {
    LOBYTE(v9) = v23 != 0LL;
    LODWORD(v27) = v9;
    LODWORD(v26) = v19;
    McTemplateK0pxqt_EtwWriteTransfer(v24, &EventVmBusProcessPacketDpcEnd, v25, a1, v20, v26, v27);
  }
}
