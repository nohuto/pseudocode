/*
 * XREFs of ?_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@I@Z @ 0x1801B0978
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x180010090 (-UpdateDesiredSize@MetadataLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z.c)
 * Callees:
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x1800111D8 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?GetIndexOf@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAHPEAVElement@2@@Z @ 0x180358928 (-GetIndexOf@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     memmove_0 @ 0x1805E6FC0 (memmove_0.c)
 */

void __fastcall MetadataLayout::_AddSaveCancelButtons(__int64 a1, DirectUI::Element *a2, _DWORD *a3, unsigned int a4)
{
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  int IndexOf; // eax
  __int64 *v11; // r10
  _QWORD *v12; // r9
  unsigned int v13; // edx

  if ( a4 )
  {
    v8 = StrToID(L"PreviewEditMetadata");
    Descendent = DirectUI::Element::FindDescendent(a2, v8);
    *(_QWORD *)(a1 + 32) = Descendent;
    if ( Descendent )
    {
      IndexOf = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::GetIndexOf(
                  a3,
                  Descendent);
      if ( IndexOf != -1 )
      {
        if ( (*a3 & 0xFFFFFFF) - IndexOf != 1 )
        {
          v12 = a3 + 2;
          if ( (*a3 & 0x10000000) != 0 )
            v12 = (_QWORD *)*v12;
          memmove_0(&v12[IndexOf], &v12[IndexOf + 1], 8LL * ((*a3 & 0xFFFFFFFu) - IndexOf - 1));
          v11 = (__int64 *)(a1 + 32);
        }
        *a3 ^= (*a3 ^ (*a3 - 1)) & 0xFFFFFFF;
      }
      v13 = *a3 & 0xFFFFFFF;
      if ( a4 <= v13 )
        v13 = a4 - 1;
      DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
        (__int64)a3,
        v13,
        *v11);
    }
  }
}
