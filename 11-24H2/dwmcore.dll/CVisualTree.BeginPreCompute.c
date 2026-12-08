/*
 * XREFs of ?BeginPreCompute@CVisualTree@@QEAAXXZ
 * Callers:
 *     ?PreSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$max@M@@YAMMM@Z
 *     ??3@YAXPEAX_K@Z
 *     ??9?$basic_iterator@PEAVIVisualTreeClient@@@detail@@QEBA_NAEBV01@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetInflationScale@CMonitorTransform@@QEBAM_N@Z
 *     ?IsInfinite@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?SetRectangle@CRegion@FastRegion@@QEAAXHHHH@Z
 *     ?Union@CRegion@@QEAAXAEBV1@@Z
 *     ?UnionUnsafe@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     ?UpdateClientBounds@CVisualTree@@IEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisualTree::BeginPreCompute(CVisualTree *this, __int64 a2, double a3)
{
  void (__fastcall *v4)(CVisualTree *); // rax
  char v5; // bp
  __int64 v6; // rcx
  char *v7; // rdi
  __int64 (__fastcall *v8)(__int64); // rax
  __int128 *v9; // rax
  __int128 v10; // xmm0
  float v11; // xmm6_4
  float (__fastcall *v12)(CLegacyRenderTarget *); // rax
  float v13; // xmm0_4
  char v14; // cl
  __int64 v15; // rax
  struct ILiftedOverlayHost *(__fastcall *v16)(CDesktopTree *); // rax
  __int64 v17; // rcx
  int *v18; // rax
  _QWORD **v19; // rdi
  __int64 v20; // rcx
  _QWORD *v21; // rax
  _QWORD *v22; // rcx
  _QWORD *v23; // rax
  char **v24; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+38h] [rbp-C0h] BYREF
  __int128 v26; // [rsp+40h] [rbp-B8h] BYREF
  FastRegion::CRegion *v27; // [rsp+50h] [rbp-A8h] BYREF
  int v28; // [rsp+58h] [rbp-A0h] BYREF
  int v29[4]; // [rsp+A0h] [rbp-58h] BYREF

  if ( *((_BYTE *)this + 2628) )
  {
    v4 = *(void (__fastcall **)(CVisualTree *))(*(_QWORD *)this + 224LL);
    if ( v4 == CVisualTree::UpdateClientBounds )
    {
      *((_QWORD *)this + 314) = 0LL;
      v5 = 0;
      *((_QWORD *)this + 313) = 0LL;
      **((_DWORD **)this + 315) = 0;
      *((_WORD *)this + 1315) = 0;
      *((_DWORD *)this + 648) = 1065353216;
      v6 = *((_QWORD *)this + 307);
      a2 = *((_QWORD *)this + 306);
      if ( !((*((_QWORD *)this + 307) - a2) >> 3) )
      {
        goto LABEL_13;
      }
      v24 = (char **)*((_QWORD *)this + 306);
      v25 = v6;
      if ( detail::basic_iterator<IVisualTreeClient *>::operator!=(&v24, &v25) )
      {
        do
        {
          v7 = *v24;
          *((_BYTE *)this + 2631) |= (*(__int64 (__fastcall **)(char *))(*(_QWORD *)*v24 + 56LL))(*v24);
          v8 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL);
          if ( v8 == COffScreenRenderTarget::GetTreeBounds )
          {
            v9 = (__int128 *)(v7 + 196);
          }
          else
          {
            v9 = (__int128 *)v8((__int64)v7);
          }
          v10 = *v9;
          v26 = *v9;
          if ( TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsInfinite((float *)&v26) )
          {
            v5 = 1;
          }
          else
          {
            v28 = 0;
            v27 = (FastRegion::CRegion *)&v28;
            v18 = PixelAlign(v29, (unsigned int *)&v26, a3);
            FastRegion::CRegion::SetRectangle((FastRegion::CRegion *)&v27, *v18, v18[1], v18[2], v18[3]);
            TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(
              (float *)this + 626,
              (float *)&v26);
            CRegion::Union((const struct FastRegion::Internal::CRgnData **)this + 315, &v27);
            FastRegion::CRegion::FreeMemory(&v27);
          }
          *((_BYTE *)this + 2630) |= (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v7 + 40LL))(v7);
          v11 = *((float *)this + 648);
          v12 = *(float (__fastcall **)(CLegacyRenderTarget *))(*(_QWORD *)v7 + 48LL);
          if ( v12 == CLegacyRenderTarget::GetInflationScale )
          {
            *(float *)&v10 = CMonitorTransform::GetInflationScale((CMonitorTransform *)(v7 + 30400), v7[19217]);
          }
          else
          {
            v12((CLegacyRenderTarget *)v7);
          }
          v13 = max<float>(*(float *)&v10, v11);
          ++v24;
          *((float *)this + 648) = v13;
        }
        while ( detail::basic_iterator<IVisualTreeClient *>::operator!=(&v24, &v25) );
        if ( v5 )
        {
LABEL_13:
          *(_OWORD *)((char *)this + 2504) = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite;
        }
      }
    }
    else if ( v4 == CVisualTree::UpdateClientInfo )
    {
      CVisualTree::UpdateClientBounds(this);
    }
    else
    {
      ((void (__fastcall *)(CVisualTree *, __int64))v4)(this, a2);
    }
    *((_BYTE *)this + 2628) = 0;
  }
  v14 = *((_BYTE *)this + 2631);
  *((_QWORD *)this + 15) = 0LL;
  *((_BYTE *)this + 2437) = 0;
  *(_WORD *)((char *)this + 2439) = 0;
  *((_BYTE *)this + 2436) = v14 == 0;
  *(_OWORD *)((char *)this + 2420) = *(_OWORD *)(*((_QWORD *)this + 14) + 2504LL);
  if ( v14 )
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
      v19 = (_QWORD **)((char *)this + 712);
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
      v20 = *((_QWORD *)this + 90);
      if ( *(CVisualTree **)v20 != (CVisualTree *)((char *)this + 712) || (v21 = *(_QWORD **)(v20 + 8), *v21 != v20) )
      {
LABEL_41:
        __fastfail(3u);
      }
      *((_QWORD *)this + 90) = v21;
      *v21 = v19;
      while ( 1 )
      {
        v22 = *v19;
        if ( *v19 == v19 )
        {
          break;
        }
        if ( (_QWORD **)v22[1] != v19 )
        {
          goto LABEL_41;
        }
        v23 = (_QWORD *)*v22;
        if ( *(_QWORD **)(*v22 + 8LL) != v22 )
        {
          goto LABEL_41;
        }
        *v19 = v23;
        v23[1] = v19;
        operator delete(v22);
      }
      *((_QWORD *)this + 91) = (char *)this + 712;
      *((_QWORD *)this + 92) = (char *)this + 712;
      *((_QWORD *)this + 90) = (char *)this + 728;
      *((_QWORD *)this + 89) = (char *)this + 728;
      *((_DWORD *)this + 570) = 0;
    }
  }
  if ( (*(unsigned __int8 (__fastcall **)(CVisualTree *, __int64))(*(_QWORD *)this + 184LL))(this, a2) )
  {
    v15 = (__int64)(*((_QWORD *)this + 649) - *((_QWORD *)this + 648)) >> 3;
    if ( v15 )
    {
      *((_QWORD *)this + 649) -= 8 * v15;
    }
  }
  v16 = *(struct ILiftedOverlayHost *(__fastcall **)(CDesktopTree *))(*(_QWORD *)this + 216LL);
  if ( v16 == CDesktopTree::GetLiftedOverlayHost )
  {
    v17 = *((_QWORD *)this + 564);
  }
  else
  {
    v17 = (__int64)v16(this);
  }
  if ( v17 )
  {
    (*(void (__fastcall **)(__int64, CVisualTree *))(*(_QWORD *)v17 + 24LL))(v17, this);
  }
}
