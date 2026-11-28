/*
 * XREFs of ?GetAppendPointer@?$PodVector@D@JsonInternal@@QEAAPEADI@Z @ 0x1800D2890
 * Callers:
 *     ?RenderCustom@JsonRenderer@@MEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x1802EFD30 (-RenderCustom@JsonRenderer@@MEAAXAEAV-$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonInternal::PodVector<char>::GetAppendPointer(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ecx
  __int64 result; // rax
  unsigned int v5; // eax
  unsigned int v6; // ecx
  unsigned int v7; // esi
  void *v8; // rbp
  DWORD v9; // edi
  HANDLE ProcessHeap; // rax
  DWORD v11; // edx
  void *v12; // rcx
  LPVOID i; // rax

  v3 = *(_DWORD *)(a1 + 8);
  if ( a2 <= *(_DWORD *)(a1 + 12) - v3 )
    return *(_QWORD *)a1 + *(unsigned int *)(a1 + 8);
  v5 = v3 + a2;
  if ( v3 + a2 < v3 )
LABEL_7:
    std::_Xlength_error("JsonVector - exceeded maximum capacity");
  if ( v5 <= 0xF )
  {
    v7 = 15;
  }
  else
  {
    _BitScanReverse(&v6, v5);
    v7 = (2 << v6) - 1;
    if ( !(2 << v6) )
    {
      if ( v5 == -1 )
        goto LABEL_7;
      v7 = -2;
    }
  }
  v8 = *(void **)a1;
  v9 = *(_BYTE *)(a1 + 16) != 0 ? 8 : 0;
  ProcessHeap = GetProcessHeap();
  v11 = v9;
  v12 = ProcessHeap;
  if ( v8 )
    goto LABEL_13;
  for ( i = HeapAlloc(ProcessHeap, v9, v7); !i; i = HeapReAlloc(v12, v11, v8, v7) )
  {
    std::_Xbad_alloc();
    __debugbreak();
LABEL_13:
    ;
  }
  *(_QWORD *)a1 = i;
  result = *(_QWORD *)a1 + *(unsigned int *)(a1 + 8);
  *(_DWORD *)(a1 + 12) = v7;
  return result;
}
