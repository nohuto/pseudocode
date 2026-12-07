/*
 * XREFs of ??$UpdateProperty@U_D3DCOLORVALUE@@@CPropertySetMarshaler@DirectComposition@@AEAAJAEBUPropertySetValue@@PEBU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?SetBufferProperty@CPropertySetMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 * Callees:
 *     ??$GetPropertyValue@UD2DVector3@@@?$PropertySetStorage@VCDynamicArrayDefaultTag@@VPropertySetKernelModeAllocator@@@@QEAAPEAUD2DVector3@@I@Z
 *     ?GetLocalOffset@?$PropertySetStorage@VCDynamicArrayDefaultTag@@VPropertySetKernelModeAllocator@@@@QEAAII@Z
 *     ?SetMarshalStatus@?$PropertySetStorage@VCDynamicArrayDefaultTag@@VPropertySetKernelModeAllocator@@@@QEAAXIW4MarshalStatus@@@Z
 */

__int64 __fastcall DirectComposition::CPropertySetMarshaler::UpdateProperty<_D3DCOLORVALUE>(
        __int64 a1,
        unsigned int *a2,
        _OWORD *a3)
{
  unsigned int v4; // esi
  unsigned int v5; // edx
  __int64 v8; // rbx
  __int64 v9; // rdx
  _OWORD *Property; // rax
  ULONG_PTR v11; // rdx

  v4 = 0;
  v5 = *a2;
  if ( v5 >= *(_DWORD *)(a1 + 80) )
  {
    return (unsigned int)-1073741811;
  }
  v8 = a1 + 72;
  if ( a2[1] != (unsigned int)PropertySetStorage<CDynamicArrayDefaultTag,PropertySetKernelModeAllocator>::GetLocalOffset(
                                a1 + 72,
                                v5) )
  {
    return (unsigned int)-1073741811;
  }
  v9 = *a2;
  if ( (unsigned int)v9 >= *(_DWORD *)(v8 + 8) )
  {
    KeBugCheckEx(0x164u, 0x1EuLL, 0xFFFFFFFF80070057uLL, *a2, *(unsigned int *)(v8 + 8));
  }
  if ( a2[2] == *(_DWORD *)(*(_QWORD *)v8 + 8 * v9) )
  {
    Property = (_OWORD *)PropertySetStorage<CDynamicArrayDefaultTag,PropertySetKernelModeAllocator>::GetPropertyValue<D2DVector3>(
                           v8,
                           v9);
    v11 = *a2;
    *Property = *a3;
    if ( (unsigned int)v11 >= *(_DWORD *)(v8 + 8) )
    {
      KeBugCheckEx(0x164u, 0x1EuLL, 0xFFFFFFFF80070057uLL, v11, *(unsigned int *)(v8 + 8));
    }
    if ( (*(_DWORD *)(*(_QWORD *)v8 + 8 * v11 + 4) & 0xE0000000) != 0x20000000 )
    {
      PropertySetStorage<CDynamicArrayDefaultTag,PropertySetKernelModeAllocator>::SetMarshalStatus(
        (__int64 *)v8,
        v11,
        2);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v4;
}
