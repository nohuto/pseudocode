/*
 * XREFs of WfpQueueFwdPacket @ 0x140138CB8
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x14005B1F0 (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 *     GetQueueIndexFromNblFwd @ 0x140136A1C (GetQueueIndexFromNblFwd.c)
 *     Feature_3557191995__private_IsEnabledDeviceUsageNoInline @ 0x14015C128 (Feature_3557191995__private_IsEnabledDeviceUsageNoInline.c)
 *     LwEnqueueEx @ 0x14015D57C (LwEnqueueEx.c)
 */

__int64 __fastcall WfpQueueFwdPacket(int a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 QueueIndexFromNblFwd; // rbp
  int v6; // eax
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
  v6 = FwppAllocateNetioCloneNetBufferList(v2, 0LL, 0LL, 0LL, &netBufferList);
  if ( v6 )
  {
    v8 = WfpReportSysErrorAsNtStatus(v7, (int)"FwppAllocateNetioCloneNetBufferList", v6);
    if ( !v8 )
      goto LABEL_4;
    goto LABEL_3;
  }
  v8 = WfpPoolAllocNonPaged(48LL, 0x71707746u, &v15);
  if ( v8 )
  {
LABEL_3:
    ++dword_140230E78;
    goto LABEL_4;
  }
  v10 = v15;
  if ( a1 == 41 )
    *(_WORD *)(v15 + 24) = 23;
  else
    *(_WORD *)(v15 + 24) = 2;
  *(_QWORD *)(v10 + 16) = netBufferList;
  v11 = *a2;
  netBufferList = 0LL;
  *(_DWORD *)(v10 + 28) = *(_DWORD *)(v11 + 8);
  if ( (Feature_3557191995__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_3557191995__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_3557191995__private_IsEnabledDeviceUsageNoInline();
  v13 = v15;
  if ( IsEnabledDeviceUsageNoInline )
    *(_DWORD *)(v15 + 32) = *((_DWORD *)a2 + 2);
  *(_DWORD *)(v13 + 8) = 2;
  CurrentNodeNumber = KeGetCurrentNodeNumber();
  LwEnqueueEx((PVOID)(*(_QWORD *)(qword_140230E68 + 8LL * CurrentNodeNumber) + 136 * QueueIndexFromNblFwd));
LABEL_4:
  if ( netBufferList )
    FwpsFreeCloneNetBufferList0(netBufferList, 0);
  if ( v8 )
    WfpReportError(v8, (int)"WfpQueueFwdPacket");
  return v8;
}
