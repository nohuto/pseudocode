/*
 * XREFs of Ipv4pGetSolicitationSource @ 0x140190EC0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x140053BD0 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall Ipv4pGetSolicitationSource(__int64 a1)
{
  return IppFindBestSourceAddressOnInterfaceUnderLock(
           *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL),
           (UCHAR *)(a1 + 168),
           0LL,
           0);
}
