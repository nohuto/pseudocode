/*
 * XREFs of ?GetBounds@CCompositionSurfaceBitmap@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?AddOcclusionInformation@CCompositionSurfaceBitmap@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?HitTest@CCompositionSurfaceBitmap@@UEBAJAEBUD2D_SIZE_F@@AEBUD2D_POINT_2F@@PEA_N@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DCompChromiumK2@@@details@wil@@QEAA_NXZ
 *     ?ForceUpdateRenderingRealization@CGlobalCompositionSurfaceInfo@@IEAAJXZ
 *     ?GetSizePreference@CCompositionSurfaceBitmap@@QEBA?AW4SizePreference@@XZ
 *     ?HasSwapChainAttributes@CCompositionSurfaceBitmap@@QEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCompositionSurfaceBitmap::GetBounds(CCompositionSurfaceBitmap *this, float *a2, __int64 a3)
{
  CGlobalCompositionSurfaceInfo *v3; // rbx
  struct IBitmapRealization *(__fastcall *v7)(CGlobalCompositionSurfaceInfo *); // rax
  __int64 v8; // rax
  __int64 *v9; // rbx
  char v10; // si
  _DWORD *v11; // r12
  __int64 v12; // rax
  char v13; // al
  __int64 v14; // rcx
  char v15; // bl
  _BYTE v17[64]; // [rsp+20h] [rbp-A8h] BYREF
  int v18; // [rsp+60h] [rbp-68h]
  struct D2D_RECT_F v19; // [rsp+70h] [rbp-58h] BYREF
  __int128 v20; // [rsp+80h] [rbp-48h] BYREF

  v3 = (CGlobalCompositionSurfaceInfo *)*((_QWORD *)this + 12);
  if ( !v3 )
  {
    goto LABEL_18;
  }
  v7 = *(struct IBitmapRealization *(__fastcall **)(CGlobalCompositionSurfaceInfo *))(*(_QWORD *)v3 + 48LL);
  if ( v7 == CGlobalCompositionSurfaceInfo::GetRenderingRealization )
  {
    if ( !*((_QWORD *)v3 + 30) )
    {
      CGlobalCompositionSurfaceInfo::ForceUpdateRenderingRealization(v3);
    }
    v8 = *((_QWORD *)v3 + 30);
    v9 = (__int64 *)(v8 + 8);
    if ( !v8 )
    {
      v9 = 0LL;
    }
  }
  else
  {
    v9 = (__int64 *)v7(v3);
  }
  if ( !v9 )
  {
LABEL_18:
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_QWORD *)a3 = 0LL;
    return 0LL;
  }
  if ( *a2 > 0.0 && (v11 = a2 + 1, a2[1] > 0.0) && CCompositionSurfaceBitmap::HasSwapChainAttributes(this) )
  {
    v10 = 1;
  }
  else
  {
    v10 = 0;
    v11 = a2 + 1;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DCompChromiumK2>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DCompChromiumK2>::GetImpl'::`2'::impl,
         (__int64)a2,
         a3) )
  {
    if ( !v10 || (unsigned int)CCompositionSurfaceBitmap::GetSizePreference((__int64)this) == 3 )
    {
      goto LABEL_12;
    }
    v11 = a2 + 1;
LABEL_27:
    *(_QWORD *)a3 = 0LL;
    *(float *)(a3 + 8) = *a2;
    *(_DWORD *)(a3 + 12) = *v11;
    return 0LL;
  }
  if ( v10 )
  {
    goto LABEL_27;
  }
LABEL_12:
  v12 = *v9;
  v18 = 0;
  v19 = 0LL;
  v13 = (*(__int64 (__fastcall **)(__int64 *, _BYTE *, struct D2D_RECT_F *))(v12 + 40))(v9, v17, &v19);
  v14 = *((_QWORD *)this + 12);
  v15 = v13;
  v20 = 0LL;
  if ( v14 && (*(unsigned __int8 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v14 + 488LL))(v14, &v20) )
  {
    v19.right = v19.right + (float)(*((float *)&v20 + 2) + *(float *)&v20);
    v19.bottom = v19.bottom + (float)(*((float *)&v20 + 3) + *((float *)&v20 + 1));
  }
  if ( v15 )
  {
    CMILMatrix::Transform2DBoundsHelper<0>((__int64)v17, &v19, (float *)a3);
  }
  else
  {
    *(struct D2D_RECT_F *)a3 = v19;
  }
  return 0LL;
}
