/*
 * XREFs of ??$AddProperty@M@CPropertySetMarshaler@DirectComposition@@AEAAJAEBUPropertySetValue@@PEBM@Z
 * Callers:
 *     ?SetBufferProperty@CPropertySetMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 * Callees:
 *     ??$RemoveLastProperty@M@?$PropertySetStorage@VCDynamicArrayDefaultTag@@VPropertySetKernelModeAllocator@@@@QEAAXXZ
 *     ?Grow@?$CDynamicArray@E$0HHHAHDFF@@@IEAAJI@Z
 *     ?Grow@?$CDynamicArray@UPropertyInfo@?$PropertySetStorage@VCDynamicArrayDefaultTag@@VPropertySetKernelModeAllocator@@@@$0HHHAHDFF@@@IEAAJI@Z
 *     ?RemoveAt@?$CDynamicArray@UPropertyInfo@?$PropertySetStorage@VCDynamicArrayDefaultTag@@VPropertySetKernelModeAllocator@@@@$0HHHAHDFF@@@QEAAXI@Z
 */

__int64 __fastcall DirectComposition::CPropertySetMarshaler::AddProperty<float>(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // r14
  ULONG_PTR v7; // rsi
  int v10; // eax
  __int64 v12; // [rsp+60h] [rbp+8h]

  v3 = a1 + 72;
  v4 = 0;
  v5 = *(unsigned int *)(a1 + 96);
  v7 = *(unsigned int *)(a1 + 80);
  if ( (v5 & 0xE0000000) != 0 )
  {
    return (unsigned int)-1073741684;
  }
  LODWORD(v12) = a2[2];
  if ( (int)CDynamicArray<PropertySetStorage<CDynamicArrayDefaultTag,PropertySetKernelModeAllocator>::PropertyInfo,2003858261>::Grow(a1 + 72) < 0 )
  {
    return (unsigned int)-1073741684;
  }
  HIDWORD(v12) = v5 & 0x1FFFFFFF;
  *(_QWORD *)(*(_QWORD *)v3 + 8LL * (unsigned int)(*(_DWORD *)(v3 + 8))++) = v12;
  if ( (int)CDynamicArray<unsigned char,2003858261>::Grow(v3 + 16, 4u) < 0 )
  {
    CDynamicArray<PropertySetStorage<CDynamicArrayDefaultTag,PropertySetKernelModeAllocator>::PropertyInfo,2003858261>::RemoveAt(
      v3,
      v7);
    return (unsigned int)-1073741684;
  }
  *(_DWORD *)(v3 + 24) += 4;
  *(_DWORD *)(v5 + *(_QWORD *)(v3 + 16)) = *a3;
  if ( (unsigned int)v7 >= *(_DWORD *)(v3 + 8) )
  {
    KeBugCheckEx(0x164u, 0x1EuLL, 0xFFFFFFFF80070057uLL, v7, *(unsigned int *)(v3 + 8));
  }
  if ( (_DWORD)v7 == *a2 && (v10 = *(_DWORD *)(*(_QWORD *)v3 + 8 * v7 + 4) & 0x1FFFFFFF, v10 == a2[1]) )
  {
    *(_DWORD *)(*(_QWORD *)v3 + 8 * v7 + 4) = v10 | 0x20000000;
  }
  else
  {
    v4 = -1073741811;
    PropertySetStorage<CDynamicArrayDefaultTag,PropertySetKernelModeAllocator>::RemoveLastProperty<float>(a1 + 72);
  }
  return v4;
}
