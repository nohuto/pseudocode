/*
 * XREFs of WfpQueueFwdPacket
 * Callers:
 *     WfpNlShimInspectForwardDatagram
 * Callees:
 *     Feature_3557191995__private_IsEnabledDeviceUsageNoInline
 *     GetQueueIndexFromNblFwd
 *     LwEnqueueEx
 *     WfpPoolAllocNonPaged
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpQueueFwdPacket(int a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 QueueIndexFromNblFwd; // rbp
  int NetioCloneNetBufferList; // eax
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v10; // rdx
  __int64 v11; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v13; // rdi
  USHORT CurrentNodeNumber; // ax
  __int64 v15; // [rsp+58h] [rbp+10h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+60h] [rbp+18h] BYREF

  v2 = a2[8];
  netBufferList = 0LL;
  v15 = 0LL;
  ++dword_140230E74;
  QueueIndexFromNblFwd = (unsigned int)GetQueueIndexFromNblFwd(a1, v2);
  NetioCloneNetBufferList = FwppAllocateNetioCloneNetBufferList(v2, 0LL, 0LL, 0LL, (__int64)&netBufferList);
  if ( NetioCloneNetBufferList )
  {
    v8 = WfpReportSysErrorAsNtStatus(v7, "FwppAllocateNetioCloneNetBufferList", NetioCloneNetBufferList);
    if ( !v8 )
    {
      goto LABEL_4;
    }
    goto LABEL_3;
  }
  v8 = WfpPoolAllocNonPaged(0x30uLL, 'qpwF', &v15);
  if ( v8 )
  {
LABEL_3:
    ++dword_140230E78;
    goto LABEL_4;
  }
  v10 = v15;
  if ( a1 == 41 )
  {
    *(_WORD *)(v15 + 24) = 23;
  }
  else
  {
    *(_WORD *)(v15 + 24) = 2;
  }
  *(_QWORD *)(v10 + 16) = netBufferList;
  v11 = *a2;
  netBufferList = 0LL;
  *(_DWORD *)(v10 + 28) = *(_DWORD *)(v11 + 8);
  if ( (Feature_3557191995__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_3557191995__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_3557191995__private_IsEnabledDeviceUsageNoInline();
  }
  v13 = v15;
  if ( IsEnabledDeviceUsageNoInline )
  {
    *(_DWORD *)(v15 + 32) = *((_DWORD *)a2 + 2);
  }
  *(_DWORD *)(v13 + 8) = 2;
  CurrentNodeNumber = KeGetCurrentNodeNumber();
  LwEnqueueEx(
    (_QWORD **)(*(_QWORD *)(qword_140230E68 + 8LL * CurrentNodeNumber) + 136 * QueueIndexFromNblFwd),
    (_QWORD *)v13,
    1);
LABEL_4:
  if ( netBufferList )
  {
    FwpsFreeCloneNetBufferList0(netBufferList, 0);
  }
  if ( v8 )
  {
    WfpReportError(v8, "WfpQueueFwdPacket");
  }
  return v8;
}
