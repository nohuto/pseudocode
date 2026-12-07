/*
 * XREFs of ?PresentMPO@CConversionSwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@UtagRECT@@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAPEAUtagRECT@@QEAU2@$$QEAU2@@Z
 *     ??0CRegion@FastRegion@@QEAA@AEBUtagRECT@@@Z
 *     ?CalcPresentMode@CConversionSwapChain@@IEAAJPEAI@Z
 *     ?ConvertDesktopAndAppPlanes@CConversionSwapChain@@IEAAJAEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@0@Z
 *     ?ConvertSingleAppPlane@CConversionSwapChain@@IEAAJAEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@@Z
 *     ?ConvertSingleDesktopPlane@CConversionSwapChain@@IEAAJXZ
 *     ?Copy@CRegion@@QEAAXAEBV1@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetRectangles@CRegion@@QEBAIPEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?IsDesktopOverlayPlaneResource@@YA_NPEBVIOverlayPlaneResource@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Present@CLegacySwapChain@@UEAAJIIAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@I@Z
 *     ?PresentDFlip@CLegacySwapChain@@UEAAJII_NIPEAVIOverlayPlaneResource@@W4DXGI_COLOR_SPACE_TYPE@@W4DXGI_HDR_METADATA_TYPE@@PEBXAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@5@Z
 *     ?Union@CRegion@@QEAAXAEBV1@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CConversionSwapChain::PresentMPO(
        CConversionSwapChain *this,
        unsigned int a2,
        int a3,
        enum DXGI_HDR_METADATA_TYPE a4,
        void *a5,
        const struct DWM_PRESENT_MULTIPLANE_OVERLAY *a6,
        unsigned int a7)
{
  __int64 v12; // r14
  unsigned __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // ebx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  signed __int32 v19; // eax
  signed __int32 v20; // eax
  DWORD v22; // r9d
  __int128 *v23; // r8
  unsigned __int64 v24; // rcx
  unsigned int v25; // [rsp+20h] [rbp-E0h]
  unsigned int v26; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v27; // [rsp+68h] [rbp-98h] BYREF
  __int64 v28; // [rsp+78h] [rbp-88h]
  __int64 v29; // [rsp+80h] [rbp-80h] BYREF
  int v30; // [rsp+88h] [rbp-78h]
  int v31; // [rsp+8Ch] [rbp-74h]
  __int64 v32; // [rsp+90h] [rbp-70h] BYREF
  int v33; // [rsp+98h] [rbp-68h]
  int v34; // [rsp+9Ch] [rbp-64h]
  int *v35; // [rsp+A0h] [rbp-60h] BYREF
  int v36; // [rsp+A8h] [rbp-58h] BYREF
  FastRegion::CRegion *v37[10]; // [rsp+F0h] [rbp-10h] BYREF

  v28 = 0LL;
  v27 = 0LL;
  if ( a7 )
  {
    v12 = a7;
    do
    {
      v13 = (unsigned __int64)*(unsigned int *)a6 << 7;
      *(_OWORD *)((char *)this + v13 + 520) = *(_OWORD *)a6;
      *(_OWORD *)((char *)this + v13 + 536) = *((_OWORD *)a6 + 1);
      *(_OWORD *)((char *)this + v13 + 552) = *((_OWORD *)a6 + 2);
      *(_OWORD *)((char *)this + v13 + 568) = *((_OWORD *)a6 + 3);
      *(_OWORD *)((char *)this + v13 + 584) = *((_OWORD *)a6 + 4);
      *(_OWORD *)((char *)this + v13 + 600) = *((_OWORD *)a6 + 5);
      *(_OWORD *)((char *)this + v13 + 616) = *((_OWORD *)a6 + 6);
      *(_OWORD *)((char *)this + v13 + 632) = *((_OWORD *)a6 + 7);
      if ( *((_BYTE *)this + v13 + 524)
        && !IsDesktopOverlayPlaneResource(*(const struct IOverlayPlaneResource **)((char *)this + v13 + 528)) )
      {
        *((_BYTE *)this + 880) = 1;
        a3 &= ~2u;
      }
      a6 = (const struct DWM_PRESENT_MULTIPLANE_OVERLAY *)((char *)a6 + 128);
      --v12;
    }
    while ( v12 );
  }
  if ( (a3 & 2) != 0 )
  {
    v14 = CLegacySwapChain::Present((__int64)this, a2, a3, (__int64)&v27, 0);
    v15 = v14;
    if ( v14 >= 0 )
    {
      goto LABEL_19;
    }
    v25 = 432;
    goto LABEL_43;
  }
  v26 = 0;
  v14 = CConversionSwapChain::CalcPresentMode((CConversionSwapChain *)((char *)this - 24), &v26);
  v15 = v14;
  if ( v14 < 0 )
  {
    v25 = 335;
LABEL_43:
    v22 = v14;
    goto LABEL_30;
  }
  v16 = *((_DWORD *)this + 129);
  if ( !v16 )
  {
    v14 = CConversionSwapChain::ConvertSingleDesktopPlane((CConversionSwapChain *)((char *)this - 24));
    v15 = v14;
    if ( v14 < 0 )
    {
      v25 = 343;
    }
    else
    {
      CRegion::GetRectangles((int **)this + 97, (__int64)&v27);
      v14 = CLegacySwapChain::Present((__int64)this, a2, a3, (__int64)&v27, 0);
      v15 = v14;
      if ( v14 >= 0 )
      {
        goto LABEL_18;
      }
      v25 = 350;
    }
    goto LABEL_43;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    v14 = CConversionSwapChain::ConvertSingleAppPlane(
            (CD3DDevice **)this - 3,
            (CConversionSwapChain *)((char *)this + 128 * (unsigned __int64)v26 + 520));
    v15 = v14;
    if ( v14 < 0 )
    {
      v25 = 354;
    }
    else
    {
      v23 = (__int128 *)((char *)this + 864);
      if ( *((_QWORD *)&v27 + 1) == v28 )
      {
        std::vector<tagRECT>::_Emplace_reallocate<tagRECT>((void **)&v27, *((__int64 *)&v27 + 1), v23);
      }
      else
      {
        **((_OWORD **)&v27 + 1) = *v23;
        *((_QWORD *)&v27 + 1) += 16LL;
      }
      v14 = CLegacySwapChain::Present((__int64)this, a2, a3, (__int64)&v27, 0);
      v15 = v14;
      if ( v14 >= 0 )
      {
        goto LABEL_18;
      }
      v25 = 360;
    }
    goto LABEL_43;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    v24 = (unsigned __int64)v26 << 7;
    v32 = *(_QWORD *)((char *)this + v24 + 540);
    v33 = *(_DWORD *)((char *)this + v24 + 548);
    v34 = *(_DWORD *)((char *)this + v24 + 552);
    v29 = *(_QWORD *)((char *)this + v24 + 556);
    v30 = *(_DWORD *)((char *)this + v24 + 564);
    v31 = *(_DWORD *)((char *)this + v24 + 568);
    v14 = CLegacySwapChain::PresentDFlip(
            (__int64)this,
            a2,
            a3,
            1,
            0,
            *(struct IOverlayPlaneResource **)((char *)this + v24 + 528),
            (enum DXGI_COLOR_SPACE_TYPE)*(_DWORD *)((char *)this + v24 + 612),
            a4,
            a5,
            (int *)&v32,
            &v29);
    v15 = v14;
    if ( v14 >= 0 )
    {
      goto LABEL_18;
    }
    v25 = 391;
    goto LABEL_43;
  }
  if ( v18 != 1 )
  {
    v15 = -2003292412;
    v22 = -2003292412;
    v25 = 419;
LABEL_30:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, v25, 0LL);
    goto LABEL_19;
  }
  v36 = 0;
  v35 = &v36;
  CRegion::Copy((FastRegion::CRegion **)&v35, (FastRegion::CRegion **)this + 97);
  if ( *((_BYTE *)this + 880) )
  {
    FastRegion::CRegion::CRegion((FastRegion::CRegion *)v37, (const struct tagRECT *)this + 54);
    CRegion::Union((const struct FastRegion::Internal::CRgnData **)&v35, v37);
    FastRegion::CRegion::FreeMemory(v37);
  }
  CRegion::GetRectangles(&v35, (__int64)&v27);
  v19 = CConversionSwapChain::ConvertDesktopAndAppPlanes(
          (CConversionSwapChain *)((char *)this - 24),
          (CConversionSwapChain *)((char *)this + 520),
          (CConversionSwapChain *)((char *)this + 648));
  v15 = v19;
  if ( v19 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x199u, 0LL);
  }
  else
  {
    v20 = CLegacySwapChain::Present((__int64)this, a2, a3, (__int64)&v27, 0);
    v15 = v20;
    if ( v20 >= 0 )
    {
      FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)&v35);
LABEL_18:
      **((_DWORD **)this + 97) = 0;
      *((_BYTE *)this + 880) = 0;
      goto LABEL_19;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x19Eu, 0LL);
  }
  FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)&v35);
LABEL_19:
  if ( (_QWORD)v27 )
  {
    std::_Deallocate<16>((void *)v27, (v28 - v27) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  return v15;
}
