/*
 * XREFs of WPP_SF_S @ 0x14012DE44
 * Callers:
 *     IpIpsProviderReferenceNextHop @ 0x1400437B0 (IpIpsProviderReferenceNextHop.c)
 *     IpIpsProviderClonePacket @ 0x140043850 (IpIpsProviderClonePacket.c)
 *     IpIpsProviderForwardPackets @ 0x1400E8D50 (IpIpsProviderForwardPackets.c)
 *     IpIpsProviderL2ForwardPackets @ 0x1400E8EE0 (IpIpsProviderL2ForwardPackets.c)
 *     IpIpsProviderReturnPackets @ 0x1400E9050 (IpIpsProviderReturnPackets.c)
 *     IpIpsProviderDropPackets @ 0x1400E97B0 (IpIpsProviderDropPackets.c)
 *     IpIpsProviderReleasePackets @ 0x1401084C0 (IpIpsProviderReleasePackets.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x140164908 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     IpAttachIpsClient @ 0x140181070 (IpAttachIpsClient.c)
 *     IpDetachIpsClient @ 0x140181580 (IpDetachIpsClient.c)
 *     IpIpsProviderInjectPackets @ 0x140181EA0 (IpIpsProviderInjectPackets.c)
 *     IpIpsProviderPendPackets @ 0x140181F80 (IpIpsProviderPendPackets.c)
 *     IpIpsProviderSendIcmpError @ 0x1401824E0 (IpIpsProviderSendIcmpError.c)
 *     IppDetachIpsClientCompleteWorkerRoutine @ 0x140182860 (IppDetachIpsClientCompleteWorkerRoutine.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_S(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v5; // rax
  __int64 v6; // rcx

  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10LL;
  }
  if ( !a4 )
    a4 = L"NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           v6,
           0LL);
}
