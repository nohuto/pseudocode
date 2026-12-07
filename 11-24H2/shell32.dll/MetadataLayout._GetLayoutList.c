/*
 * XREFs of ?_GetLayoutList@MetadataLayout@@AEAAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAVElement@3@@Z
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z
 */

int *__fastcall MetadataLayout::_GetLayoutList(__int64 a1, __int64 a2)
{
  int *v4; // rbx
  unsigned int v5; // edi
  __int64 ChildFromLayoutIndex; // rax
  void *v7; // rdx
  int v8; // eax
  DirectUI *v9; // rcx

  v4 = (int *)wil::details::heap_allocator::allocate(0x18uLL);
  if ( v4 )
  {
    v5 = 0;
    while ( v5 < (unsigned int)DirectUI::Layout::GetLayoutChildCount(a1, a2) )
    {
      ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex(a1, a2, v5, 0LL);
      if ( ChildFromLayoutIndex )
      {
        ++v5;
        if ( (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
                    (__int64)v4,
                    *v4 & 0xFFFFFFF,
                    ChildFromLayoutIndex) >= 0 )
        {
          continue;
        }
      }
      v8 = *v4;
      if ( (*v4 & 0x10000000) != 0 )
      {
        v9 = (DirectUI *)*((_QWORD *)v4 + 1);
        if ( v9 )
        {
          DirectUI::HFree(v9, v7);
          *((_QWORD *)v4 + 1) = 0LL;
          v8 = *v4;
        }
        v4[4] = 0;
      }
      *v4 = v8 & 0xE0000000;
      DirectUI::HFree((DirectUI *)v4, v7);
      return 0LL;
    }
  }
  return v4;
}
