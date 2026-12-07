/*
 * XREFs of ?ConvertDesktopAndAppPlanes@CConversionSwapChain@@IEAAJAEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@0@Z
 * Callers:
 *     ?PresentMPO@CConversionSwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callees:
 *     ??0CRegion@FastRegion@@QEAA@AEBUtagRECT@@@Z
 *     ?BeginIterator@CRegion@FastRegion@@QEBA?AVIterator@12@XZ
 *     ?BeginIterator@CRgnData@Internal@FastRegion@@QEBAXPEAVIterator@CRegion@3@@Z
 *     ?ConvertSingleResource@CConversionSwapChain@@IEAAJPEAUID3D11ShaderResourceView@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@W4DXGI_MODE_ROTATION@@33@Z
 *     ?Copy@CRegion@@QEAAXAEBV1@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetAppOverlayShaderResourceView@CConversionSwapChain@@IEAAJPEAVIOverlayPlaneResource@@PEAUD2D_SIZE_U@@PEAW4DXGI_FORMAT@@PEAPEAUID3D11ShaderResourceView@@@Z
 *     ?HDRConvertWithFakeOverlay@CD3DDevice@@QEAAJPEAUID3D11ShaderResourceView@@AEBUPixelFormatInfo@@0AEBUD2D_SIZE_U@@1AEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@W4DXGI_MODE_ROTATION@@3PEAUID3D11RenderTargetView@@2W4DXGI_COLOR_SPACE_TYPE@@M_NPEAUtagRECT@@@Z
 *     ?Intersect@CRegion@@QEAAXAEBV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetRectangle@CRegion@FastRegion@@QEAAXHHHH@Z
 *     ?StepIterator@CRgnData@Internal@FastRegion@@QEBAXPEAVIterator@CRegion@3@@Z
 *     ?Subtract@CRegion@@QEAAXAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CConversionSwapChain::ConvertDesktopAndAppPlanes(
        CConversionSwapChain *this,
        const struct DWM_PRESENT_MULTIPLANE_OVERLAY *a2,
        const struct DWM_PRESENT_MULTIPLANE_OVERLAY *a3)
{
  CConversionSwapChain *v3; // rsi
  __int64 v4; // rcx
  const struct DWM_PRESENT_MULTIPLANE_OVERLAY *v6; // r12
  __int128 v7; // xmm1
  int *v8; // rdi
  signed __int32 AppOverlayShaderResourceView; // eax
  DWORD v10; // ebx
  _DWORD **v11; // r14
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64, __int64 *); // r13
  __int64 v14; // rax
  signed __int32 v15; // eax
  const struct FastRegion::Internal::CRgnData **v16; // rdx
  __int64 v17; // r8
  _DWORD *v18; // rdx
  int v19; // ecx
  __int64 v20; // r13
  __int128 v21; // xmm0
  unsigned int v22; // r15d
  __int128 v23; // xmm1
  struct ID3D11ShaderResourceView *v24; // r12
  __int64 v25; // rcx
  __int64 v26; // r14
  __int64 v27; // rsi
  char v28; // bl
  float v29; // xmm6_4
  enum DXGI_COLOR_SPACE_TYPE v30; // edi
  __int64 v31; // rax
  signed __int32 v32; // eax
  __int64 v33; // rcx
  unsigned __int64 v34; // r9
  __int64 v35; // r13
  __int128 v37; // xmm0
  int v38; // ebx
  __int128 v39; // xmm1
  __int64 v40; // rdx
  __int64 v41; // rax
  signed __int32 v42; // eax
  FastRegion::Internal::CRgnData *v43; // rcx
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int64 v46; // rdx
  signed __int32 v47; // eax
  FastRegion::Internal::CRgnData *v48; // rcx
  void *v49; // [rsp+30h] [rbp-D8h]
  int v50; // [rsp+88h] [rbp-80h]
  __int64 v51[2]; // [rsp+98h] [rbp-70h] BYREF
  struct ID3D11ShaderResourceView *v52; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v53; // [rsp+B0h] [rbp-58h] BYREF
  CConversionSwapChain *v54; // [rsp+B8h] [rbp-50h]
  struct D2D_SIZE_U v55; // [rsp+C0h] [rbp-48h] BYREF
  const struct DWM_PRESENT_MULTIPLANE_OVERLAY *v56; // [rsp+C8h] [rbp-40h]
  char v57[8]; // [rsp+D0h] [rbp-38h] BYREF
  unsigned __int64 v58; // [rsp+D8h] [rbp-30h]
  _DWORD *v59; // [rsp+E0h] [rbp-28h]
  __int64 v60; // [rsp+E8h] [rbp-20h]
  int v61; // [rsp+F0h] [rbp-18h]
  int v62; // [rsp+F4h] [rbp-14h]
  _DWORD *v63; // [rsp+100h] [rbp-8h]
  __int64 v64; // [rsp+108h] [rbp+0h]
  __int64 v65[2]; // [rsp+110h] [rbp+8h] BYREF
  __int64 v66[2]; // [rsp+120h] [rbp+18h] BYREF
  int v67; // [rsp+130h] [rbp+28h] BYREF
  __int64 v68[2]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v69[2]; // [rsp+148h] [rbp+40h] BYREF
  unsigned int v70[6]; // [rsp+158h] [rbp+50h] BYREF
  enum DXGI_FORMAT v71[2]; // [rsp+170h] [rbp+68h] BYREF
  int v72; // [rsp+178h] [rbp+70h]
  __int64 v73[3]; // [rsp+180h] [rbp+78h] BYREF
  FastRegion::Internal::CRgnData *v74; // [rsp+198h] [rbp+90h] BYREF
  int v75; // [rsp+1A0h] [rbp+98h] BYREF
  int *v76; // [rsp+1E8h] [rbp+E0h] BYREF
  int v77; // [rsp+1F0h] [rbp+E8h] BYREF
  FastRegion::CRegion *v78[10]; // [rsp+238h] [rbp+130h] BYREF
  FastRegion::CRegion *v79[10]; // [rsp+288h] [rbp+180h] BYREF

  v3 = this;
  v54 = this;
  v4 = *((_QWORD *)this + 65) + 8LL;
  v53 = 0LL;
  v52 = 0LL;
  v56 = a3;
  v6 = a3;
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 32LL))(v4, &v67);
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(*((_QWORD *)v3 + 65) + 8LL) + 24LL))(
    *((_QWORD *)v3 + 65) + 8LL,
    v73);
  v72 = *((_DWORD *)v6 + 23);
  v55 = 0LL;
  v71[0] = DXGI_FORMAT_UNKNOWN;
  v71[1] = DXGI_FORMAT_R32G32B32A32_UINT;
  FastRegion::CRegion::CRegion((FastRegion::CRegion *)v78, (const struct tagRECT *)((char *)a2 + 52));
  FastRegion::CRegion::CRegion((FastRegion::CRegion *)v79, (const struct tagRECT *)((char *)v6 + 52));
  v7 = *(_OWORD *)((char *)v6 + 52);
  v76 = &v77;
  v77 = 0;
  v8 = (int *)((char *)v3 + 888);
  *(_OWORD *)v51 = 0LL;
  *(_OWORD *)((char *)v3 + 888) = v7;
  AppOverlayShaderResourceView = CConversionSwapChain::GetAppOverlayShaderResourceView(
                                   (CD3DDevice **)v3,
                                   *((struct IOverlayPlaneResource **)v6 + 1),
                                   &v55,
                                   v71,
                                   &v52);
  v10 = AppOverlayShaderResourceView;
  if ( AppOverlayShaderResourceView < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, AppOverlayShaderResourceView, 0x2DDu, 0LL);
    goto LABEL_20;
  }
  v11 = (_DWORD **)((char *)v3 + 800);
  CRegion::Intersect((const struct FastRegion::Internal::CRgnData **)v3 + 100, v78);
  v12 = *((_QWORD *)v3 + 65);
  v13 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)(v12 + 8) + 104LL);
  if ( v53 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
  }
  v14 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v3 + 65) + 88LL))(*((_QWORD *)v3 + 65), v70);
  v15 = v13(v12 + 8, v14, &v53);
  v10 = v15;
  if ( v15 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x2E3u, 0LL);
    goto LABEL_20;
  }
  if ( !**v11 )
  {
LABEL_6:
    if ( *((_BYTE *)v3 + 904) )
    {
      FastRegion::CRegion::CRegion((FastRegion::CRegion *)&v74, (const struct tagRECT *)((char *)v3 + 888));
      CRegion::Subtract(&v74, v78);
      FastRegion::CRegion::BeginIterator((int **)&v74, (__int64)v57);
      while ( (unsigned __int64)v59 < v58 )
      {
        v44 = *(_OWORD *)((char *)v6 + 36);
        HIDWORD(v51[0]) = *v59;
        v45 = *(_OWORD *)((char *)v6 + 20);
        HIDWORD(v51[1]) = v59[2];
        v46 = 2 * v61;
        *(_OWORD *)v66 = v44;
        *(_OWORD *)v65 = v45;
        LODWORD(v51[0]) = *(_DWORD *)(v60 + 4 * v46);
        LODWORD(v51[1]) = *(_DWORD *)(v60 + 4 * v46 + 4);
        LODWORD(v49) = *((_DWORD *)v6 + 17);
        v47 = CConversionSwapChain::ConvertSingleResource(
                (__int64)v3,
                (__int64)v52,
                (int *)&v55,
                (struct D2D_POINT_2F)v71,
                (unsigned int *)v65,
                v49,
                (__int64)v66,
                (__int128 *)v51);
        v10 = v47;
        if ( v47 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v47, 0x312u, 0LL);
          goto LABEL_38;
        }
        FastRegion::Internal::CRgnData::StepIterator(v48, (struct FastRegion::CRegion::Iterator *)v57);
      }
      FastRegion::CRegion::FreeMemory(&v74);
      if ( !*((_BYTE *)v3 + 904) )
      {
        goto LABEL_30;
      }
      FastRegion::CRegion::SetRectangle(
        (FastRegion::CRegion *)&v76,
        *v8,
        *((_DWORD *)v3 + 223),
        *((_DWORD *)v3 + 224),
        *((_DWORD *)v3 + 225));
      v16 = v78;
    }
    else
    {
LABEL_30:
      if ( !**v11 )
      {
LABEL_12:
        FastRegion::CRegion::BeginIterator(&v76, (__int64)v57);
        v17 = v60;
        v18 = v59;
        v19 = v61;
        LODWORD(v20) = v62;
        v64 = v60;
        v63 = v59;
        v50 = v61;
LABEL_13:
        while ( (unsigned __int64)v18 < v58 )
        {
          v21 = *(_OWORD *)((char *)v6 + 36);
          v22 = *((_DWORD *)v6 + 17);
          v23 = *(_OWORD *)((char *)v6 + 20);
          v24 = v52;
          HIDWORD(v51[0]) = *v18;
          v66[0] = (__int64)(v18 + 2);
          HIDWORD(v51[1]) = v18[2];
          v25 = 2 * v19;
          *(_OWORD *)v69 = v21;
          *(_OWORD *)v70 = v23;
          LODWORD(v51[0]) = *(_DWORD *)(v17 + 4 * v25);
          LODWORD(v51[1]) = *(_DWORD *)(v17 + 4 * v25 + 4);
          v26 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v53 + 128LL))(v53);
          (*(void (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)v3 + 37) + 88LL))(*((_QWORD *)v3 + 37), v65);
          v27 = *((_QWORD *)v3 + 8);
          *(_OWORD *)v68 = *(_OWORD *)v51;
          v28 = *((_BYTE *)v54 + 124);
          v29 = *((float *)v54 + 30);
          v30 = *((_DWORD *)v54 + 25);
          v31 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)v54 + 37) + 16LL) + 176LL))(*((_QWORD *)v54 + 37) + 16LL);
          v32 = CD3DDevice::HDRConvertWithFakeOverlay(
                  v27,
                  v26,
                  v73,
                  (__int64)v24,
                  (int *)&v55,
                  (__int64 *)v71,
                  v70,
                  v22,
                  (__int64)v69,
                  v31,
                  (int *)v65,
                  v30,
                  v29,
                  v28,
                  (__int128 *)v68);
          v10 = v32;
          if ( v32 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v32, 0x39Fu, 0LL);
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x337u, 0LL);
            goto LABEL_20;
          }
          v3 = v54;
          v19 = v50 + 1;
          v6 = v56;
          v18 = v63;
          v17 = v64;
          v50 = v19;
          if ( v19 >= (int)v20 )
          {
            v33 = v66[0];
            do
            {
              v34 = v33;
              v17 = v33 + *(int *)(v33 + 4);
              v35 = *(int *)(v33 + 12) - v17;
              v63 = (_DWORD *)v33;
              v18 = (_DWORD *)v33;
              v64 = v17;
              v33 += 8LL;
              v20 = (v33 + v35) >> 3;
              if ( (_DWORD)v20 )
              {
                v19 = 0;
                v50 = 0;
                goto LABEL_13;
              }
            }
            while ( v34 < v58 );
            v19 = v50;
          }
        }
        goto LABEL_20;
      }
      FastRegion::CRegion::SetRectangle(
        (FastRegion::CRegion *)&v76,
        *v8,
        *((_DWORD *)v3 + 223),
        *((_DWORD *)v3 + 224),
        *((_DWORD *)v3 + 225));
      v16 = (const struct FastRegion::Internal::CRgnData **)((char *)v3 + 800);
    }
    CRegion::Intersect((const struct FastRegion::Internal::CRgnData **)&v76, v16);
    goto LABEL_12;
  }
  v75 = 0;
  v74 = (FastRegion::Internal::CRgnData *)&v75;
  CRegion::Copy(&v74, (FastRegion::CRegion **)v3 + 100);
  CRegion::Subtract(&v74, v79);
  FastRegion::Internal::CRgnData::BeginIterator(v74, (struct FastRegion::CRegion::Iterator *)v57);
  while ( 1 )
  {
    if ( (unsigned __int64)v59 >= v58 )
    {
      FastRegion::CRegion::FreeMemory(&v74);
      goto LABEL_6;
    }
    v37 = *(_OWORD *)((char *)a2 + 36);
    v38 = *((_DWORD *)a2 + 17);
    v39 = *(_OWORD *)((char *)a2 + 20);
    HIDWORD(v51[0]) = *v59;
    HIDWORD(v51[1]) = v59[2];
    v40 = 2 * v61;
    *(_OWORD *)v66 = v37;
    *(_OWORD *)v65 = v39;
    LODWORD(v51[0]) = *(_DWORD *)(v60 + 4 * v40);
    LODWORD(v51[1]) = *(_DWORD *)(v60 + 4 * v40 + 4);
    v41 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v53 + 128LL))(v53);
    LODWORD(v49) = v38;
    v42 = CConversionSwapChain::ConvertSingleResource(
            (__int64)v3,
            v41,
            &v67,
            (struct D2D_POINT_2F)v73,
            (unsigned int *)v65,
            v49,
            (__int64)v66,
            (__int128 *)v51);
    v10 = v42;
    if ( v42 < 0 )
    {
      break;
    }
    FastRegion::Internal::CRgnData::StepIterator(v43, (struct FastRegion::CRegion::Iterator *)v57);
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v42, 0x2FBu, 0LL);
LABEL_38:
  FastRegion::CRegion::FreeMemory(&v74);
LABEL_20:
  FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)&v76);
  FastRegion::CRegion::FreeMemory(v79);
  FastRegion::CRegion::FreeMemory(v78);
  if ( v52 )
  {
    ((void (__fastcall *)(struct ID3D11ShaderResourceView *))v52->lpVtbl->Release)(v52);
  }
  if ( v53 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
  }
  return v10;
}
