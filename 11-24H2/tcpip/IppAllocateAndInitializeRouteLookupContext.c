/*
 * XREFs of IppAllocateAndInitializeRouteLookupContext @ 0x1400781E8
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x140077EA8 (IppEvaluateSortInformationEx.c)
 *     IppIpsFindNextHopWithRestrictions @ 0x140182D24 (IppIpsFindNextHopWithRestrictions.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 IppAllocateAndInitializeRouteLookupContext()
{
  __int64 Pool2; // rax
  __int64 v1; // r8
  __int64 v2; // rcx
  _QWORD *v3; // rax

  Pool2 = ExAllocatePool2(64LL, 1320LL, 1735290953LL);
  v2 = Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)(Pool2 + 16) = -1;
    *(_WORD *)Pool2 = -1;
    *(_BYTE *)(Pool2 + 20) |= 4u;
    v3 = (_QWORD *)(Pool2 + 24);
    v3[1] = v3;
    *v3 = v3;
    return v2;
  }
  else
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v1,
        L"route lookup context (IPNG)");
    return 0LL;
  }
}
