/*
 * XREFs of ?NotifyRenderedRect@CCompSwapChain@@UEAAXPEBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CRegion@FastRegion@@QEAA@AEBUtagRECT@@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?IntersectUnsafe@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEAA_NAEBUtagRECT@@@Z
 *     ?Subtract@CRegion@@QEAAXAEBV1@@Z
 *     ?Union@CRegion@@QEAAXAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCompSwapChain::NotifyRenderedRect(__int64 a1, int *a2)
{
  int v4; // eax
  int v5; // r10d
  __int64 v6; // r8
  __int64 v7; // [rsp+20h] [rbp-29h] BYREF
  struct tagRECT v8; // [rsp+28h] [rbp-21h] BYREF
  FastRegion::CRegion *v9[10]; // [rsp+40h] [rbp-9h] BYREF

  (*(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 80) + 88LL))(*(_QWORD *)(a1 + 80), &v7);
  v4 = v7;
  v5 = HIDWORD(v7);
  *(_QWORD *)&v8.right = v7;
  *(_QWORD *)&v8.left = 0LL;
  if ( a2 )
  {
    if ( TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::IntersectUnsafe(&v8.left, a2) )
    {
      FastRegion::CRegion::CRegion((FastRegion::CRegion *)v9, &v8);
      CRegion::Union((const struct FastRegion::Internal::CRgnData **)(a1 + 152), v9);
      CRegion::Subtract((const struct FastRegion::Internal::CRgnData **)(a1 + 224), v9);
      if ( *(_DWORD *)(a1 + 144) == 3 )
      {
        CRegion::Subtract((const struct FastRegion::Internal::CRgnData **)(a1 + 296), v9);
      }
      FastRegion::CRegion::FreeMemory(v9);
    }
  }
  else
  {
    if ( (int)v7 <= 0 || SHIDWORD(v7) <= 0 )
    {
      **(_DWORD **)(a1 + 152) = 0;
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 152);
      *(_DWORD *)(v6 + 8) = v7;
      *(_QWORD *)v6 = 2LL;
      *(_DWORD *)(v6 + 12) = 0;
      *(_DWORD *)(v6 + 16) = 16;
      *(_DWORD *)(v6 + 32) = v4;
      *(_DWORD *)(v6 + 28) = 0;
      *(_DWORD *)(v6 + 20) = v5;
      *(_DWORD *)(v6 + 24) = 16;
    }
    **(_DWORD **)(a1 + 224) = 0;
    if ( *(_DWORD *)(a1 + 144) == 3 )
    {
      **(_DWORD **)(a1 + 296) = 0;
    }
  }
}
