/*
 * XREFs of ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x1800D9920
 * Callers:
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1801E93F0 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonInternal::PodVector<char>::push_back(__int64 a1, unsigned __int8 *a2)
{
  int v2; // eax
  _DWORD *v5; // r8
  __int64 result; // rax
  unsigned int v7; // ecx
  unsigned int v8; // r14d
  void *v9; // r15
  DWORD v10; // ebp
  HANDLE ProcessHeap; // rax
  LPVOID v12; // rax

  v2 = *(_DWORD *)(a1 + 12);
  if ( *(_DWORD *)(a1 + 8) == v2 )
  {
    if ( (unsigned int)(v2 + 1) <= 0xF )
    {
      v8 = 15;
    }
    else
    {
      _BitScanReverse(&v7, v2 + 1);
      v8 = (2 << v7) - 1;
      if ( !(2 << v7) )
      {
        if ( v2 == -2 )
          std::_Xlength_error("JsonVector - exceeded maximum capacity");
        v8 = -2;
      }
    }
    v9 = *(void **)a1;
    v10 = *(_BYTE *)(a1 + 16) != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    if ( v9 )
      v12 = HeapReAlloc(ProcessHeap, v10, v9, v8);
    else
      v12 = HeapAlloc(ProcessHeap, v10, v8);
    if ( !v12 )
    {
      std::_Xbad_alloc();
      __debugbreak();
    }
    *(_QWORD *)a1 = v12;
    v5 = (_DWORD *)(a1 + 8);
    *(_DWORD *)(a1 + 12) = v8;
  }
  else
  {
    v5 = (_DWORD *)(a1 + 8);
  }
  result = *a2;
  *(_BYTE *)(*(unsigned int *)(a1 + 8) + *(_QWORD *)a1) = result;
  ++*v5;
  return result;
}
