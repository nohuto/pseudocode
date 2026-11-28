/*
 * XREFs of ?_GetLayoutList@MetadataLayout@@AEAAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAVElement@3@@Z @ 0x1800ED838
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1800EC7C0 (-UpdateDesiredSize@MetadataLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800311C4 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x1800ED908 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800EDCF8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 */

DirectUI **__fastcall MetadataLayout::_GetLayoutList(DirectUI::Layout *a1, struct DirectUI::Element *a2)
{
  DirectUI **v4; // rbx
  unsigned int v5; // edi
  __int64 ChildFromLayoutIndex; // rax
  void *v7; // rdx
  int v8; // eax
  DirectUI *v9; // rcx

  v4 = (DirectUI **)wil::details::heap_allocator::allocate(0x18uLL);
  if ( v4 )
  {
    v5 = 0;
    while ( v5 < DirectUI::Layout::GetLayoutChildCount(a1, a2) )
    {
      ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex(a1, a2, v5, 0LL);
      if ( ChildFromLayoutIndex )
      {
        ++v5;
        if ( (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
                    v4,
                    *(_DWORD *)v4 & 0xFFFFFFF,
                    ChildFromLayoutIndex) >= 0 )
          continue;
      }
      v8 = *(_DWORD *)v4;
      if ( (*(_DWORD *)v4 & 0x10000000) != 0 )
      {
        v9 = v4[1];
        if ( v9 )
        {
          DirectUI::HFree(v9, v7);
          v4[1] = 0LL;
          v8 = *(_DWORD *)v4;
        }
        *((_DWORD *)v4 + 4) = 0;
      }
      *(_DWORD *)v4 = v8 & 0xE0000000;
      DirectUI::HFree((DirectUI *)v4, v7);
      return 0LL;
    }
  }
  return v4;
}
