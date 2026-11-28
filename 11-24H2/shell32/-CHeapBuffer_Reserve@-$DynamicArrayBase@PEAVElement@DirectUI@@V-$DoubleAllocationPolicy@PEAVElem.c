/*
 * XREFs of ?CHeapBuffer_Reserve@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@CAJPEAV12@I@Z @ 0x18001136C
 * Callers:
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x1800111D8 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18013D9A4 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::CHeapBuffer_Reserve(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned int v2; // edi
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rax
  void *v7; // r14
  HANDLE ProcessHeap; // rax
  LPVOID v9; // rax
  void *v10; // rax

  v2 = 0;
  if ( (unsigned int)a2 <= *(_DWORD *)(a1 + 16) )
    return v2;
  v5 = 2LL * *(unsigned int *)(a1 + 16);
  if ( v5 > 0xFFFFFFFF || (unsigned int)v5 < (unsigned int)a2 )
    LODWORD(v5) = a2;
  v6 = 8LL * (unsigned int)v5;
  if ( v6 > 0xFFFFFFFF )
  {
    v2 = -2147024362;
    goto LABEL_13;
  }
  v7 = *(void **)(a1 + 8);
  if ( v7 )
  {
    ProcessHeap = GetProcessHeap();
    v9 = HeapReAlloc(ProcessHeap, 0, v7, (unsigned int)(8 * v5));
    if ( v9 )
    {
      *(_QWORD *)(a1 + 8) = v9;
LABEL_13:
      *(_DWORD *)(a1 + 16) = v5;
      return v2;
    }
  }
  else
  {
    v10 = DirectUI::HAlloc((DirectUI *)(unsigned int)v6, a2);
    *(_QWORD *)(a1 + 8) = v10;
    if ( v10 )
      goto LABEL_13;
  }
  return 2147942414LL;
}
