/*
 * XREFs of WfpBufferCopy @ 0x14005A1DC
 * Callers:
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x140059ED0 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1400F2838 (WfpAleDuplicateAleIpsecContext.c)
 *     IPSecAddOutboundSa @ 0x140265810 (IPSecAddOutboundSa.c)
 *     IPsecCopyIPsecIdPublicToInternal @ 0x140267110 (IPsecCopyIPsecIdPublicToInternal.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x14026CBD4 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecCreateLarvalInboundSa @ 0x14027BEE4 (IPSecCreateLarvalInboundSa.c)
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x14027C078 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IPSecCopyKeyModuleBlob @ 0x14027C4AC (IPSecCopyKeyModuleBlob.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall WfpBufferCopy(void *Src, size_t Size, unsigned int a3, void **a4)
{
  __int64 v4; // rbx
  __int64 v9; // rax

  v4 = 0LL;
  *a4 = 0LL;
  if ( Size )
  {
    v9 = WfpPoolAllocNonPaged(Size, a3, a4);
    v4 = v9;
    if ( v9 )
      WfpReportError(v9, (int)"WfpBufferCopy");
    else
      memmove(*a4, Src, Size);
  }
  return v4;
}
