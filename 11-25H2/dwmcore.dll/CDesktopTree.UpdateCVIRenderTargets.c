/*
 * XREFs of ?UpdateCVIRenderTargets@CDesktopTree@@QEBAXAEBVRenderTargetInfo@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?Render@CRemoteRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderDirtyRegion@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 *     ?RenderDirtyRegion@CLegacyRenderTarget@@MEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 * Callees:
 *     ??0DbgString@DwmDbg@@QEAA@AEBUD2D_RECT_F@@@Z
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??3@YAXPEAX@Z
 *     ?GetBounds@CTreeDirty@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?GetDeviceTexture@CCachedVisualImage@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetSubtreeZ@CVisual@@QEBAHPEBVCVisualTree@@I@Z
 *     ?IsEtwEnabled@Backdrops@DwmDbg@@YA_NXZ
 *     ?IsOccluded@COcclusionContext@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@H_N@Z
 *     ?LogEtwEvent@CBackdropVisualImage@@QEBAXVDbgString@DwmDbg@@0@Z
 *     ?RegisterGraphWalkRoot@CThreadContext@@SAJPEBX@Z
 *     ?RequiresRendering@CBackdropVisualImage@@QEBA_NAEBVRenderTargetInfo@@@Z
 *     ?UnionUnsafe@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     ?UnregisterGraphWalkRoot@CThreadContext@@SAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall CDesktopTree::UpdateCVIRenderTargets(struct CVisualTree *a1, struct RenderTargetInfo *a2, __int64 a3)
{
  __int64 v4; // rax
  int v5; // r13d
  CVisual **v6; // rsi
  CVisual **v7; // r12
  CVisual *v8; // rbx
  __int64 *v9; // r10
  __int64 *v10; // rdx
  char *v11; // rdi
  _EVENT_DATA_DESCRIPTOR *v12; // rbx
  __int64 v13; // rax
  __int64 *v14; // r9
  __int64 v15; // rax
  __int64 v16; // r15
  __int64 v17; // rax
  struct D2D_RECT_F v18; // xmm6
  struct RenderTargetInfo *v19; // rbx
  bool v20; // al
  char v21; // cl
  __int64 v22; // rbx
  __int64 v23; // rdi
  int v24; // r15d
  struct RenderTargetInfo *v25; // rsi
  unsigned int v26; // r13d
  int v27; // r13d
  __int64 v28; // rax
  _BYTE *v29; // rdx
  __int64 i; // rcx
  __int64 ****v31; // rcx
  __int64 ***v32; // rcx
  __int64 **j; // rax
  HANDLE ProcessHeap; // rax
  bool v35; // zf
  float v36; // xmm5_4
  float v37; // xmm0_4
  float v38; // xmm7_4
  float v39; // xmm4_4
  __int64 v40; // rax
  float *v41; // rdx
  __int64 v42; // r10
  __int64 v43; // rdx
  float *v44; // r10
  float v45; // xmm1_4
  float v46; // xmm2_4
  float v47; // xmm3_4
  float right; // xmm4_4
  float bottom; // xmm0_4
  unsigned int v50; // eax
  __int64 v51; // rax
  void **v52; // rbx
  void **v53; // rax
  struct D2D_SIZE_U *v54; // rcx
  __int64 (__fastcall *v55)(struct D2D_SIZE_U *, const struct RenderTargetInfo *, struct IDeviceTexture **); // rax
  unsigned int SubtreeZ; // eax
  char *v57; // rdi
  const struct D2D_RECT_F *Bounds; // rax
  char *v59; // rbx
  char **v60; // rax
  void **v61; // rbx
  void **v62; // rax
  int v63; // [rsp+30h] [rbp-D0h] BYREF
  struct RenderTargetInfo *v64; // [rsp+38h] [rbp-C8h] BYREF
  int v65; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v66; // [rsp+48h] [rbp-B8h]
  void *v67; // [rsp+50h] [rbp-B0h] BYREF
  struct D2D_RECT_F *v68; // [rsp+58h] [rbp-A8h]
  void *v69; // [rsp+60h] [rbp-A0h] BYREF
  void *v70; // [rsp+68h] [rbp-98h] BYREF
  char *v71; // [rsp+70h] [rbp-90h] BYREF
  char *v72; // [rsp+78h] [rbp-88h] BYREF
  char *v73; // [rsp+80h] [rbp-80h] BYREF
  char *v74; // [rsp+88h] [rbp-78h] BYREF
  float v75; // [rsp+90h] [rbp-70h] BYREF
  float v76; // [rsp+94h] [rbp-6Ch]
  float v77; // [rsp+98h] [rbp-68h]
  float v78; // [rsp+9Ch] [rbp-64h]
  struct D2D_RECT_F v79; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID lpMem; // [rsp+B0h] [rbp-50h]
  char *v81; // [rsp+B8h] [rbp-48h]
  _EVENT_DATA_DESCRIPTOR *v82; // [rsp+C0h] [rbp-40h]
  _EVENT_DATA_DESCRIPTOR v83; // [rsp+C8h] [rbp-38h] BYREF
  char v84; // [rsp+D8h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v85; // [rsp+E8h] [rbp-18h] BYREF
  _EVENT_DATA_DESCRIPTOR v86; // [rsp+100h] [rbp+0h] BYREF
  void **v87; // [rsp+110h] [rbp+10h]
  __int64 v88; // [rsp+118h] [rbp+18h]
  int *v89; // [rsp+120h] [rbp+20h]
  __int64 v90; // [rsp+128h] [rbp+28h]
  int *v91; // [rsp+130h] [rbp+30h]
  __int64 v92; // [rsp+138h] [rbp+38h]
  _EVENT_DATA_DESCRIPTOR v93; // [rsp+140h] [rbp+40h] BYREF

  v68 = (struct D2D_RECT_F *)a3;
  v64 = a2;
  v4 = 0LL;
  if ( g_pComposition )
  {
    v4 = *((_QWORD *)g_pComposition + 116);
  }
  if ( *((_QWORD *)a1 + 334) == v4 )
  {
    v5 = 0;
    v63 = 0;
    v65 = 0;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_RENDER_CVIPASS_Start,
        a3,
        1u,
        &v85);
    }
    *((_DWORD *)a1 + 1042) = 0x7FFFFFFF;
    v6 = (CVisual **)*((_QWORD *)a1 + 648);
    v7 = (CVisual **)*((_QWORD *)a1 + 649);
    v66 = *((_DWORD *)a1 + 1036);
    while ( 1 )
    {
      if ( v6 == v7 )
      {
        v22 = *((_QWORD *)a1 + 565);
        v23 = *((_QWORD *)a1 + 566);
        v24 = v65;
        v25 = v64;
        v26 = v66;
        while ( v22 != v23 )
        {
          if ( (int)CThreadContext::RegisterGraphWalkRoot(*(unsigned __int64 **)v22) >= 0 )
          {
            if ( !*(_BYTE *)(v22 + 32)
              || (SubtreeZ = CVisual::GetSubtreeZ(*(CVisual **)v22, a1, v26),
                  !COcclusionContext::IsOccluded((__int64)a1 + 2648, (__m128 *)(v22 + 16), SubtreeZ, 0LL)) )
            {
              v54 = (struct D2D_SIZE_U *)(*(_QWORD *)(v22 + 8) + 80LL);
              v64 = 0LL;
              v55 = *(__int64 (__fastcall **)(struct D2D_SIZE_U *, const struct RenderTargetInfo *, struct IDeviceTexture **))(*(_QWORD *)v54 + 104LL);
              if ( v55 == CCachedVisualImage::GetDeviceTexture )
              {
                CCachedVisualImage::GetDeviceTexture(v54, v25, &v64);
              }
              else
              {
                v55(v54, v25, &v64);
              }
              ++v24;
              if ( v64 )
              {
                (*(void (__fastcall **)(struct RenderTargetInfo *))(*(_QWORD *)v64 + 16LL))(v64);
              }
            }
            CThreadContext::UnregisterGraphWalkRoot();
          }
          v22 += 40LL;
        }
        v27 = v63;
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 1) != 0 )
        {
          McGenEventWrite_EventWriteTransfer(
            &Microsoft_Windows_Dwm_Core_Provider_Context,
            &EVTDESC_RENDER_CVIPASS_Stop,
            a3,
            1u,
            &v93);
        }
        if ( (v63 || v24) && (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
        {
          v67 = (void *)*((_QWORD *)a1 + 329);
          v63 = v24;
          v87 = &v67;
          v65 = v27;
          v89 = &v65;
          v91 = &v63;
          v88 = 8LL;
          v90 = 4LL;
          v92 = 4LL;
          McGenEventWrite_EventWriteTransfer(Microsoft_Windows_Dwm_Compositor_Context, &RenderCVIs, a3, 4u, &v86);
        }
        return;
      }
      v8 = *v6;
      lpMem = &v83;
      v85.Ptr = 0LL;
      v82 = &v85;
      v81 = &v84;
      *(_QWORD *)&v85.Size = a1;
      v83 = v85;
      if ( !(*(unsigned __int8 (__fastcall **)(struct CVisualTree *))(*(_QWORD *)a1 + 184LL))(a1) )
      {
        break;
      }
      v9 = (__int64 *)((char *)v8 + 328);
LABEL_10:
      if ( !v9 )
      {
        goto LABEL_48;
      }
      v10 = (__int64 *)v9[18];
      v11 = v81;
      v12 = (_EVENT_DATA_DESCRIPTOR *)lpMem;
      while ( 1 )
      {
        if ( v10 == (__int64 *)v9[19] )
        {
          v16 = 0LL;
          goto LABEL_22;
        }
        v13 = *(_QWORD *)(*v10 + 2032);
        a3 = *(_QWORD *)(*v10 + 2040) - v13;
        if ( a3 == v81 - (_BYTE *)lpMem )
        {
          break;
        }
LABEL_92:
        ++v10;
      }
      v14 = (__int64 *)lpMem;
      v15 = v13 - (_QWORD)lpMem;
      while ( (__int64 *)((char *)v14 + v15) != *(__int64 **)(*v10 + 2040) )
      {
        a3 = *v14;
        if ( *(__int64 *)((char *)v14 + v15) != *v14 )
        {
          goto LABEL_92;
        }
        a3 = v14[1];
        if ( *(__int64 *)((char *)v14 + v15 + 8) != a3 )
        {
          goto LABEL_92;
        }
        v14 += 2;
      }
      a3 = *v10;
      *(_QWORD *)(*v10 + 2192) = *(_QWORD *)(*(_QWORD *)(v9[31] + 24) + 928LL);
      v16 = *v10;
LABEL_20:
      v12 = (_EVENT_DATA_DESCRIPTOR *)lpMem;
      v11 = v81;
LABEL_22:
      v17 = (v11 - (char *)v12) >> 4;
      if ( v17 )
      {
        v81 = &v11[-16 * v17];
      }
      lpMem = 0LL;
      if ( v12 != &v83 && v12 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v12);
      }
      if ( v16 )
      {
        v18 = *(struct D2D_RECT_F *)(v16 + 96);
        v19 = v64;
        v79 = v18;
        v20 = CBackdropVisualImage::RequiresRendering((CBackdropVisualImage *)v16, v64);
        if ( DwmDbg::Backdrops::IsEtwEnabled((DwmDbg::Backdrops *)v20) )
        {
          if ( !v21 )
          {
            goto LABEL_30;
          }
          v57 = *DwmDbg::DbgString::DbgString((char **)&v67, &v79);
          Bounds = (const struct D2D_RECT_F *)CTreeDirty::GetBounds((__int64)a1 + 112, (float *)&v93);
          v59 = *DwmDbg::DbgString::DbgString((char **)&v70, Bounds);
          v60 = DwmDbg::DbgString::DbgString((char **)&v69, v68);
          v61 = (void **)DwmDbg::DbgString::DbgString(
                           &v71,
                           "renderTarget=[%s], dirtyRegion=[%s], bviBounds=[%s]",
                           *v60,
                           v59,
                           v57);
          v62 = (void **)DwmDbg::DbgString::DbgString(&v72, "BVI-AttemptPreRender");
          CBackdropVisualImage::LogEtwEvent(v16, v62, v61);
          if ( v69 )
          {
            operator delete(v69);
          }
          if ( v70 )
          {
            operator delete(v70);
          }
          if ( v67 )
          {
            operator delete(v67);
          }
          v19 = v64;
        }
        else if ( !v21 )
        {
          goto LABEL_30;
        }
        v35 = *((_BYTE *)a1 + 2436) == 0;
        v36 = 0.0;
        v37 = 0.0;
        v78 = 0.0;
        v38 = 0.0;
        v77 = 0.0;
        v39 = 0.0;
        v76 = 0.0;
        v75 = 0.0;
        if ( v35 )
        {
          v40 = *((unsigned int *)a1 + 32);
          v41 = (float *)((char *)a1 + 132);
          v42 = v40;
          if ( a1 == (struct CVisualTree *)-132LL && v40 )
          {
LABEL_91:
            ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
            __debugbreak();
          }
        }
        else
        {
          v41 = (float *)((char *)a1 + 2420);
          if ( a1 == (struct CVisualTree *)-2420LL )
          {
            goto LABEL_91;
          }
          v42 = 1LL;
        }
        if ( v41 != &v41[4 * v42] )
        {
          do
          {
            TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(&v75, v41);
            v41 = (float *)(v43 + 16);
          }
          while ( v41 != v44 );
          v36 = v78;
          v37 = v77;
          v38 = v76;
          v39 = v75;
        }
        if ( v37 > v39 && v36 > v38 )
        {
          v45 = _mm_shuffle_ps((__m128)v18, (__m128)v18, 170).m128_f32[0];
          if ( v45 > v18.left )
          {
            v46 = _mm_shuffle_ps((__m128)v18, (__m128)v18, 255).m128_f32[0];
            v47 = _mm_shuffle_ps((__m128)v18, (__m128)v18, 85).m128_f32[0];
            if ( v46 > v47 && v37 > v18.left && v45 > v39 && v36 > v47 && v46 > v38 )
            {
              right = v68->right;
              if ( right > v68->left )
              {
                bottom = v68->bottom;
                if ( bottom > v68->top
                  && v45 > v18.left
                  && v46 > v47
                  && right > v18.left
                  && v45 > v68->left
                  && bottom > v47
                  && v46 > v68->top )
                {
                  v50 = CVisual::GetSubtreeZ(*v6, a1, v66);
                  v79 = *(struct D2D_RECT_F *)(v16 + 96);
                  if ( !COcclusionContext::IsOccluded((__int64)a1 + 2648, (__m128 *)&v79, v50, 0LL) )
                  {
                    v51 = *(_QWORD *)(v16 + 80);
                    *(_QWORD *)&v79.left = 0LL;
                    if ( (*(int (__fastcall **)(__int64, struct RenderTargetInfo *, struct D2D_RECT_F *))(v51 + 96))(
                           v16 + 80,
                           v19,
                           &v79) >= 0 )
                    {
                      v52 = (void **)DwmDbg::DbgString::DbgString(&v73, word_180342B2C);
                      v53 = (void **)DwmDbg::DbgString::DbgString(&v74, "BVI-SuccessfulPreRender");
                      CBackdropVisualImage::LogEtwEvent(v16, v53, v52);
                      v63 = ++v5;
                    }
                    if ( *(_QWORD *)&v79.left )
                    {
                      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v79.left + 16LL))(*(_QWORD *)&v79.left);
                    }
                  }
                }
              }
            }
          }
        }
      }
LABEL_30:
      ++v6;
    }
    a3 = *((_QWORD *)v8 + 29);
    if ( *(int *)a3 < 0 )
    {
      v28 = *(unsigned int *)(a3 + 4);
      v29 = (_BYTE *)(a3 + 8);
      for ( i = 0LL; (unsigned int)i < (unsigned int)v28; ++v29 )
      {
        if ( *v29 == 1 )
        {
          break;
        }
        i = (unsigned int)(i + 1);
      }
      v31 = (unsigned int)i >= (unsigned int)v28 ? 0LL : (__int64 ****)(v28 + 15 + a3 + 8 * i - (((_BYTE)v28 + 15) & 7));
      v32 = *v31;
      if ( v32 )
      {
        for ( j = *v32; j != (__int64 **)v32; j = (__int64 **)*j )
        {
          v9 = (__int64 *)(j - 44);
          if ( j[4] == (__int64 *)a1 )
          {
            goto LABEL_10;
          }
        }
      }
    }
LABEL_48:
    v16 = 0LL;
    goto LABEL_20;
  }
}
