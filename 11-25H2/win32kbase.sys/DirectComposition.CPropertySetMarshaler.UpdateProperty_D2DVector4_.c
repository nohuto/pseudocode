/*
 * XREFs of ??$UpdateProperty@UD2DVector4@@@CPropertySetMarshaler@DirectComposition@@AEAAJAEBUPropertySetValue@@PEBUD2DVector4@@@Z
 * Callers:
 *     ?SetBufferProperty@CPropertySetMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 * Callees:
 *     ??$GetPropertyValue@UD2DVector3@@@?$PropertySetStorage@VCDynamicArrayDefaultTag@@VPropertySetKernelModeAllocator@@@@QEAAPEAUD2DVector3@@I@Z
 */

__int64 __fastcall DirectComposition::CPropertySetMarshaler::UpdateProperty<D2DVector4>(
        __int64 a1,
        unsigned int *a2,
        _OWORD *a3)
{
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rsi
  __int64 v7; // rax

  v4 = 0;
  v5 = *a2;
  if ( (unsigned int)v5 < *(_DWORD *)(a1 + 80)
    && (v6 = a1 + 72, a2[1] == (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 8 * v5 + 4) & 0x1FFFFFFF))
    && a2[2] == *(_DWORD *)(*(_QWORD *)v6 + 8 * v5) )
  {
    *(_OWORD *)PropertySetStorage<CDynamicArrayDefaultTag,PropertySetKernelModeAllocator>::GetPropertyValue<D2DVector3>(
                 a1 + 72,
                 v5) = *a3;
    v7 = *a2;
    if ( (unsigned int)v7 >= *(_DWORD *)(v6 + 8) )
    {
      KeBugCheckEx(0x164u, 0x1EuLL, 0xFFFFFFFF80070057uLL, (unsigned int)v7, *(unsigned int *)(v6 + 8));
    }
    if ( (*(_DWORD *)(*(_QWORD *)v6 + 8 * v7 + 4) & 0xE0000000) != 0x20000000 )
    {
      *(_DWORD *)(*(_QWORD *)v6 + 8LL * (unsigned int)v7 + 4) = *(_DWORD *)(*(_QWORD *)v6 + 8 * v7 + 4) & 0x1FFFFFFF | 0x40000000;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v4;
}
