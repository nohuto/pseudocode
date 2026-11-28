/*
 * XREFs of IPSecDestroySa @ 0x140274624
 * Callers:
 *     IPSecDeRefSa @ 0x1402745F0 (IPSecDeRefSa.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1400E6320 (WfpNamedPoolFree.c)
 *     WfpTraceActivityIdStop @ 0x140136D58 (WfpTraceActivityIdStop.c)
 *     WfpDestroyFastRWLock @ 0x14013EF68 (WfpDestroyFastRWLock.c)
 *     IPSecUninitializePacketBatchQueue @ 0x140189EC4 (IPSecUninitializePacketBatchQueue.c)
 *     IPSecUninitializePacketQueue @ 0x140189F04 (IPSecUninitializePacketQueue.c)
 *     IPsecFreePickledMemory @ 0x140270494 (IPsecFreePickledMemory.c)
 *     IPSecOffloadDestroySaIndication @ 0x1402727A4 (IPSecOffloadDestroySaIndication.c)
 *     IPSecDestroyFlowHandleList @ 0x140272808 (IPSecDestroyFlowHandleList.c)
 *     IPsecDeleteSeqRange @ 0x140272A44 (IPsecDeleteSeqRange.c)
 *     IPsecFreeIPsecId @ 0x14027C248 (IPsecFreeIPsecId.c)
 *     IPsecDrainPendedPktQueue @ 0x14027DA54 (IPsecDrainPendedPktQueue.c)
 *     IPSecCleanupSaSecurityOperationCryptoInfo @ 0x14027F268 (IPSecCleanupSaSecurityOperationCryptoInfo.c)
 */

__int64 __fastcall IPSecDestroySa(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  bool v6; // zf
  ULONG v7; // ecx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  IPSecOffloadDestroySaIndication(a1);
  IPSecDestroyFlowHandleList(a1);
  if ( *(_QWORD *)(a1 + 192) )
  {
    IPSecCleanupSaSecurityOperationCryptoInfo(a1);
    IPsecFreePickledMemory(*(void **)(a1 + 192));
  }
  IPsecFreeIPsecId(a1 + 224);
  if ( (*(_DWORD *)(a1 + 504) & 2) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 512);
    if ( v2 )
    {
      while ( *(_DWORD *)(v2 + 8) )
        IPsecDeleteSeqRange(v2, (_QWORD **)v2);
      WfpNamedPoolFree(0x73697049u, (PVOID *)(a1 + 512));
    }
  }
  IPsecDrainPendedPktQueue(3221225701LL, a1);
  if ( *(_DWORD *)(a1 + 952) )
    IPSecUninitializePacketQueue(a1 + 952);
  if ( *(_QWORD *)(a1 + 976) )
    IPSecUninitializePacketBatchQueue(a1);
  WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)(a1 + 984));
  WfpTraceActivityIdStop(a1, v3, v4, v5);
  if ( *(_QWORD *)(a1 + 360) )
    WfpNamedPoolFree(0x52537049u, (PVOID *)(a1 + 360));
  v6 = *(_DWORD *)(a1 + 120) == 4;
  v9 = a1;
  v7 = 1634939977;
  if ( !v6 )
    v7 = 1634940489;
  return WfpNamedPoolFree(v7, (PVOID *)&v9);
}
