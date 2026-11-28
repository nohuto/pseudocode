/*
 * XREFs of WfpAleDisableWaitRef @ 0x14005A5B0
 * Callers:
 *     WfpAlepDeleteEntryFromTable @ 0x140040D20 (WfpAlepDeleteEntryFromTable.c)
 *     TcpRemoveTcb @ 0x14005A260 (TcpRemoveTcb.c)
 *     WfpAleInsertRemoteEndpoint @ 0x14006C710 (WfpAleInsertRemoteEndpoint.c)
 *     UdpCloseEndpoint @ 0x1400856F8 (UdpCloseEndpoint.c)
 *     AleReleseDeactivateNotifyContext @ 0x14008A8D0 (AleReleseDeactivateNotifyContext.c)
 *     WfpAleEndpointTeardownHandler @ 0x14008F2E4 (WfpAleEndpointTeardownHandler.c)
 *     WfpAleEndpointDeactivationHandler @ 0x140102558 (WfpAleEndpointDeactivationHandler.c)
 * Callees:
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WfpAleDisableWaitRef(__int64 a1)
{
  signed __int32 v1; // ecx
  __int64 result; // rax

  while ( 1 )
  {
    v1 = *(_DWORD *)a1;
    if ( (*(_DWORD *)a1 & 1) == 0 )
      break;
    result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)a1, v1 & 0xFFFFFFFE, v1);
    if ( v1 == (_DWORD)result )
    {
      if ( (v1 & 0xFFFFFFFE) < 4 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 8));
        if ( gAleDebugEnabled )
        {
          result = a1;
          if ( *(_QWORD *)(a1 + 24) != 0xBADBADFABADBADFAuLL )
            return WfpPoolFree(a1 + 24);
        }
      }
      return result;
    }
  }
  return result;
}
