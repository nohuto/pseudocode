/*
 * XREFs of IdpProcessStateLookup
 * Callers:
 *     IdpProcessInboundEspPacket
 *     IdpProcessInboundUdpPacket
 *     IdpProcessOutboundPacket
 *     IdpProcessOutboundUdpPacket
 * Callees:
 *     IdpCreateStateEntry
 *     IdpGetStateEntry
 *     WfpAcquireFastReadLock
 *     WfpAcquireFastWriteLock
 *     WfpGetTickCount
 *     WfpReleaseFastWriteLock
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IdpProcessStateLookup(unsigned __int8 *a1, _QWORD *a2, int a3, _DWORD *a4, int a5, int a6)
{
  __int64 v10; // rbx
  int v11; // edi
  __int64 v12; // r8
  __int64 v13; // r9
  PRTL_DYNAMIC_HASH_TABLE_ENTRY StateEntry; // r8
  unsigned __int64 TickCount; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  _LOCK_STATE_EX v21[13]; // [rsp+30h] [rbp-28h] BYREF

  *(_WORD *)&v21[0].OldIrql = 0;
  v21[0].Flags = 0;
  v10 = 0LL;
  v11 = 0;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, v21);
  StateEntry = IdpGetStateEntry((__int64)a1, a2, v12, v13);
  if ( StateEntry )
  {
    if ( a6 )
    {
      TickCount = WfpGetTickCount();
      _InterlockedExchange64((volatile __int64 *)&StateEntry[9].Signature, TickCount);
    }
    v16 = 256LL;
    v11 = 1;
    if ( a3 != 1 )
    {
      v16 = 264LL;
    }
    _InterlockedAdd64((volatile signed __int64 *)((char *)StateEntry + v16), 1uLL);
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, v21);
  if ( !v11 )
  {
    if ( a5 )
    {
      WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, v21);
      if ( !IdpGetStateEntry((__int64)a1, a2, v18, v19) )
      {
        v10 = IdpCreateStateEntry(a1, a2, a3, a4);
        if ( !v10 )
        {
          WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, v21);
          return v10;
        }
      }
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, v21);
    }
    else
    {
      v10 = WfpReportSysErrorAsNtStatus(v17, "IdpProcessStateLookup", -1070170109);
    }
    if ( v10 )
    {
      WfpReportError(v10, "IdpProcessStateLookup");
    }
  }
  return v10;
}
