/*
 * XREFs of IppHandlePrefixSharingChanged
 * Callers:
 *     IppCommitSetAllInterfaceParameters
 * Callees:
 *     IppDeleteSitePrefixes
 *     IppResetAutoConfiguredSettings
 *     IppStartRouterDiscovery
 *     McTemplateK0qqqq_EtwWriteTransfer
 */

void __fastcall IppHandlePrefixSharingChanged(__int64 a1)
{
  if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0) && (unk_1402338A9 & 1) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_PREFIX_SHARING_CHANGED,
      &MICROSOFT_TCPIP_PROVIDER,
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      **(_DWORD **)a1,
      *(_DWORD *)(a1 + 8),
      *(_BYTE *)(a1 + 396) & 1);
  }
  if ( (*(_BYTE *)(a1 + 396) & 1) != 0 )
  {
    IppResetAutoConfiguredSettings(a1, 0, 19);
  }
  else
  {
    IppDeleteSitePrefixes(*(_QWORD *)a1, a1, 1);
  }
  if ( (*(_BYTE *)(a1 + 393) & 8) != 0 )
  {
    IppStartRouterDiscovery(a1);
  }
}
