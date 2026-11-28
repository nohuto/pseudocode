/*
 * XREFs of WPP_SF_Sd @ 0x1401834FC
 * Callers:
 *     IppUpdateIpsServiceChainsForClient @ 0x14009EA2C (IppUpdateIpsServiceChainsForClient.c)
 *     IppInsertIpsClientToServiceChain @ 0x14009EBEC (IppInsertIpsClientToServiceChain.c)
 *     IpAttachIpsClient @ 0x140181070 (IpAttachIpsClient.c)
 *     IpIpsProviderFindNextHop @ 0x140181AC0 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderPendPackets @ 0x140181F80 (IpIpsProviderPendPackets.c)
 *     IpIpsProviderResolveNeighbor @ 0x140182430 (IpIpsProviderResolveNeighbor.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 WPP_SF_Sd(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, ...)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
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
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, const wchar_t *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_24d8921bd1d739dd6f1c040c35a3820f_Traceguids,
           a2,
           a4,
           v6,
           va,
           4LL,
           0LL);
}
