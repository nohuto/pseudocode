/*
 * XREFs of WfpAleDisableWaitRef
 * Callers:
 *     AleReleseDeactivateNotifyContext
 *     TcpRemoveTcb
 *     UdpCloseEndpoint
 *     WfpAleEndpointDeactivationHandler
 *     WfpAleEndpointTeardownHandler
 *     WfpAleInsertRemoteEndpoint
 *     WfpAlepDeleteEntryFromTable
 * Callees:
 *     _guard_dispatch_icall
 *     WfpPoolFree
 */

unsigned __int64 __fastcall WfpAleDisableWaitRef(unsigned __int64 a1)
{
  signed __int32 v1; // ecx
  unsigned __int64 result; // rax

  while ( 1 )
  {
    v1 = *(_DWORD *)a1;
    if ( (*(_DWORD *)a1 & 1) == 0 )
    {
      break;
    }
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
          {
            return WfpPoolFree((void **)(a1 + 24));
          }
        }
      }
      return result;
    }
  }
  return result;
}
