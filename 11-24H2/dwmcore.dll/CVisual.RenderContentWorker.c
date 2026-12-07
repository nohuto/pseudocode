/*
 * XREFs of ?RenderContentWorker@CVisual@@KAJPEAV1@PEAVCContent@@IIPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callers:
 *     ?RenderContent@CSpriteVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??$?8VCBrushRenderingGraph@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@VCBrushRenderingGraph@@@01@$$T@Z
 *     ??$emplace@IIV?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@@?$vector_facade@UContentEntry@CDrawListCacheSet@@V?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@UContentEntry@CDrawListCacheSet@@@1@V?$basic_iterator@$$CBUContentEntry@CDrawListCacheSet@@@1@IIV?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CDrawListCache@@EEAA@XZ
 *     ??1CDrawListEntry@@MEAA@XZ
 *     ??1CReconstructableDrawListEntry@@UEAA@XZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Alloc@?$CThreadLocalObjectCache@VCDrawListCache@@V1@@@SAPEAX_K@Z
 *     ?clear_region@?$vector_facade@UContentEntry@CDrawListCacheSet@@V?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CPrimitiveGroup@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CSurfaceBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?empty@?$vector@PEAVCColorGradientStop@@V?$allocator@PEAVCColorGradientStop@@@std@@@std@@QEBA_NXZ
 *     ?EnsureBrushGraph@CEffectBrush@@MEAAJ_N@Z
 *     ?Free@?$CThreadLocalObjectCache@VCDrawListCache@@V1@@@SAXPEAX@Z
 *     ?Free@?$CThreadLocalObjectCache@VCDrawListEntry@@V1@@@SAXPEAX@Z
 *     ?Free@?$CThreadLocalObjectCache@VCReconstructableDrawListEntry_UVx2@@V1@@@SAXPEAX@Z
 *     ?GetBitmap@CBitmapRenderStrategy@@SAXPEBVCSurfaceBrush@@PEAPEAVIBitmapResource@@@Z
 *     ?GetDevice@?$IDeviceResourceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WBAA@EBAPEAVCD3DDevice@@XZ
 *     ?GetDevice@CD2DContext@@QEBAPEAVCD3DDevice@@XZ
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 *     ?HasRenderingRealization@CBitmapRenderStrategy@@SA_NPEAVIBitmapResource@@@Z
 *     ?HasSomethingToDraw@CVisualSurface@@QEBA_NXZ
 *     ?InternalRelease@?$ComPtr@VCDrawListCache@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsCloseRealZero@@YA_NMM@Z
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?IsReadyToDraw@CColorBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 *     ?IsReadyToDraw@CEffectBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reserve_region@?$vector_facade@UContentEntry@CDrawListCacheSet@@V?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUContentEntry@CDrawListCacheSet@@_K0@Z
 *     ?reset@?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::RenderContentWorker(
        struct CVisual *a1,
        CSurfaceBrush **a2,
        int a3,
        int a4,
        struct CDrawingContext *a5,
        struct D2D_SIZE_F *a6)
{
  __m128 *v6; // rbx
  struct CDrawingContext *v9; // r15
  __int64 v11; // r14
  signed __int32 v12; // esi
  char *v13; // rdi
  volatile signed __int32 *v14; // rax
  __int64 *v15; // rsi
  __int64 v16; // rdi
  __int64 v17; // r14
  __int64 (__fastcall *v18)(__int64); // rax
  struct CD3DDevice *Device; // rax
  signed __int32 v20; // r14d
  __int64 v21; // rdi
  DWORD v22; // edi
  CSurfaceBrush *v23; // rax
  __int64 (__fastcall *v24)(CEffectBrush **, struct CDrawingContext *, struct D2D_SIZE_F *, __m128 *); // r10
  struct D2D_SIZE_F *v25; // r13
  char (__fastcall *v26)(CColorBrush *, struct CDrawingContext *, bool *); // rax
  CEffectBrush *v27; // rdi
  char v28; // si
  char (__fastcall *v29)(CColorBrush *, struct CDrawingContext *, bool *); // rax
  char v30; // al
  __int64 v31; // rdx
  __int64 v32; // r8
  const struct CSurfaceBrush *v33; // rdi
  bool (__fastcall *v34)(CNineGridBrush *__hidden, struct CDrawingContext *, bool *); // r9
  const struct CSurfaceBrush *v35; // rdi
  char (__fastcall *v36)(CColorBrush *, struct CDrawingContext *, bool *); // r9
  bool (__fastcall ***v37)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CDrawingContext *, bool *); // rcx
  bool (__fastcall *v38)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CDrawingContext *, bool *); // r10
  __int64 v39; // r8
  char HasRenderingRealization; // di
  bool v41; // al
  signed __int32 v42; // eax
  int v43; // esi
  int v44; // esi
  CReconstructableDrawListEntry_UVx2 *(__fastcall *v45)(CReconstructableDrawListEntry_UVx2 *, char); // rax
  __int64 v47; // r8
  __int64 v48; // rax
  _BYTE *v49; // rdx
  __int64 i; // rcx
  _QWORD **v51; // rcx
  _QWORD *v52; // rcx
  _QWORD *j; // rax
  bool (__fastcall ***v54)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CDrawingContext *, bool *); // rcx
  bool (__fastcall *v55)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CDrawingContext *, bool *); // r10
  __int64 v56; // r8
  char v57; // di
  struct CResource *Surface; // rax
  char v59; // al
  struct CResource *v60; // rax
  char v61; // al
  __int64 (__fastcall *v62)(CInteractionContextWrapper **, char); // rax
  signed __int32 v63; // eax
  CVisualSurface *v64; // rax
  char HasSomethingToDraw; // al
  signed __int32 v66; // eax
  char IsReadyToDraw; // al
  CVisualSurface *v68; // rax
  char v69; // al
  __m128 *v70; // rax
  unsigned __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rax
  CVisualSurface *v74; // rcx
  __m128 *v75; // rax
  __int64 v76; // rcx
  __int64 v77; // rdi
  bool v78[8]; // [rsp+30h] [rbp-50h] BYREF
  volatile signed __int32 *v79; // [rsp+38h] [rbp-48h] BYREF
  struct IBitmapResource *v80; // [rsp+40h] [rbp-40h] BYREF
  struct IBitmapResource *v81; // [rsp+48h] [rbp-38h] BYREF
  volatile signed __int32 *v82; // [rsp+50h] [rbp-30h] BYREF
  __m128 *v83; // [rsp+58h] [rbp-28h] BYREF
  volatile signed __int32 *v84; // [rsp+60h] [rbp-20h] BYREF
  volatile signed __int32 *v85; // [rsp+68h] [rbp-18h] BYREF
  __int64 v86; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  int v88; // [rsp+C8h] [rbp+48h] BYREF

  v88 = a4;
  v6 = 0LL;
  v9 = a5;
  if ( !*((_BYTE *)a5 + 8067) )
  {
    goto LABEL_23;
  }
  v11 = *((_QWORD *)a5 + 993);
  v12 = -2003292412;
  a5 = (struct CDrawingContext *)*((_QWORD *)a5 + 4);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v11 + 184LL))(v11) )
  {
    v13 = (char *)a1 + 328;
LABEL_4:
    if ( v13 )
    {
      v14 = (volatile signed __int32 *)*((_QWORD *)v13 + 3);
      v15 = (__int64 *)(v13 + 16);
      v16 = *((_QWORD *)v13 + 2);
      v79 = v14;
      v88 = 0;
      while ( (volatile signed __int32 *)v16 != v14 )
      {
        if ( *(_DWORD *)v16 == a3 && !*(_DWORD *)(v16 + 4) )
        {
          v17 = *(_QWORD *)(v16 + 8);
          v18 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a5 + 40LL);
          if ( v18 == IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetDevice )
          {
            Device = (struct CD3DDevice *)IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetDevice((__int64)a5);
          }
          else if ( (char *)v18 == (char *)CD2DResource::GetDevice )
          {
            Device = CD2DContext::GetDevice(*(CD2DContext **)(*((_QWORD *)a5 + 5) + 24LL));
          }
          else if ( (char *)v18 == (char *)CD2DContext::GetDevice )
          {
            Device = (struct CDrawingContext *)((char *)a5 - 16);
          }
          else
          {
            Device = (struct CD3DDevice *)((__int64 (__fastcall *)(struct CDrawingContext *, __int64 (__fastcall *)(__int64), struct CD3DDevice *(__fastcall *)(CD2DResource *__hidden), struct CD3DDevice *(__fastcall *)(CD2DContext *)))v18)(
                                            a5,
                                            IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetDevice,
                                            CD2DResource::GetDevice,
                                            CD2DContext::GetDevice);
          }
          if ( !*((_QWORD *)Device + 72) || *(_BYTE *)(v17 + 85) || !*(_QWORD *)(v17 + 24) )
          {
            v6 = *(__m128 **)(v16 + 8);
            break;
          }
          v14 = v79;
        }
        v16 += 16LL;
      }
      if ( v6 )
      {
        if ( _InterlockedAdd(&v6->m128_i32[2], 1u) <= 0 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            24LL,
            (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
            (const char *)0x8007029CLL);
        }
        v20 = v88;
      }
      else
      {
        v79 = 0LL;
        v70 = (__m128 *)CThreadLocalObjectCache<CDrawListCache,CDrawListCache>::Alloc();
        v6 = v70;
        if ( !v70 )
        {
          v22 = -2147024882;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x24u, 0LL);
          Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease(&v79);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1Cu, 0LL);
          v6 = 0LL;
          v12 = -2147024882;
          v20 = -2147024882;
          goto LABEL_123;
        }
        v70->m128_i32[2] = 0;
        v71 = 0LL;
        v70->m128_u64[0] = (unsigned __int64)&CDrawListCache::`vftable';
        if ( g_pComposition )
        {
          v71 = *((_QWORD *)g_pComposition + 116);
        }
        v70[1].m128_u64[0] = v71;
        v70[1].m128_u64[1] = 0LL;
        v70[2].m128_u64[0] = 0LL;
        v70[2].m128_u64[1] = 2LL;
        v70[4].m128_u64[1] = 0LL;
        v70[5].m128_i16[2] = 0;
        v70[5].m128_i8[6] = 0;
        CMILRefCountImpl::AddReference((CMILRefCountImpl *)&v70->m128_u16[4]);
        v84 = 0LL;
        Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease(&v84);
        v79 = 0LL;
        Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease(&v79);
        v20 = 0;
        v88 = 0;
        if ( !v6[5].m128_i8[5] && v6[1].m128_u64[1] )
        {
          CMILRefCountImpl::AddReference((CMILRefCountImpl *)&v6->m128_u16[4]);
          v72 = (v15[1] - *v15) >> 4;
          v83 = 0LL;
          v82 = (volatile signed __int32 *)v6;
          v73 = detail::vector_facade<CDrawListCacheSet::ContentEntry,detail::buffer_impl<CDrawListCacheSet::ContentEntry,2,1,detail::liberal_expansion_policy>>::reserve_region(
                  v15,
                  v72);
          *(_DWORD *)v73 = a3;
          *(_DWORD *)(v73 + 4) = 0;
          *(_QWORD *)(v73 + 8) = v6;
          CMILRefCountImpl::AddReference((CMILRefCountImpl *)&v6->m128_u16[4]);
          wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>(&v82);
          wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>((volatile signed __int32 **)&v83);
        }
        else
        {
          CMILRefCountImpl::AddReference((CMILRefCountImpl *)&v6->m128_u16[4]);
          v82 = (volatile signed __int32 *)*v15;
          v85 = 0LL;
          v83 = v6;
          detail::vector_facade<CDrawListCacheSet::ContentEntry,detail::buffer_impl<CDrawListCacheSet::ContentEntry,2,1,detail::liberal_expansion_policy>>::emplace<unsigned int,unsigned int,wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>>(
            v15,
            &v86,
            &v82,
            a3,
            0,
            (__int64 *)&v83);
          wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>(&v85);
          v88 = 0;
        }
      }
      v21 = *v15;
      if ( (unsigned __int64)((v15[1] - *v15) >> 4) > 1 )
      {
        while ( v21 != v15[1] )
        {
          v75 = *(__m128 **)(v21 + 8);
          if ( v75 == v6 )
          {
            goto LABEL_149;
          }
          v76 = 0LL;
          if ( g_pComposition )
          {
            v76 = *((_QWORD *)g_pComposition + 116);
          }
          if ( v76 - v75[1].m128_u64[0] <= 0x1E )
          {
LABEL_149:
            v21 += 16LL;
          }
          else
          {
            v77 = (v21 - *v15) >> 4;
            detail::vector_facade<CDrawListCacheSet::ContentEntry,detail::buffer_impl<CDrawListCacheSet::ContentEntry,2,1,detail::liberal_expansion_policy>>::clear_region(
              v15,
              v77,
              1LL);
            v21 = *v15 + 16 * v77;
          }
        }
      }
      v22 = v88;
      v12 = v20;
      if ( v88 >= 0 )
      {
        goto LABEL_21;
      }
LABEL_123:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0x754u, 0LL);
      goto LABEL_22;
    }
  }
  else
  {
    v47 = *((_QWORD *)a1 + 29);
    if ( *(int *)v47 < 0 )
    {
      v48 = *(unsigned int *)(v47 + 4);
      v49 = (_BYTE *)(v47 + 8);
      for ( i = 0LL; (unsigned int)i < (unsigned int)v48; ++v49 )
      {
        if ( *v49 == 1 )
        {
          break;
        }
        i = (unsigned int)(i + 1);
      }
      v51 = (unsigned int)i >= (unsigned int)v48 ? 0LL : (_QWORD **)(v47 + v48 + 15 + 8 * i - (((_BYTE)v48 + 15) & 7));
      v52 = *v51;
      if ( v52 )
      {
        for ( j = (_QWORD *)*v52; j != v52; j = (_QWORD *)*j )
        {
          v13 = (char *)(j - 44);
          if ( j[4] == v11 )
          {
            goto LABEL_4;
          }
        }
      }
    }
  }
LABEL_21:
  v20 = v12;
  if ( v12 < 0 )
  {
LABEL_22:
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180343A70, 3u, v12, 0x106Fu, 0LL);
    goto LABEL_50;
  }
LABEL_23:
  v23 = *a2;
  v24 = (__int64 (__fastcall *)(CEffectBrush **, struct CDrawingContext *, struct D2D_SIZE_F *, __m128 *))*((_QWORD *)*a2 + 25);
  if ( v24 == CBrush::Draw )
  {
    v25 = a6;
    v78[0] = 0;
    if ( a6->width <= 0.0 || a6->height <= 0.0 )
    {
      goto LABEL_47;
    }
    v26 = (char (__fastcall *)(CColorBrush *, struct CDrawingContext *, bool *))*((_QWORD *)v23 + 39);
    if ( (char *)v26 != (char *)CMaskBrush::IsReadyToDraw )
    {
      if ( v26 == CEffectBrush::IsReadyToDraw )
      {
        IsReadyToDraw = CEffectBrush::IsReadyToDraw((CEffectBrush *)a2, v9, v78);
      }
      else
      {
        if ( v26 == CColorBrush::IsReadyToDraw )
        {
          v28 = CColorBrush::IsReadyToDraw((CColorBrush *)a2, v9, v78);
          goto LABEL_43;
        }
        IsReadyToDraw = v26((CColorBrush *)a2, v9, v78);
      }
      v28 = IsReadyToDraw;
LABEL_43:
      if ( v28 && !v78[0] )
      {
        if ( *((_BYTE *)a2 + 96) && Microsoft::WRL::operator==<CBrushRenderingGraph>(a2 + 10) )
        {
          v62 = (__int64 (__fastcall *)(CInteractionContextWrapper **, char))*((_QWORD *)*a2 + 43);
          v63 = v62 == CEffectBrush::EnsureBrushGraph ? CEffectBrush::EnsureBrushGraph(a2, 0) : v62(a2, 0);
          v20 = v63;
          if ( v63 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180343A70, 3u, v63, 0x7Au, 0LL);
            goto LABEL_48;
          }
        }
        v42 = CContent::Draw((CContent *)a2, v9, v25, v6);
        v20 = v42;
        if ( v42 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180343A70, 3u, v42, 0x7Du, 0LL);
          goto LABEL_48;
        }
      }
LABEL_47:
      v20 = 0;
      goto LABEL_48;
    }
    v27 = a2[15];
    v28 = 0;
    LOBYTE(a5) = 0;
    LOBYTE(v88) = 0;
    if ( !v27 )
    {
      goto LABEL_41;
    }
    v29 = *(char (__fastcall **)(CColorBrush *, struct CDrawingContext *, bool *))(*(_QWORD *)v27 + 312LL);
    if ( (char *)v29 == (char *)CGradientBrush::IsReadyToDraw )
    {
      LOBYTE(a5) = std::vector<CColorGradientStop *>::empty((_QWORD *)v27 + 21);
      v30 = !std::vector<CColorGradientStop *>::empty((_QWORD *)v27 + 21);
    }
    else
    {
      if ( v29 == CColorBrush::IsReadyToDraw )
      {
        LOBYTE(a5) = IsCloseRealZero(*((float *)v27 + 29), 0.0000011920929);
        goto LABEL_31;
      }
      if ( v29 == CEffectBrush::IsReadyToDraw )
      {
        v30 = CEffectBrush::IsReadyToDraw(v27, v9, (bool *)&a5);
      }
      else
      {
        v30 = v29(v27, v9, (bool *)&a5);
      }
    }
    if ( !v30 )
    {
      goto LABEL_39;
    }
LABEL_31:
    v33 = a2[14];
    if ( !v33 )
    {
LABEL_38:
      v28 = 1;
      goto LABEL_39;
    }
    v34 = *(bool (__fastcall **)(CNineGridBrush *__hidden, struct CDrawingContext *, bool *))(*(_QWORD *)v33 + 312LL);
    if ( v34 == CNineGridBrush::IsReadyToDraw )
    {
      v35 = (const struct CSurfaceBrush *)*((_QWORD *)v33 + 13);
      if ( !v35 )
      {
        goto LABEL_39;
      }
      v36 = *(char (__fastcall **)(CColorBrush *, struct CDrawingContext *, bool *))(*(_QWORD *)v35 + 312LL);
      if ( v36 == CSurfaceBrush::IsReadyToDraw )
      {
        v37 = (bool (__fastcall ***)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CDrawingContext *, bool *))*((_QWORD *)v35 + 17);
        v38 = **v37;
        if ( v38 == CBitmapRenderStrategy::IsReadyToDraw )
        {
          v80 = 0LL;
          wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::reset(&v80);
          CBitmapRenderStrategy::GetBitmap(v35, &v80, v39);
          HasRenderingRealization = CBitmapRenderStrategy::HasRenderingRealization(v80);
          wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::~com_ptr_t<IBitmapResource,wil::err_returncode_policy>((__int64 *)&v80);
          goto LABEL_37;
        }
        if ( v38 == CPrimitiveGroupRenderStrategy::IsReadyToDraw )
        {
          Surface = CSurfaceBrush::GetSurface(v35, v31, v32);
          if ( *(bool (__fastcall **)(CPrimitiveGroup *__hidden))(*(_QWORD *)Surface + 216LL) != CPrimitiveGroup::IsEmptyDrawing )
          {
            v59 = (*(__int64 (__fastcall **)(struct CResource *))(*(_QWORD *)Surface + 216LL))(Surface);
            goto LABEL_94;
          }
          if ( *((_QWORD *)Surface + 62) && !IsEmpty((const struct D2D_RECT_F *)((char *)Surface + 108)) )
          {
            v59 = 0;
LABEL_94:
            LOBYTE(v88) = v59;
            HasRenderingRealization = 1;
            goto LABEL_37;
          }
          LOBYTE(v88) = 1;
          HasRenderingRealization = 1;
LABEL_37:
          if ( HasRenderingRealization )
          {
            goto LABEL_38;
          }
LABEL_39:
          if ( (_BYTE)a5 || (_BYTE)v88 )
          {
            v41 = 1;
            goto LABEL_42;
          }
LABEL_41:
          v41 = 0;
LABEL_42:
          v78[0] = v41;
          goto LABEL_43;
        }
        if ( v38 != CVisualSurfaceRenderStrategy::IsReadyToDraw )
        {
          HasRenderingRealization = (**v37)((CBitmapRenderStrategy *)v37, v35, v9, (bool *)&v88);
          goto LABEL_37;
        }
        v64 = CSurfaceBrush::GetSurface(v35, v31, v32);
        HasSomethingToDraw = CVisualSurface::HasSomethingToDraw(v64);
      }
      else
      {
        if ( v36 == CColorBrush::IsReadyToDraw )
        {
          HasRenderingRealization = CColorBrush::IsReadyToDraw(v35, v9, (bool *)&v88);
          goto LABEL_37;
        }
        HasSomethingToDraw = (*(__int64 (__fastcall **)(const struct CSurfaceBrush *, struct CDrawingContext *, int *))(*(_QWORD *)v35 + 312LL))(
                               v35,
                               v9,
                               &v88);
      }
      HasRenderingRealization = HasSomethingToDraw;
      goto LABEL_37;
    }
    if ( (char *)v34 == (char *)CSurfaceBrush::IsReadyToDraw )
    {
      v54 = (bool (__fastcall ***)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CDrawingContext *, bool *))*((_QWORD *)v33 + 17);
      v55 = **v54;
      if ( v55 == CBitmapRenderStrategy::IsReadyToDraw )
      {
        v81 = 0LL;
        wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::reset(&v81);
        CBitmapRenderStrategy::GetBitmap(v33, &v81, v56);
        v57 = CBitmapRenderStrategy::HasRenderingRealization(v81);
        wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::~com_ptr_t<IBitmapResource,wil::err_returncode_policy>((__int64 *)&v81);
        goto LABEL_84;
      }
      if ( v55 == CPrimitiveGroupRenderStrategy::IsReadyToDraw )
      {
        v60 = CSurfaceBrush::GetSurface(a2[14], v31, v32);
        if ( *(bool (__fastcall **)(CPrimitiveGroup *__hidden))(*(_QWORD *)v60 + 216LL) != CPrimitiveGroup::IsEmptyDrawing )
        {
          v61 = (*(__int64 (__fastcall **)(struct CResource *))(*(_QWORD *)v60 + 216LL))(v60);
          goto LABEL_100;
        }
        if ( *((_QWORD *)v60 + 62) && !IsEmpty((const struct D2D_RECT_F *)((char *)v60 + 108)) )
        {
          v61 = 0;
LABEL_100:
          LOBYTE(v88) = v61;
          v57 = 1;
          goto LABEL_84;
        }
        LOBYTE(v88) = 1;
        v57 = 1;
LABEL_84:
        if ( !v57 )
        {
          goto LABEL_39;
        }
        goto LABEL_38;
      }
      if ( v55 != CVisualSurfaceRenderStrategy::IsReadyToDraw )
      {
        v57 = (**v54)((CBitmapRenderStrategy *)v54, a2[14], v9, (bool *)&v88);
        goto LABEL_84;
      }
      v68 = CSurfaceBrush::GetSurface(a2[14], v31, v32);
      v69 = CVisualSurface::HasSomethingToDraw(v68);
    }
    else
    {
      v74 = a2[14];
      if ( (char *)v34 == (char *)CVisualSurface::HasSomethingToDraw )
      {
        v57 = CVisualSurface::HasSomethingToDraw(v74);
        goto LABEL_84;
      }
      v69 = (*(__int64 (__fastcall **)(CVisualSurface *, struct CDrawingContext *, int *))(*(_QWORD *)v33 + 312LL))(
              v74,
              v9,
              &v88);
    }
    v57 = v69;
    goto LABEL_84;
  }
  if ( (char *)v24 == (char *)CSurfaceBrush::Draw )
  {
    v66 = CSurfaceBrush::Draw((CSurfaceBrush *)a2, v9, a6, v6);
LABEL_115:
    v20 = v66;
    goto LABEL_48;
  }
  if ( (char *)v24 != (char *)CPrimitiveGroup::Draw )
  {
    v66 = (*((__int64 (__fastcall **)(CSurfaceBrush **, struct CDrawingContext *, struct D2D_SIZE_F *, __m128 *))*a2 + 25))(
            a2,
            v9,
            a6,
            v6);
    goto LABEL_115;
  }
  v20 = CPrimitiveGroup::Draw((CPrimitiveGroup *)a2, v9, a6, v6);
LABEL_48:
  if ( v20 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180343A70, 3u, v20, 0x1074u, 0LL);
  }
LABEL_50:
  if ( v6 )
  {
    v43 = _InterlockedDecrement(&v6->m128_i32[2]);
    if ( v43 < -1 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        38LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
    }
    if ( !v43 )
    {
      if ( _InterlockedAdd(&v6->m128_i32[2], 1u) <= 0 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          24LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      (*(void (__fastcall **)(__m128 *))(v6->m128_u64[0] + 24))(v6);
      v44 = _InterlockedDecrement(&v6->m128_i32[2]);
      if ( v44 < -1 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          38LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      if ( !v44 )
      {
        if ( _InterlockedDecrement(&v6->m128_i32[2]) < -1 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            38LL,
            (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
            (const char *)0x8007029CLL);
        }
        v45 = *(CReconstructableDrawListEntry_UVx2 *(__fastcall **)(CReconstructableDrawListEntry_UVx2 *, char))(v6->m128_u64[0] + 16);
        if ( (char *)v45 == (char *)CDrawListEntry::`scalar deleting destructor' )
        {
          CDrawListEntry::~CDrawListEntry((CDrawListEntry *)v6);
          CThreadLocalObjectCache<CDrawListEntry,CDrawListEntry>::Free(v6);
        }
        else if ( v45 == CReconstructableDrawListEntry_UVx2::`vector deleting destructor' )
        {
          CReconstructableDrawListEntry::~CReconstructableDrawListEntry((CReconstructableDrawListEntry *)v6);
          CThreadLocalObjectCache<CReconstructableDrawListEntry_UVx2,CReconstructableDrawListEntry_UVx2>::Free(v6);
        }
        else if ( (char *)v45 == (char *)CDrawListCache::`scalar deleting destructor' )
        {
          CDrawListCache::~CDrawListCache((CDrawListCache *)v6);
          CThreadLocalObjectCache<CDrawListCache,CDrawListCache>::Free(v6);
        }
        else
        {
          v45((CReconstructableDrawListEntry_UVx2 *)v6, 1);
        }
      }
    }
  }
  return (unsigned int)v20;
}
