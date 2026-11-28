/*
 * XREFs of ?GrowBy@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180034A08
 * Callers:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180032090 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x1800330A0 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180033B40 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ?append@?$PodVector@D@JsonInternal@@QEAAXPEBDI@Z @ 0x180034BA0 (-append@-$PodVector@D@JsonInternal@@QEAAXPEBDI@Z.c)
 *     ?RenderCustom@UtcJsonRenderer@@EEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x180080AD0 (-RenderCustom@UtcJsonRenderer@@EEAAXAEAV-$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1800544B8 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 */

LPVOID __fastcall JsonInternal::PodVector<char>::GrowBy(__int64 a1, unsigned int a2)
{
  unsigned int v2; // eax
  unsigned int NewCapacity; // eax
  void *v5; // r14
  SIZE_T v6; // rsi
  DWORD v7; // edi
  HANDLE ProcessHeap; // rax
  DWORD v9; // edx
  void *v10; // rcx
  LPVOID result; // rax

  v2 = *(_DWORD *)(a1 + 8);
  if ( v2 + a2 < v2 )
    std::_Xlength_error("JsonVector - exceeded maximum capacity");
  NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v2 + a2, a2);
  v5 = *(void **)a1;
  v6 = NewCapacity;
  v7 = *(_BYTE *)(a1 + 16) != 0 ? 8 : 0;
  ProcessHeap = GetProcessHeap();
  v9 = v7;
  v10 = ProcessHeap;
  if ( v5 )
    goto LABEL_6;
  for ( result = HeapAlloc(ProcessHeap, v7, (unsigned int)v6); !result; result = HeapReAlloc(v10, v9, v5, v6) )
  {
    std::_Xbad_alloc();
    __debugbreak();
LABEL_6:
    ;
  }
  *(_DWORD *)(a1 + 12) = v6;
  *(_QWORD *)a1 = result;
  return result;
}
