/*
 * XREFs of ??$UpdateProperty@UD2D_MATRIX_3X2_F@@@CPropertySetMarshaler@DirectComposition@@AEAAJAEBUPropertySetValue@@PEBUD2D_MATRIX_3X2_F@@@Z
 * Callers:
 *     ?SetBufferProperty@CPropertySetMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 * Callees:
 *     ??$GetPropertyValue@UD2DVector3@@@?$PropertySetStorage@VCDynamicArrayDefaultTag@@VPropertySetKernelModeAllocator@@@@QEAAPEAUD2DVector3@@I@Z
 */

__int64 __fastcall DirectComposition::CPropertySetMarshaler::UpdateProperty<D2D_MATRIX_3X2_F>(
        __int64 a1,
        unsigned int *a2,
        __int64 a3)
{
  unsigned int v4; // esi
  __int64 v5; // rdx
  __int64 v7; // rdi
  __int64 Property; // rax
  __int64 v9; // rax

  v4 = 0;
  v5 = *a2;
  if ( (unsigned int)v5 < *(_DWORD *)(a1 + 80)
    && (v7 = a1 + 72, a2[1] == (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 8 * v5 + 4) & 0x1FFFFFFF))
    && a2[2] == *(_DWORD *)(*(_QWORD *)v7 + 8 * v5) )
  {
    Property = PropertySetStorage<CDynamicArrayDefaultTag,PropertySetKernelModeAllocator>::GetPropertyValue<D2DVector3>(
                 a1 + 72,
                 v5);
    *(_OWORD *)Property = *(_OWORD *)a3;
    *(_QWORD *)(Property + 16) = *(_QWORD *)(a3 + 16);
    v9 = *a2;
    if ( (unsigned int)v9 >= *(_DWORD *)(v7 + 8) )
    {
      KeBugCheckEx(0x164u, 0x1EuLL, 0xFFFFFFFF80070057uLL, (unsigned int)v9, *(unsigned int *)(v7 + 8));
    }
    if ( (*(_DWORD *)(*(_QWORD *)v7 + 8 * v9 + 4) & 0xE0000000) != 0x20000000 )
    {
      *(_DWORD *)(*(_QWORD *)v7 + 8LL * (unsigned int)v9 + 4) = *(_DWORD *)(*(_QWORD *)v7 + 8 * v9 + 4) & 0x1FFFFFFF | 0x40000000;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v4;
}
