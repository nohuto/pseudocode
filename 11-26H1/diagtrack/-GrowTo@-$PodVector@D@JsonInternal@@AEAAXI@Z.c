/*
 * XREFs of ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x18004BB0C
 * Callers:
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x180048EC0 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18004AF30 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonInternal::PodVector<char>::GrowTo(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // ecx
  void *v5; // rbp
  DWORD v6; // esi
  HANDLE ProcessHeap; // rax
  LPVOID v8; // rax

  v2 = 15;
  if ( a2 > 0xF )
  {
    _BitScanReverse(&v4, a2);
    v2 = (2 << v4) - 1;
    if ( !(2 << v4) )
    {
      if ( a2 == -1 )
        std::_Xlength_error("JsonVector - exceeded maximum capacity");
      v2 = -2;
    }
  }
  v5 = *(void **)a1;
  v6 = *(_BYTE *)(a1 + 16) != 0 ? 8 : 0;
  ProcessHeap = GetProcessHeap();
  if ( v5 )
    v8 = HeapReAlloc(ProcessHeap, v6, v5, v2);
  else
    v8 = HeapAlloc(ProcessHeap, v6, v2);
  if ( !v8 )
  {
    std::_Xbad_alloc();
    __debugbreak();
  }
  *(_DWORD *)(a1 + 12) = v2;
  *(_QWORD *)a1 = v8;
}
