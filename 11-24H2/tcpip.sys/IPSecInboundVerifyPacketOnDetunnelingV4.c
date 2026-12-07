/*
 * XREFs of IPSecInboundVerifyPacketOnDetunnelingV4
 * Callers:
 *     IPSecInboundVerifyPacketOnDetunneling
 * Callees:
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecInboundVerifyPacketOnDetunnelingV4(unsigned int *a1, unsigned int *a2, int a3, __int64 a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rbx
  unsigned int v6; // eax
  __int64 v8; // rax

  v4 = *a1;
  v5 = 0LL;
  v6 = *a2;
  if ( !a3 )
  {
    v4 = _byteswap_ulong(v4);
    v6 = _byteswap_ulong(v6);
  }
  if ( v4 != *(_DWORD *)(a4 + 1072) || v6 != *(_DWORD *)(a4 + 1068) )
  {
    v8 = WfpReportSysErrorAsNtStatus((__int64)a1, "IPSecInboundVerifyPacketOnDetunnelingV4", -1070202877);
    v5 = v8;
    if ( v8 )
    {
      WfpReportErrorIPSec(v8, "IPSecInboundVerifyPacketOnDetunnelingV4", 6618LL);
    }
  }
  return v5;
}
