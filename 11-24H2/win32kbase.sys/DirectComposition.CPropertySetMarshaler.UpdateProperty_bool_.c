/*
 * XREFs of ??$UpdateProperty@_N@CPropertySetMarshaler@DirectComposition@@AEAAJAEBUPropertySetValue@@PEB_N@Z
 * Callers:
 *     ?SetBufferProperty@CPropertySetMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 * Callees:
 *     ??$GetPropertyValue@UD2DVector3@@@?$PropertySetStorage@VCDynamicArrayDefaultTag@@VPropertySetKernelModeAllocator@@@@QEAAPEAUD2DVector3@@I@Z
 *     ?GetLocalOffset@?$PropertySetStorage@VCDynamicArrayDefaultTag@@VPropertySetKernelModeAllocator@@@@QEAAII@Z
 *     ?SetMarshalStatus@?$PropertySetStorage@VCDynamicArrayDefaultTag@@VPropertySetKernelModeAllocator@@@@QEAAXIW4MarshalStatus@@@Z
 */

__int64 __fastcall DirectComposition::CPropertySetMarshaler::UpdateProperty<bool>(
        __int64 a1,
        unsigned int *a2,
        _BYTE *a3)
{
  unsigned int v4; // esi
  unsigned int v5; // edx
  __int64 v7; // rbx
  __int64 v8; // rdx
  _BYTE *Property; // rax
  ULONG_PTR v10; // rdx

  v4 = 0;
  v5 = *a2;
  if ( v5 >= *(_DWORD *)(a1 + 80) )
  {
    return (unsigned int)-1073741811;
  }
  v7 = a1 + 72;
  if ( a2[1] != (unsigned int)PropertySetStorage<CDynamicArrayDefaultTag,PropertySetKernelModeAllocator>::GetLocalOffset(
                                a1 + 72,
                                v5) )
  {
    return (unsigned int)-1073741811;
  }
  v8 = *a2;
  if ( (unsigned int)v8 >= *(_DWORD *)(v7 + 8) )
  {
    KeBugCheckEx(0x164u, 0x1EuLL, 0xFFFFFFFF80070057uLL, *a2, *(unsigned int *)(v7 + 8));
  }
  if ( a2[2] == *(_DWORD *)(*(_QWORD *)v7 + 8 * v8) )
  {
    Property = (_BYTE *)PropertySetStorage<CDynamicArrayDefaultTag,PropertySetKernelModeAllocator>::GetPropertyValue<D2DVector3>(
                          v7,
                          v8);
    v10 = *a2;
    *Property = *a3;
    if ( (unsigned int)v10 >= *(_DWORD *)(v7 + 8) )
    {
      KeBugCheckEx(0x164u, 0x1EuLL, 0xFFFFFFFF80070057uLL, v10, *(unsigned int *)(v7 + 8));
    }
    if ( (*(_DWORD *)(*(_QWORD *)v7 + 8 * v10 + 4) & 0xE0000000) != 0x20000000 )
    {
      PropertySetStorage<CDynamicArrayDefaultTag,PropertySetKernelModeAllocator>::SetMarshalStatus(
        (__int64 *)v7,
        v10,
        2);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v4;
}
