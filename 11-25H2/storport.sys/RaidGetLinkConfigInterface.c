/*
 * XREFs of RaidGetLinkConfigInterface
 * Callers:
 *     RaidAdapterStorageSetPciLinkBandwidthIoctl
 *     StorAdapterInitializeDlrmIfSupported
 *     StorQueryPciLinkInformation
 * Callees:
 *     RaidAllocatePool
 *     RaidQueryPciLinkConfigInterface
 */

__int64 __fastcall RaidGetLinkConfigInterface(_QWORD *a1, _QWORD *a2)
{
  __int64 v3; // rdi
  __int64 v5; // rax
  _WORD *Pool; // rax
  _WORD *v7; // rbx
  NTSTATUS PciLinkConfigInterface; // edi

  if ( a2 && a1 )
  {
    v3 = a1[8];
    if ( *(_DWORD *)v3 != 1094997074 )
    {
      return 3221225659LL;
    }
    *a2 = 0LL;
    v5 = *(_QWORD *)(v3 + 6216);
    if ( v5 )
    {
      *a2 = v5;
      return 0LL;
    }
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x30uLL, 0x4D4C6152u, a1);
    v7 = Pool;
    if ( !Pool )
    {
      return 3221225495LL;
    }
    PciLinkConfigInterface = RaidQueryPciLinkConfigInterface(*(PDEVICE_OBJECT *)(v3 + 32), (_LARGE_INTEGER)Pool);
    if ( PciLinkConfigInterface >= 0 )
    {
      if ( v7[1] == 1 && *v7 == 48 && *((_QWORD *)v7 + 5) && *((_QWORD *)v7 + 1) && *((_QWORD *)v7 + 4) )
      {
        *a2 = v7;
        return (unsigned int)PciLinkConfigInterface;
      }
      PciLinkConfigInterface = STATUS_INVALID_PARAMETER;
    }
    ExFreePoolWithTag(v7, 'MLaR');
    return (unsigned int)PciLinkConfigInterface;
  }
  return 3221225485LL;
}
