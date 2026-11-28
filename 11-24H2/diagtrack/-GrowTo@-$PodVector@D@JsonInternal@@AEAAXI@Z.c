/*
 * XREFs of ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180034AD0
 * Callers:
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180033B40 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall JsonInternal::PodVector<char>::GrowTo(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // ecx
  void *v5; // rbp
  DWORD v6; // esi
  HANDLE ProcessHeap; // rax
  DWORD v8; // edx
  void *v9; // rcx
  LPVOID result; // rax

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
  v8 = v6;
  v9 = ProcessHeap;
  if ( v5 )
    goto LABEL_9;
  for ( result = HeapAlloc(ProcessHeap, v6, v2); !result; result = HeapReAlloc(v9, v8, v5, v2) )
  {
    std::_Xbad_alloc();
    __debugbreak();
LABEL_9:
    ;
  }
  *(_DWORD *)(a1 + 12) = v2;
  *(_QWORD *)a1 = result;
  return result;
}
