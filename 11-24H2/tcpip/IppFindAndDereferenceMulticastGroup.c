/*
 * XREFs of IppFindAndDereferenceMulticastGroup @ 0x140099420
 * Callers:
 *     Ipv4pUnAddressInterface @ 0x140099E80 (Ipv4pUnAddressInterface.c)
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x14012AE80 (Ipv6pLeaveGroupAtMultipleScopes.c)
 *     Ipv4pStopAdvertising @ 0x140192DB0 (Ipv4pStopAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x140197060 (Ipv6pStopAdvertising.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x140047580 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppFindAdaptiveTableEntry @ 0x1400979D0 (IppFindAdaptiveTableEntry.c)
 */

PRTL_AVL_TABLE __fastcall IppFindAndDereferenceMulticastGroup(__int64 a1, char *a2)
{
  unsigned int v2; // r9d
  PRTL_AVL_TABLE result; // rax
  int v4; // [rsp+40h] [rbp+8h] BYREF
  PVOID v5; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
  v5 = 0LL;
  v4 = 0;
  result = IppFindAdaptiveTableEntry(a1 + 664, a2, 152, v2, &v5, (TABLE_SEARCH_RESULT *)&v4);
  if ( result )
    return (PRTL_AVL_TABLE)IppDereferenceLocalMulticastAddressUnderLock(&result[-1].OrderedPointer);
  return result;
}
