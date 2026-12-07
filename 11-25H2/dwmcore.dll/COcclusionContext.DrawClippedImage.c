/*
 * XREFs of ?DrawClippedImage@COcclusionContext@@QEAAJPEAVCResource@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 * Callers:
 *     ?CollectOcclusion@CWindowNode@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 * Callees:
 *     ??1?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?CollectRectangleForOcclusion@COcclusionContext@@AEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEAV2@@Z
 *     ?DoesImageOcclude@COcclusionContext@@AEAA_NPEAUIUnknown@@_N@Z
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?IsSwapChain@CCompositionSurfaceBitmap@@QEBA_NXZ
 *     ?resize@?$vector_facade@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall COcclusionContext::DrawClippedImage(
        COcclusionContext *a1,
        CCompositionSurfaceBitmap *a2,
        FLOAT *a3,
        __int64 a4,
        char a5)
{
  char IsSwapChain; // si
  unsigned int i; // ebx
  struct D2D_RECT_F *v11; // rcx
  float v12; // xmm0_4
  float v13; // xmm1_4
  float v14; // xmm1_4
  __int64 v15; // rdx
  _DWORD *v16; // rcx
  _DWORD v18[4]; // [rsp+20h] [rbp-51h] BYREF
  __int64 v19[3]; // [rsp+30h] [rbp-41h] BYREF
  _BYTE v20[64]; // [rsp+48h] [rbp-29h] BYREF
  char v21; // [rsp+88h] [rbp+17h] BYREF

  if ( !*((_DWORD *)a1 + 418) )
  {
    v18[0] = 0;
    if ( COcclusionContext::DoesImageOcclude(a1, (struct IUnknown *)a2, a5 & 1) )
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a4 + 64LL))(a4, v18) && v18[0] )
      {
        v19[0] = (__int64)v20;
        v19[1] = (__int64)v20;
        v19[2] = (__int64)&v21;
        detail::vector_facade<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,4,1,detail::liberal_expansion_policy>>::resize(
          v19,
          v18[0]);
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a4 + 80LL))(a4, v19[0], v18[0]);
        IsSwapChain = 0;
        if ( (*(unsigned __int8 (__fastcall **)(CCompositionSurfaceBitmap *, __int64))(*(_QWORD *)a2 + 64LL))(a2, 41LL) )
        {
          IsSwapChain = CCompositionSurfaceBitmap::IsSwapChain(a2);
        }
        for ( i = 0; i < v18[0]; ++i )
        {
          v11 = (struct D2D_RECT_F *)(16LL * i + v19[0]);
          if ( *a3 > v11->left )
          {
            v11->left = *a3;
          }
          v12 = a3[1];
          if ( v12 > v11->top )
          {
            v11->top = v12;
          }
          v13 = a3[2];
          if ( v11->right > v13 )
          {
            v11->right = v13;
          }
          v14 = a3[3];
          if ( v11->bottom > v14 )
          {
            v11->bottom = v14;
          }
          if ( IsEmpty(v11) )
          {
            v16[3] = 0;
            v16[2] = 0;
            v16[1] = 0;
            *v16 = 0;
          }
          COcclusionContext::CollectRectangleForOcclusion((__int64)a1, (float *)(v19[0] + v15), IsSwapChain, 0LL);
        }
        detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::~vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>((__int64)v19);
      }
    }
  }
  return 0LL;
}
