/*
 * XREFs of PciFpbFdoDestroyNode @ 0x14005D5D4
 * Callers:
 *     PciBus_Remove @ 0x140024340 (PciBus_Remove.c)
 * Callees:
 *     PciFpbDestroyResourceDescriptor @ 0x140050DC8 (PciFpbDestroyResourceDescriptor.c)
 *     PciFpbFdoFreeStartNonMemoryResources @ 0x14005D670 (PciFpbFdoFreeStartNonMemoryResources.c)
 *     PciFpbFdopRemoveNodeFromTree @ 0x14005DA30 (PciFpbFdopRemoveNodeFromTree.c)
 */

void __fastcall PciFpbFdoDestroyNode(__int64 a1)
{
  int v1; // eax
  PVOID *v3; // rdi
  void *v4; // rcx

  v1 = *(_DWORD *)(a1 + 192);
  if ( (v1 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 192) = v1 & 0xFFFFFFFE;
    PciFpbFdopRemoveNodeFromTree();
    v3 = (PVOID *)(a1 + 88);
    if ( (*(_DWORD *)(a1 + 192) & 2) != 0 )
    {
      PciFpbDestroyResourceDescriptor((_DWORD *)(a1 + 88));
    }
    else
    {
      PciFpbFdoFreeStartNonMemoryResources(a1);
      if ( *v3 )
      {
        ExFreePoolWithTag(*v3, 0x42696350u);
        *v3 = 0LL;
        *(_DWORD *)(a1 + 96) = 0;
      }
      v4 = *(void **)(a1 + 104);
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 0x42696350u);
        *(_QWORD *)(a1 + 104) = 0LL;
        *(_DWORD *)(a1 + 112) = 0;
      }
    }
  }
}
