/*
 * XREFs of ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x18006E8F0
 * Callers:
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1802EFCB0 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonInternal::PodVector<char>::push_back(__int64 a1, unsigned __int8 *a2)
{
  int v2; // eax
  _DWORD *v5; // r8
  __int64 result; // rax
  unsigned int v7; // eax
  unsigned int v8; // ecx
  unsigned int v9; // edi
  void *v10; // r14
  DWORD v11; // ebp
  HANDLE ProcessHeap; // rax
  DWORD v13; // edx
  void *v14; // rcx
  LPVOID i; // rax

  v2 = *(_DWORD *)(a1 + 12);
  if ( *(_DWORD *)(a1 + 8) == v2 )
  {
    v7 = v2 + 1;
    if ( v7 <= 0xF )
    {
      v9 = 15;
    }
    else
    {
      _BitScanReverse(&v8, v7);
      v9 = (2 << v8) - 1;
      if ( !(2 << v8) )
      {
        if ( v7 == -1 )
          std::_Xlength_error("JsonVector - exceeded maximum capacity");
        v9 = -2;
      }
    }
    v10 = *(void **)a1;
    v11 = *(_BYTE *)(a1 + 16) != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    v13 = v11;
    v14 = ProcessHeap;
    if ( v10 )
      goto LABEL_13;
    for ( i = HeapAlloc(ProcessHeap, v11, v9); !i; i = HeapReAlloc(v14, v13, v10, v9) )
    {
      std::_Xbad_alloc();
      __debugbreak();
LABEL_13:
      ;
    }
    *(_QWORD *)a1 = i;
    v5 = (_DWORD *)(a1 + 8);
    *(_DWORD *)(a1 + 12) = v9;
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
