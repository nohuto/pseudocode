/*
 * XREFs of ?Clean@CVisualTree@@IEAAJPEAVCPreComputeContext@@@Z
 * Callers:
 *     ?ComputeBounds@CRedirectedVisualContent@@QEAAXXZ
 *     ?DrawVisual@CRenderDataBounds@@UEAAJPEAVCVisual@@@Z
 *     ?GetBounds@CVisualBitmap@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??$max@M@@YAMMM@Z
 *     ??0CPreComputeContext@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1?$expandable_buffer_base@PEAVCOverlayContext@@$01@detail@@QEAA@XZ
 *     ??1CLightStack@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ??9?$basic_iterator@PEAVIVisualTreeClient@@@detail@@QEBA_NAEBV01@@Z
 *     ?_Tidy@?$vector@UMoveRectHint_@@V?$allocator@UMoveRectHint_@@@std@@@std@@AEAAXXZ
 *     ?clear@?$vector_facade@VSubTreeContext@CPreComputeContext@@V?$buffer_impl@VSubTreeContext@CPreComputeContext@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?EnsureWeights@?$CRectangleCollection@$07@@AEAAXXZ
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetInflationScale@CMonitorTransform@@QEBAM_N@Z
 *     ?IsInfinite@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?Merge@?$CRectangleCollection@$07@@QEAA_NII@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?PreCompute@CPreComputeContext@@IEAAJPEAVCVisualTree@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetFullDirty@CTreeDirty@@QEAAXXZ
 *     ?SetRectangle@CRegion@FastRegion@@QEAAXHHHH@Z
 *     ?SetRedrawRects@CTreeDirty@@AEAAXXZ
 *     ?Union@CRegion@@QEAAXAEBV1@@Z
 *     ?UnionUnsafe@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     ?UpdateClientBounds@CVisualTree@@IEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CVisualTree::Clean(CVisualTree *this, struct CPreComputeContext *a2, double a3)
{
  struct CComposition *v3; // rax
  __int64 v4; // rsi
  CPreComputeContext *v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  void (__fastcall *v10)(CVisualTree *); // rax
  char v11; // bp
  __int64 v12; // rcx
  char *v13; // rdi
  __int64 (__fastcall *v14)(); // rax
  __int128 *v15; // rax
  __int128 v16; // xmm0
  float v17; // xmm6_4
  float (__fastcall *v18)(CLegacyRenderTarget *__hidden); // rax
  float v19; // xmm0_4
  char v20; // cl
  char *v21; // rdi
  __int64 v22; // rax
  struct ILiftedOverlayHost *(__fastcall *v23)(CDesktopTree *); // rax
  __int64 v24; // rcx
  struct ILiftedOverlayHost *(__fastcall *v25)(CDesktopTree *); // rax
  __int64 v26; // rcx
  int *v28; // rax
  _QWORD **v29; // r14
  __int64 v30; // rcx
  _QWORD *v31; // rax
  _QWORD *v32; // rcx
  _QWORD *v33; // rax
  __int64 v34; // rax
  CPreComputeContext *v35; // rdi
  HANDLE ProcessHeap; // rax
  CPreComputeContext *v37; // rax
  CPreComputeContext *v38; // rdi
  int v39; // eax
  unsigned int v40; // ebp
  __int64 v41; // r8
  unsigned int i; // edx
  char *v43; // r14
  __int64 v44; // r15
  __int64 v45; // r8
  _QWORD *v46; // rdx
  __int64 v47; // r15
  char **v48; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v49; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v50; // [rsp+40h] [rbp-C8h] BYREF
  FastRegion::CRegion *v51; // [rsp+50h] [rbp-B8h] BYREF
  int v52; // [rsp+58h] [rbp-B0h] BYREF
  int v53[4]; // [rsp+A0h] [rbp-68h] BYREF
  void *retaddr; // [rsp+108h] [rbp+0h]

  v3 = g_pComposition;
  v4 = 0LL;
  v6 = a2;
  v7 = 0LL;
  if ( g_pComposition )
  {
    v7 = *((_QWORD *)g_pComposition + 116);
  }
  if ( *((_QWORD *)this + 15) != v7 )
  {
    v8 = *((_QWORD *)this + 9);
    if ( v8 )
    {
      if ( *(_BYTE *)(v8 + 96) )
      {
        v35 = 0LL;
        if ( !a2 )
        {
          ProcessHeap = GetProcessHeap();
          v37 = (CPreComputeContext *)HeapAlloc(ProcessHeap, 0, 0x658uLL);
          v38 = v37;
          if ( !v37 )
          {
            ModuleFailFastForHRESULT(0x8007000E, retaddr);
          }
          memset_0(v37, 0, 0x658uLL);
          v6 = CPreComputeContext::CPreComputeContext(v38);
          v35 = v6;
        }
        v39 = CPreComputeContext::PreCompute(v6, this);
        v40 = v39;
        if ( v39 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)retaddr,
            471LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visualtree.cpp",
            (const char *)(unsigned int)v39);
          if ( v35 )
          {
            operator delete(*((void **)v35 + 197));
            DynArrayImpl<0>::~DynArrayImpl<0>((__int64)v35 + 1512);
            std::vector<MoveRectHint_>::_Tidy((__int64)v35 + 1488);
            operator delete(*((void **)v35 + 183));
            DynArrayImpl<0>::~DynArrayImpl<0>((__int64)v35 + 1432);
            operator delete(*((void **)v35 + 176));
            CLightStack::~CLightStack((CPreComputeContext *)((char *)v35 + 1176));
            operator delete(*((void **)v35 + 144));
            operator delete(*((void **)v35 + 141));
            operator delete(*((void **)v35 + 138));
            operator delete(*((void **)v35 + 135));
            detail::vector_facade<CPreComputeContext::SubTreeContext,detail::buffer_impl<CPreComputeContext::SubTreeContext,3,1,detail::liberal_expansion_policy>>::clear((__int64 *)v35);
            detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)v35);
            operator delete(v35);
          }
          return v40;
        }
        if ( v35 )
        {
          operator delete(*((void **)v35 + 197));
          DynArrayImpl<0>::~DynArrayImpl<0>((__int64)v35 + 1512);
          std::vector<MoveRectHint_>::_Tidy((__int64)v35 + 1488);
          operator delete(*((void **)v35 + 183));
          DynArrayImpl<0>::~DynArrayImpl<0>((__int64)v35 + 1432);
          operator delete(*((void **)v35 + 176));
          CLightStack::~CLightStack((CPreComputeContext *)((char *)v35 + 1176));
          operator delete(*((void **)v35 + 144));
          operator delete(*((void **)v35 + 141));
          operator delete(*((void **)v35 + 138));
          operator delete(*((void **)v35 + 135));
          detail::vector_facade<CPreComputeContext::SubTreeContext,detail::buffer_impl<CPreComputeContext::SubTreeContext,3,1,detail::liberal_expansion_policy>>::clear((__int64 *)v35);
          detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)v35);
          operator delete(v35);
        }
        v3 = g_pComposition;
      }
    }
  }
  v9 = 0LL;
  if ( v3 )
  {
    v9 = *((_QWORD *)v3 + 116);
  }
  if ( *((_QWORD *)this + 15) != v9 )
  {
    if ( *((_BYTE *)this + 2628) )
    {
      v10 = *(void (__fastcall **)(CVisualTree *))(*(_QWORD *)this + 224LL);
      if ( v10 == CVisualTree::UpdateClientBounds )
      {
        *((_QWORD *)this + 314) = 0LL;
        v11 = 0;
        *((_QWORD *)this + 313) = 0LL;
        **((_DWORD **)this + 315) = 0;
        *((_WORD *)this + 1315) = 0;
        *((_DWORD *)this + 648) = 1065353216;
        v12 = *((_QWORD *)this + 307);
        a2 = (struct CPreComputeContext *)*((_QWORD *)this + 306);
        if ( !((v12 - (__int64)a2) >> 3) )
        {
          goto LABEL_20;
        }
        v48 = (char **)*((_QWORD *)this + 306);
        v49 = v12;
        if ( detail::basic_iterator<IVisualTreeClient *>::operator!=(&v48, &v49) )
        {
          do
          {
            v13 = *v48;
            *((_BYTE *)this + 2631) |= (*(__int64 (__fastcall **)(char *))(*(_QWORD *)*v48 + 56LL))(*v48);
            v14 = *(__int64 (__fastcall **)())(*(_QWORD *)v13 + 32LL);
            if ( v14 == COffScreenRenderTarget::GetTreeBounds )
            {
              v15 = (__int128 *)(v13 + 196);
            }
            else
            {
              v15 = (__int128 *)((__int64 (__fastcall *)(char *))v14)(v13);
            }
            v16 = *v15;
            v50 = *v15;
            if ( TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsInfinite((float *)&v50) )
            {
              v11 = 1;
            }
            else
            {
              v52 = 0;
              v51 = (FastRegion::CRegion *)&v52;
              v28 = PixelAlign(v53, (unsigned int *)&v50, a3);
              FastRegion::CRegion::SetRectangle((FastRegion::CRegion *)&v51, *v28, v28[1], v28[2], v28[3]);
              TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(
                (float *)this + 626,
                (float *)&v50);
              CRegion::Union((const struct FastRegion::Internal::CRgnData **)this + 315, &v51);
              FastRegion::CRegion::FreeMemory(&v51);
            }
            *((_BYTE *)this + 2630) |= (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v13 + 40LL))(v13);
            v17 = *((float *)this + 648);
            v18 = *(float (__fastcall **)(CLegacyRenderTarget *__hidden))(*(_QWORD *)v13 + 48LL);
            if ( v18 == CLegacyRenderTarget::GetInflationScale )
            {
              *(float *)&v16 = CMonitorTransform::GetInflationScale((CMonitorTransform *)(v13 + 30400), v13[19217]);
            }
            else
            {
              v18((CLegacyRenderTarget *)v13);
            }
            v19 = max<float>(*(float *)&v16, v17);
            ++v48;
            *((float *)this + 648) = v19;
          }
          while ( detail::basic_iterator<IVisualTreeClient *>::operator!=(&v48, &v49) );
          if ( v11 )
          {
LABEL_20:
            *(_OWORD *)((char *)this + 2504) = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite;
          }
        }
      }
      else if ( v10 == CVisualTree::UpdateClientInfo )
      {
        CVisualTree::UpdateClientBounds(this);
      }
      else
      {
        ((void (__fastcall *)(CVisualTree *, struct CPreComputeContext *, CPreComputeContext *))v10)(this, a2, v6);
      }
      *((_BYTE *)this + 2628) = 0;
    }
    v20 = *((_BYTE *)this + 2631);
    v21 = (char *)this + 112;
    *((_QWORD *)this + 15) = 0LL;
    *((_BYTE *)this + 2437) = 0;
    *(_WORD *)((char *)this + 2439) = 0;
    *((_BYTE *)this + 2436) = v20 == 0;
    *(_OWORD *)((char *)this + 2420) = *(_OWORD *)(*((_QWORD *)this + 14) + 2504LL);
    if ( v20 )
    {
      if ( *((_BYTE *)this + 2438) )
      {
        *((_BYTE *)this + 2438) = 0;
      }
      *((_DWORD *)this + 32) = 0;
      *((_BYTE *)this + 564) = 0;
      if ( !*((_BYTE *)this + 2438) )
      {
        *((_QWORD *)this + 72) = (char *)this + 568;
        v29 = (_QWORD **)((char *)this + 712);
        *((_QWORD *)this + 71) = (char *)this + 568;
        *((_QWORD *)this + 74) = (char *)this + 584;
        *((_QWORD *)this + 73) = (char *)this + 584;
        *((_QWORD *)this + 76) = (char *)this + 600;
        *((_QWORD *)this + 75) = (char *)this + 600;
        *((_QWORD *)this + 78) = (char *)this + 616;
        *((_QWORD *)this + 77) = (char *)this + 616;
        *((_QWORD *)this + 80) = (char *)this + 632;
        *((_QWORD *)this + 79) = (char *)this + 632;
        *((_QWORD *)this + 82) = (char *)this + 648;
        *((_QWORD *)this + 81) = (char *)this + 648;
        *((_QWORD *)this + 84) = (char *)this + 664;
        *((_QWORD *)this + 83) = (char *)this + 664;
        *((_QWORD *)this + 86) = (char *)this + 680;
        *((_QWORD *)this + 85) = (char *)this + 680;
        *((_QWORD *)this + 88) = (char *)this + 696;
        *((_QWORD *)this + 87) = (char *)this + 696;
        v30 = *((_QWORD *)this + 90);
        if ( *(CVisualTree **)v30 != (CVisualTree *)((char *)this + 712) || (v31 = *(_QWORD **)(v30 + 8), *v31 != v30) )
        {
LABEL_92:
          __fastfail(3u);
        }
        *((_QWORD *)this + 90) = v31;
        *v31 = v29;
        while ( 1 )
        {
          v32 = *v29;
          if ( *v29 == v29 )
          {
            break;
          }
          if ( (_QWORD **)v32[1] != v29 )
          {
            goto LABEL_92;
          }
          v33 = (_QWORD *)*v32;
          if ( *(_QWORD **)(*v32 + 8LL) != v32 )
          {
            goto LABEL_92;
          }
          *v29 = v33;
          v33[1] = v29;
          operator delete(v32);
        }
        *((_QWORD *)this + 91) = (char *)this + 712;
        *((_QWORD *)this + 92) = (char *)this + 712;
        *((_QWORD *)this + 90) = (char *)this + 728;
        *((_QWORD *)this + 89) = (char *)this + 728;
        *((_DWORD *)this + 570) = 0;
      }
    }
    if ( (*(unsigned __int8 (__fastcall **)(CVisualTree *, struct CPreComputeContext *, CPreComputeContext *))(*(_QWORD *)this + 184LL))(
           this,
           a2,
           v6) )
    {
      v22 = (__int64)(*((_QWORD *)this + 649) - *((_QWORD *)this + 648)) >> 3;
      if ( v22 )
      {
        *((_QWORD *)this + 649) -= 8 * v22;
      }
    }
    v23 = *(struct ILiftedOverlayHost *(__fastcall **)(CDesktopTree *))(*(_QWORD *)this + 216LL);
    if ( v23 == CDesktopTree::GetLiftedOverlayHost )
    {
      v24 = *((_QWORD *)this + 564);
    }
    else
    {
      v24 = (__int64)v23(this);
    }
    if ( v24 )
    {
      (*(void (__fastcall **)(__int64, CVisualTree *))(*(_QWORD *)v24 + 24LL))(v24, this);
    }
    v25 = *(struct ILiftedOverlayHost *(__fastcall **)(CDesktopTree *))(*(_QWORD *)this + 216LL);
    if ( v25 == CDesktopTree::GetLiftedOverlayHost )
    {
      v26 = *((_QWORD *)this + 564);
    }
    else
    {
      v26 = (__int64)v25(this);
    }
    if ( v26 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 32LL))(v26);
    }
    if ( (*(unsigned __int8 (__fastcall **)(CVisualTree *))(*(_QWORD *)this + 184LL))(this) )
    {
      v34 = *((_QWORD *)this + 3);
      if ( *(_DWORD *)(v34 + 6416) && (*(_BYTE *)(v34 + 6509) || *((_BYTE *)this + 2436) || *((_DWORD *)this + 32)) )
      {
        *((_BYTE *)this + 2439) = 1;
        *(_BYTE *)(v34 + 6509) = 0;
      }
      if ( *(_DWORD *)(*((_QWORD *)this + 3) + 6424LL) )
      {
        *((_BYTE *)this + 2440) = 1;
      }
    }
    if ( !*((_BYTE *)this + 2436) )
    {
      while ( 1 )
      {
        CRectangleCollection<8>::EnsureWeights((__int64)this + 128);
        v41 = 1LL;
LABEL_79:
        if ( (unsigned int)v41 >= *((_DWORD *)this + 32) )
        {
          break;
        }
        for ( i = 0; ; ++i )
        {
          if ( i >= (unsigned int)v41 )
          {
            v41 = (unsigned int)(v41 + 1);
            goto LABEL_79;
          }
          if ( *(float *)&v21[8 * i + 168 + 8 * ((unsigned int)(v41 * (v41 - 1)) >> 1)] < 0.5 )
          {
            break;
          }
        }
        v43 = &v21[16 * (unsigned int)v41 + 456];
        if ( *(char **)v43 != v43 )
        {
          **(_QWORD **)&v21[16 * i + 464] = *(_QWORD *)v43;
          *(_QWORD *)(*(_QWORD *)v43 + 8LL) = *(_QWORD *)&v21[16 * i + 464];
          **((_QWORD **)this + 2 * (unsigned int)v41 + 72) = (char *)this + 16 * i + 568;
          *(_QWORD *)&v21[16 * i + 464] = *(_QWORD *)&v21[16 * (unsigned int)v41 + 464];
          *((_QWORD *)v43 + 1) = v43;
          *(_QWORD *)v43 = v43;
        }
        v44 = (unsigned int)v41 + 29LL;
        if ( CRectangleCollection<8>::Merge((unsigned int *)this + 32, i, v41) )
        {
          v45 = *((unsigned int *)this + 32);
          v46 = (_QWORD *)((char *)this + 16 * v45 + 568);
          if ( (_QWORD *)*v46 != v46 )
          {
            v47 = 2 * v44;
            **(_QWORD **)&v21[8 * v47] = *v46;
            *(_QWORD *)(*v46 + 8LL) = *(_QWORD *)&v21[8 * v47];
            **(_QWORD **)&v21[16 * v45 + 464] = v43;
            *(_QWORD *)&v21[8 * v47] = *(_QWORD *)&v21[16 * v45 + 464];
            v46[1] = v46;
            *v46 = v46;
          }
        }
      }
    }
    *((_BYTE *)this + 2437) = 1;
    if ( *((_BYTE *)this + 2439) )
    {
      CTreeDirty::SetRedrawRects((CVisualTree *)((char *)this + 112));
      CTreeDirty::SetFullDirty((CVisualTree *)((char *)this + 112));
      *(_WORD *)((char *)this + 2439) = 0;
    }
    else if ( *((_BYTE *)this + 2440) )
    {
      CTreeDirty::SetFullDirty((CVisualTree *)((char *)this + 112));
      *((_BYTE *)this + 2440) = 0;
    }
    if ( g_pComposition )
    {
      v4 = *((_QWORD *)g_pComposition + 116);
    }
    *((_QWORD *)this + 15) = v4;
  }
  return 0LL;
}
