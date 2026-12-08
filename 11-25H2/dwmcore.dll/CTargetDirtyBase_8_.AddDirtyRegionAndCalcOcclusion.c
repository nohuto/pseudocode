/*
 * XREFs of ?AddDirtyRegionAndCalcOcclusion@?$CTargetDirtyBase@$07@@QEAAXAEBVCTreeDirty@@@Z
 * Callers:
 *     ?Render@CDDARenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Render@CRemoteAppRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Render@CRemoteRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?UpdateTargetDirty@CCaptureRenderTarget@@MEAAXAEBVCTreeDirty@@_N@Z
 *     ?UpdateTargetDirty@COffScreenRenderTarget@@MEAAXAEBVCTreeDirty@@_N@Z
 * Callees:
 *     ??0?$CMergedRectBase@$07@@QEAA@_N@Z
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?Add@?$CMergedRectBase@$07@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?AddDirtyRects@?$CTargetDirtyBase@$07@@QEAAXAEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@@Z
 *     ?CalcOcclusion@?$CTargetDirtyBase@$07@@IEAAJAEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetOptimizedRect@CTreeDirty@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@IAEBV2@AEBVCOcclusionContext@@PEAVCRegion@@PEBVCMILMatrix@@_NAEBV?$span@PEBVCVisual@@$0?0@gsl@@@Z
 *     ?Optimize@?$CMergedRectBase@$07@@AEAAXXZ
 *     ?Union@CRegion@@QEAAXAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CTargetDirtyBase<8>::AddDirtyRegionAndCalcOcclusion(__int64 a1, __int64 a2)
{
  struct D2D_RECT_F *v4; // rdi
  __int64 v5; // r8
  const char *v6; // r9
  struct D2D_RECT_F *v7; // rbx
  struct D2D_RECT_F *v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rdi
  struct D2D_RECT_F *v11; // rdi
  __int128 *v12; // rax
  __int64 *v13; // rcx
  __int128 v14; // xmm0
  __int64 v15; // rax
  __int64 v16; // r12
  char v17; // r13
  unsigned int i; // ebx
  unsigned int v19; // ecx
  __int64 v20; // r8
  const char *v21; // r9
  const struct FastRegion::Internal::CRgnData **v22; // rcx
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE *v24; // [rsp+58h] [rbp-A8h]
  int v25[4]; // [rsp+60h] [rbp-A0h] BYREF
  struct D2D_RECT_F v26; // [rsp+70h] [rbp-90h] BYREF
  FastRegion::CRegion *v27; // [rsp+80h] [rbp-80h] BYREF
  int v28; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v29; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v30[444]; // [rsp+D4h] [rbp-2Ch] BYREF

  CMergedRectBase<8>::CMergedRectBase<8>((__int64)&v29, 0);
  if ( !*(_BYTE *)(a1 + 456) )
  {
    CMergedRectBase<8>::Optimize(a1 + 16);
  }
  v4 = (struct D2D_RECT_F *)(a1 + 20);
  gsl::details::extent_type<-1>::extent_type<-1>(&v23, *(unsigned int *)(a1 + 16));
  if ( v23 == -1 || a1 == -20 && v23 )
  {
LABEL_20:
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  v7 = &v4[v23];
  while ( v4 != v7 )
  {
    CMergedRectBase<8>::Add(&v29, v4++, v5, v6);
  }
  if ( *(_BYTE *)(a2 + 2324) )
  {
    v8 = (struct D2D_RECT_F *)(a2 + 2308);
    *(_QWORD *)&v26.left = 1LL;
    *(_QWORD *)&v26.right = a2 + 2308;
    if ( a2 == -2308 )
    {
      goto LABEL_20;
    }
    v9 = 1LL;
  }
  else
  {
    v8 = (struct D2D_RECT_F *)(a2 + 20);
    gsl::details::extent_type<-1>::extent_type<-1>(&v26, *(unsigned int *)(a2 + 16));
    v9 = *(_QWORD *)&v26.left;
    *(_QWORD *)&v26.right = a2 + 20;
    if ( *(_QWORD *)&v26.left == -1LL || a2 == -20 && *(_QWORD *)&v26.left )
    {
      goto LABEL_20;
    }
  }
  if ( !*(_BYTE *)(a1 + 2272) )
  {
    v11 = &v8[v9];
    while ( v8 != v11 )
    {
      CMergedRectBase<8>::Add(&v29, v8++, v5, v6);
    }
  }
  if ( !v30[436] )
  {
    CMergedRectBase<8>::Optimize((__int64)&v29);
  }
  gsl::details::extent_type<-1>::extent_type<-1>(&v23, v29);
  v24 = v30;
  if ( v23 == -1 )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  CTargetDirtyBase<8>::CalcOcclusion(a1, &v23);
  if ( !*(_BYTE *)(a1 + 2272) )
  {
    v10 = (**(__int64 (__fastcall ***)(__int64))a1)(a1);
    if ( v10 )
    {
      v12 = (__int128 *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 32LL))(*(_QWORD *)(a1 + 8));
      v13 = *(__int64 **)(a1 + 8);
      v14 = *v12;
      v15 = *v13;
      *(_OWORD *)v25 = v14;
      v16 = (*(__int64 (__fastcall **)(__int64 *))(v15 + 64))(v13);
      v17 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 40LL))(*(_QWORD *)(a1 + 8));
      for ( i = 0; ; ++i )
      {
        v19 = 1;
        if ( !*(_BYTE *)(a2 + 2324) )
        {
          v19 = *(_DWORD *)(a2 + 16);
        }
        if ( i >= v19 )
        {
          break;
        }
        v28 = 0;
        v23 = 0LL;
        v24 = 0LL;
        v27 = (FastRegion::CRegion *)&v28;
        CTreeDirty::GetOptimizedRect(
          a2,
          &v26,
          i,
          (const struct D2D_RECT_F *)v25,
          v10,
          (FastRegion::CRegion *)((unsigned __int64)&v27 & -(__int64)(*(_QWORD *)(a1 + 464) != 0LL)),
          v16,
          v17,
          &v23);
        if ( v26.right > v26.left && v26.bottom > v26.top )
        {
          CMergedRectBase<8>::Add((unsigned int *)(a1 + 16), &v26, v20, v21);
          v22 = *(const struct FastRegion::Internal::CRgnData ***)(a1 + 464);
          if ( v22 )
          {
            CRegion::Union(v22, &v27);
          }
        }
        FastRegion::CRegion::FreeMemory(&v27);
      }
    }
    else
    {
      CTargetDirtyBase<8>::AddDirtyRects(a1, &v26);
    }
  }
}
