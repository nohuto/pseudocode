/*
 * XREFs of ?GetOcclusionContext@?$CTargetDirtyBase@$07@@UEAAPEBVCOcclusionContext@@XZ
 * Callers:
 *     ?Render@CDDARenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?CalcOcclusion@?$CTargetDirtyBase@$07@@IEAAJAEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@@Z
 *     ?GetDeviceTransform@CDDARenderTarget@@UEBAAEBVCMILMatrix@@XZ
 *     ?GetDeviceTransform@COffScreenRenderTarget@@UEBAAEBVCMILMatrix@@XZ
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?IsCurrent@COcclusionContext@@QEBA_NXZ
 *     ?Optimize@?$CMergedRectBase@$07@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTargetDirtyBase<8>::GetOcclusionContext(__int64 a1)
{
  COffScreenRenderTarget *v2; // rcx
  __int64 (*v3)(void); // rax
  CMILMatrix *DeviceTransform; // rax
  __int64 v5; // rcx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(COffScreenRenderTarget **)(a1 + 8);
  v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 64LL);
  if ( (char *)v3 == (char *)COffScreenRenderTarget::GetDeviceTransform )
  {
    DeviceTransform = COffScreenRenderTarget::GetDeviceTransform(v2);
  }
  else if ( (char *)v3 == (char *)CDDARenderTarget::GetDeviceTransform )
  {
    DeviceTransform = CDDARenderTarget::GetDeviceTransform(v2);
  }
  else
  {
    DeviceTransform = (CMILMatrix *)v3();
  }
  if ( !CMILMatrix::Is2DAxisAlignedPreserving(DeviceTransform) )
  {
    *(_BYTE *)(a1 + 2273) = 0;
    return 0LL;
  }
  if ( !*(_BYTE *)(a1 + 2273) )
  {
    if ( COcclusionContext::IsCurrent((COcclusionContext *)(a1 + 472)) )
    {
      return v5;
    }
    return 0LL;
  }
  if ( !*(_BYTE *)(a1 + 456) )
  {
    CMergedRectBase<8>::Optimize(a1 + 16);
  }
  gsl::details::extent_type<-1>::extent_type<-1>(v7, *(unsigned int *)(a1 + 16));
  v7[1] = a1 + 20;
  if ( v7[0] == -1LL || a1 == -20 && v7[0] )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  if ( (int)CTargetDirtyBase<8>::CalcOcclusion(a1, v7) < 0 )
  {
    return 0LL;
  }
  return a1 + 472;
}
