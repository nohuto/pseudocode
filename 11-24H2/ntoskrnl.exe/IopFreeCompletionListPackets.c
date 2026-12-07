/*
 * XREFs of IopFreeCompletionListPackets
 * Callers:
 *     IopDeleteIoCompletionInternal
 * Callees:
 *     IoFreeIrp
 *     IopDropIrp
 *     IopFreeMiniCompletionPacket
 */

void __fastcall IopFreeCompletionListPackets(__int64 a1)
{
  ULONG_PTR v1; // rbx
  ULONG_PTR v2; // rcx
  ULONG_PTR v3; // rcx

  v1 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  while ( v1 )
  {
    v3 = v1;
    v1 = *(_QWORD *)(v1 + 8);
    if ( *(_BYTE *)(v3 + 16) )
    {
      IopFreeMiniCompletionPacket(v3);
    }
    else
    {
      v2 = v3 - 168;
      if ( (*(_DWORD *)(v2 + 16) & 0x2000) != 0 )
      {
        IopDropIrp((PIRP)v2, *(_QWORD *)(v2 + 192));
      }
      else
      {
        IoFreeIrp((PIRP)v2);
      }
    }
  }
}
