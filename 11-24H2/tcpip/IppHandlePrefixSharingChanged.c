/*
 * XREFs of IppHandlePrefixSharingChanged @ 0x140177C0C
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1400D92D4 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E590 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     IppStartRouterDiscovery @ 0x140098B50 (IppStartRouterDiscovery.c)
 *     IppDeleteSitePrefixes @ 0x14009BC80 (IppDeleteSitePrefixes.c)
 *     IppResetAutoConfiguredSettings @ 0x14009CAB4 (IppResetAutoConfiguredSettings.c)
 */

void __fastcall IppHandlePrefixSharingChanged(__int64 a1)
{
  if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0) && (byte_1402339C9 & 1) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&IP_PREFIX_SHARING_CHANGED,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      **(_DWORD **)a1,
      *(_DWORD *)(a1 + 8),
      *(_BYTE *)(a1 + 396) & 1);
  if ( (*(_BYTE *)(a1 + 396) & 1) != 0 )
    IppResetAutoConfiguredSettings(a1);
  else
    IppDeleteSitePrefixes(*(_QWORD *)a1, a1, 1);
  if ( (*(_BYTE *)(a1 + 393) & 8) != 0 )
    IppStartRouterDiscovery(a1);
}
