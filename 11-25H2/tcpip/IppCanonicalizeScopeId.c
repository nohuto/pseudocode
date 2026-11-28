/*
 * XREFs of IppCanonicalizeScopeId @ 0x14000D8E0
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x140025AF0 (IppGetAllBestRouteParameters.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x14004A020 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppProcessHeaderIncludeHeader @ 0x140050390 (IppProcessHeaderIncludeHeader.c)
 *     IppEvaluateSortInformationEx @ 0x140077EE8 (IppEvaluateSortInformationEx.c)
 *     IppSendDatagramsCommon @ 0x1400903C0 (IppSendDatagramsCommon.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1400978F4 (IppGetInterfaceIndexFromSocketOption.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1400DC224 (IppProcessPhysicalInterfaceRequest.c)
 *     IppDetermineLinkLocalScopeId @ 0x14013FD78 (IppDetermineLinkLocalScopeId.c)
 *     IpInvalidatePathCachedInformation @ 0x140179010 (IpInvalidatePathCachedInformation.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x14000D9B0 (IN6_IS_ADDR_LOOPBACK.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

char __fastcall IppCanonicalizeScopeId(__int64 a1, const IN6_ADDR *a2, int *a3)
{
  __int64 v3; // rbp
  unsigned int v6; // edi
  int v8; // eax
  int v9; // edx
  int v10; // eax
  char v12; // al

  v3 = *(_QWORD *)(a1 + 40);
  v6 = (unsigned int)*a3 >> 28;
  v8 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v3 + 168))(a2);
  if ( v6 )
  {
    if ( v6 != v8 )
      return 0;
  }
  else
  {
    *a3 = *a3 & 0xFFFFFFF | (v8 << 28);
  }
  v9 = *a3;
  if ( (*a3 & 0xF0000000) == 0xE0000000 )
  {
    if ( (v9 & 0xFFFFFFF) == 0 )
    {
      v10 = *(_DWORD *)a1 ^ v9;
LABEL_6:
      *a3 = v9 ^ v10 & 0xFFFFFFF;
      return 1;
    }
  }
  else
  {
    if ( *(_WORD *)(v3 + 28) == 23 )
      v12 = IN6_IS_ADDR_LOOPBACK(a2);
    else
      v12 = a2->u.Byte[0] == 127;
    if ( !v12 )
      return 1;
    if ( (v9 & 0xFFFFFFF) == 0 )
    {
      v10 = *(_DWORD *)(a1 + 28) ^ v9;
      goto LABEL_6;
    }
  }
  return 0;
}
