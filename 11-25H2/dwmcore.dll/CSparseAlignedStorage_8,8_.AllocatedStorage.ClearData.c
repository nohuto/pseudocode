/*
 * XREFs of ?ClearData@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@QEAAAEAT?$_Align_type@N$07@std@@I@Z
 * Callers:
 *     ??1CSpriteVisual@@UEAA@XZ
 *     ??1CVisual@@MEAA@XZ
 *     ??1CVisualTree@@UEAA@XZ
 *     ?GetTransformParentForValidation@CVisual@@IEAAPEAV1@PEBVCVisualTree@@PEA_N@Z
 *     ?PreComputePreSubgraph@CBspPreComputeHelper@@QEAAJPEBVCVisualTree@@PEAVCVisual@@PEBV3@@Z
 *     ?ReleaseBspPolygonList@CVisual@@IEAAXXZ
 *     ?SetBlurredWallpaperSurface@CVisual@@QEAAXPEAVCVisualSurface@@@Z
 *     ?SetBspPolygonList@CVisual@@QEAAXPEAV?$DynArray@PEAVCPolygon@@$0A@@@@Z
 *     ?SetCachedWindowBackgroundTreatment@CVisual@@QEAAXPEAVCCachedWindowBackgroundTreatment@@@Z
 *     ?SetDropShadow@CSpriteVisual@@IEAAXPEAVCDropShadow@@@Z
 *     ?SetEffectInternal@CVisual@@QEAAXPEAVCEffect@@@Z
 *     ?SetTransformParentDataInternal@CVisual@@QEAAXPEAUTransformParentData@@@Z
 *     ?SetVisualTreeNoRef@CVisual@@QEAAXPEAVCVisualTree@@@Z
 * Callees:
 *     <none>
 */

char *__fastcall CSparseAlignedStorage<8,8>::AllocatedStorage::ClearData(_DWORD *a1, int a2)
{
  __int64 v3; // rcx
  unsigned __int8 *v4; // r10
  unsigned int v5; // r9d

  v3 = 0LL;
  *a1 &= ~__ROR4__(1, a2);
  v4 = (unsigned __int8 *)(a1 + 2);
  v5 = a1[1];
  if ( v5 )
  {
    do
    {
      if ( *v4 == a2 )
      {
        break;
      }
      v3 = (unsigned int)(v3 + 1);
      ++v4;
    }
    while ( (unsigned int)v3 < v5 );
  }
  if ( (unsigned int)v3 >= v5 )
  {
    return 0LL;
  }
  *((_BYTE *)a1 + v3 + 8) = 0;
  return (char *)a1 + (unsigned int)a1[1] + 8 * v3 - (((unsigned __int8)a1[1] + 15) & 7) + 15;
}
