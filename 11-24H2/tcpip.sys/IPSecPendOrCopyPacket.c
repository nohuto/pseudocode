/*
 * XREFs of IPSecPendOrCopyPacket
 * Callers:
 *     IPsecHandleSALookupFailure
 * Callees:
 *     IpGetPacketFromRequestContext
 *     IpGetSessionInformationPend
 *     IPSecDeepCopyPacket
 *     IPSecDeRefSa
 *     IPsecDrainPendedPktQueue
 *     IpSecGetSecurityContext
 *     IPsecQueuePendCtxt
 *     WfpAcquireFastReadLock
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecPendOrCopyPacket(__int64 *a1, __int64 *a2, int a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v6; // rcx
  __int64 v10; // rbx
  int v11; // esi
  _DWORD *SecurityContext; // rax
  __int64 v13; // rcx
  _DWORD *v14; // rdi
  int v15; // edi
  _DWORD *v16; // rcx
  __int64 v17; // rcx
  __int64 *v19; // rdi
  __int64 PacketFromRequestContext; // rax
  __int64 v21; // rax
  __int64 v22; // rdi
  _QWORD *v23; // r14
  int SessionInformationPend; // eax
  __int64 v25; // rcx
  __int64 v26; // rax
  _LOCK_STATE_EX LockState; // [rsp+68h] [rbp+10h] BYREF

  v4 = *a2;
  *(_WORD *)&LockState.OldIrql = 0;
  v6 = *a1;
  LockState.Flags = 0;
  v10 = 0LL;
  v11 = 0;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(v6);
  v14 = SecurityContext;
  if ( *(_DWORD *)(v4 + 16) )
  {
    if ( (*SecurityContext & 0x2000) != 0 )
    {
      v10 = IPSecDeepCopyPacket(v13, v4, 0);
      if ( v10 )
      {
        goto LABEL_9;
      }
      v19 = (__int64 *)(v4 + 24);
    }
    else
    {
      v19 = (__int64 *)(v4 + 24);
      SessionInformationPend = IpGetSessionInformationPend((__int64 *)(v4 + 24));
      if ( SessionInformationPend )
      {
        v26 = WfpReportSysErrorAsNtStatus(v25, "IpGetSessionInformationPend", SessionInformationPend);
LABEL_25:
        v10 = v26;
        goto LABEL_9;
      }
      *a1 = 0LL;
      v11 = 1;
    }
    PacketFromRequestContext = IpGetPacketFromRequestContext(*v19);
    v21 = IpSecGetSecurityContext(PacketFromRequestContext);
    v22 = v21;
    v23 = (_QWORD *)(v21 + 88);
    if ( *(_QWORD *)(v21 + 88) )
    {
      IPSecDeRefSa(3LL, (volatile signed __int32 **)(v21 + 88));
      *v23 = 0LL;
    }
    if ( (*(_DWORD *)v22 & 8) != 0 && *(_QWORD *)(v22 + 616) )
    {
      IPSecDeRefSa(13LL, (volatile signed __int32 **)(v22 + 616));
      *(_QWORD *)(v22 + 616) = 0LL;
    }
    *(_DWORD *)v22 |= a3 != 0 ? 0x40000 : 128;
  }
  else
  {
    NetioReferenceNetBufferList(*(_QWORD *)(v4 + 24));
    *v14 |= 0x40000u;
    v11 = 1;
  }
  IPsecQueuePendCtxt((_QWORD *)v4, a4);
  *a2 = 0LL;
  WfpAcquireFastReadLock(&gIPsecHashtableLock, &LockState);
  v15 = *(_DWORD *)(a4 + 116);
  if ( gWfpPerProContext )
  {
    v16 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v16 == 4 )
    {
      *v16 = 0;
    }
  }
  NdisReleaseRWLock(gIPsecHashtableLock, &LockState);
  if ( v15 == 3 )
  {
    IPsecDrainPendedPktQueue(0, a4);
  }
  if ( v11 )
  {
    v26 = WfpReportSysErrorAsNtStatus(v17, "IPSecPendOrCopyPacket", 259);
    goto LABEL_25;
  }
LABEL_9:
  if ( v10 )
  {
    WfpReportErrorIPSec(v10, "IPSecPendOrCopyPacket", 7012LL);
  }
  return v10;
}
