/*
 * XREFs of ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?RenderContent@CCursorVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderContent@CSpriteVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderContent@CWindowNode@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??$?8VCBrushRenderingGraph@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@VCBrushRenderingGraph@@@01@$$T@Z
 *     ??$emplace@IIV?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@@?$vector_facade@UContentEntry@CDrawListCacheSet@@V?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@UContentEntry@CDrawListCacheSet@@@1@V?$basic_iterator@$$CBUContentEntry@CDrawListCacheSet@@@1@IIV?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??1?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CDrawListCache@@EEAA@XZ
 *     ??1CDrawListEntry@@MEAA@XZ
 *     ??1CReconstructableDrawListEntry@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Alloc@?$CThreadLocalObjectCache@VCDrawListCache@@V1@@@SAPEAX_K@Z
 *     ?clear_region@?$vector_facade@UContentEntry@CDrawListCacheSet@@V?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CPrimitiveGroup@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CSurfaceBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?empty@?$vector@PEAVCColorGradientStop@@V?$allocator@PEAVCColorGradientStop@@@std@@@std@@QEBA_NXZ
 *     ?EnsureBrushGraph@CEffectBrush@@MEAAJ_N@Z
 *     ?EtwLogCurrentState@CDrawingContext@@QEBAXXZ
 *     ?Free@?$CThreadLocalObjectCache@VCDrawListCache@@V1@@@SAXPEAX@Z
 *     ?Free@?$CThreadLocalObjectCache@VCDrawListEntry@@V1@@@SAXPEAX@Z
 *     ?Free@?$CThreadLocalObjectCache@VCReconstructableDrawListEntry_UVx2@@V1@@@SAXPEAX@Z
 *     ?GetBackdropVisualImage@CVisual@@QEBAPEAVCBackdropVisualImage@@AEBVCVisualTreePath@@@Z
 *     ?GetBitmap@CBitmapRenderStrategy@@SAXPEBVCSurfaceBrush@@PEAPEAVIBitmapResource@@@Z
 *     ?GetDebugString@CVisualTreePath@@QEBA?BVDbgString@DwmDbg@@XZ
 *     ?GetDevice@?$IDeviceResourceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WBAA@EBAPEAVCD3DDevice@@XZ
 *     ?GetDevice@CD2DContext@@QEBAPEAVCD3DDevice@@XZ
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?GetWindowBackgroundTreatmentInternal@CVisual@@QEBAPEAVCWindowBackgroundTreatment@@XZ
 *     ?GetWindowBackgroundTreatmentVisual@CWindowBackgroundTreatment@@SAPEBVCVisual@@PEBV2@@Z
 *     ?HasNonEmptyContent@CSpriteVisual@@UEBA_NXZ
 *     ?HasNonEmptyContent@CVisual@@UEBA_NXZ
 *     ?HasNonEmptyContent@CWindowNode@@UEBA_NXZ
 *     ?HasRenderingRealization@CBitmapRenderStrategy@@SA_NPEAVIBitmapResource@@@Z
 *     ?HasSomethingToDraw@CVisualSurface@@QEBA_NXZ
 *     ?InternalRelease@?$ComPtr@VCDrawListCache@@@WRL@Microsoft@@IEAAKXZ
 *     ?Invalidate@CDrawListCache@@QEAAXXZ
 *     ?IsCloseRealZero@@YA_NMM@Z
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?IsOfType@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CColorBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CMaskBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CNineGridBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSpriteVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSurfaceBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsReadyToDraw@CColorBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 *     ?IsReadyToDraw@CEffectBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?LogBrushEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reserve_region@?$vector_facade@UContentEntry@CDrawListCacheSet@@V?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUContentEntry@CDrawListCacheSet@@_K0@Z
 *     ?reset@?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateBVIEffectInputForRender@CDrawingContext@@QEBAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CVisual::RenderContent(CVisual *this, struct CDrawingContext *a2, bool *a3)
{
  bool v3; // sf
  struct CDrawingContext *v4; // r13
  __int64 v6; // r12
  char v7; // al
  bool v8; // zf
  _LIST_ENTRY *v9; // rbx
  _LIST_ENTRY *v10; // rax
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *Blink; // rdi
  const struct CSurfaceBrush **v13; // r12
  __m128 *v14; // rbx
  __int64 v15; // r14
  signed __int32 v16; // edi
  char *v17; // rax
  __int64 v18; // rdi
  __int64 *v19; // r14
  struct IBitmapResource *v20; // rax
  __int64 v21; // r15
  struct CD3DDevice *(__fastcall *v22)(CD2DContext *); // rax
  struct CD3DDevice *Device; // rax
  __int64 v24; // rdi
  const struct CSurfaceBrush *v25; // rax
  __int64 (__fastcall *v26)(CEffectBrush **, struct CDrawingContext *, struct D2D_SIZE_F *, __m128 *); // r10
  float v27; // xmm0_4
  bool (*v28)(CMaskBrush *__hidden, struct CDrawingContext *, bool *); // rax
  CEffectBrush *v29; // rdi
  char v30; // r14
  bool (__fastcall *v31)(CGradientBrush *__hidden, struct CDrawingContext *, bool *); // rax
  char IsReadyToDraw; // al
  const struct CSurfaceBrush *v33; // rdi
  bool (__fastcall *v34)(CNineGridBrush *__hidden, struct CDrawingContext *, bool *); // rax
  const struct CSurfaceBrush *v35; // rdi
  char (__fastcall *v36)(CColorBrush *, struct CDrawingContext *, bool *); // rax
  bool (__fastcall ***v37)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CDrawingContext *, bool *); // rcx
  bool (__fastcall *v38)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CDrawingContext *, bool *); // r10
  __int64 v39; // r8
  char HasRenderingRealization; // di
  bool v41; // al
  signed __int32 v42; // eax
  signed __int32 v43; // edi
  int v44; // edi
  int v45; // edi
  CReconstructableDrawListEntry_UVx2 *(__fastcall *v46)(CReconstructableDrawListEntry_UVx2 *, char); // rax
  struct _LIST_ENTRY *TreeDataListHead; // rax
  struct _LIST_ENTRY *v49; // r10
  _LIST_ENTRY *i; // rcx
  __int64 v51; // rax
  bool *v52; // rcx
  __int64 j; // rdx
  struct CDrawingContext **v54; // rdx
  struct CDrawingContext *k; // rcx
  bool (__fastcall ***v56)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CDrawingContext *, bool *); // rcx
  bool (__fastcall *v57)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CDrawingContext *, bool *); // r10
  __int64 v58; // r8
  char v59; // di
  struct CResource *Surface; // rcx
  char v61; // al
  struct CResource *v62; // rcx
  char v63; // al
  __int64 (__fastcall *v64)(CInteractionContextWrapper **, char); // rax
  signed __int32 v65; // eax
  FLOAT v66; // xmm0_4
  FLOAT v67; // xmm1_4
  int v68; // eax
  bool (__fastcall *v69)(CVisual *); // rax
  char HasNonEmptyContent; // al
  const char *v71; // rdi
  bool (__fastcall *v72)(__int64, int); // rax
  bool v73; // al
  __int64 v74; // rdx
  __int64 v75; // r8
  bool (__fastcall *v76)(__int64, int); // rax
  bool v77; // al
  __int64 v78; // rcx
  const char *v79; // r14
  bool v80; // r15
  const char *v81; // rbx
  __int64 (__fastcall *v82)(__int64, __int64, bool (__fastcall *)(__int64, unsigned __int64)); // rax
  char v83; // al
  CVisualSurface *v84; // rax
  char HasSomethingToDraw; // al
  __int64 v86; // rcx
  __int64 (__fastcall *v87)(__int64, __int64); // rax
  char v88; // al
  __int64 v89; // rcx
  __int64 (__fastcall *v90)(__int64, __int64); // rax
  char v91; // al
  __int64 v92; // rcx
  __int64 (__fastcall *v93)(__int64, __int64); // rax
  char v94; // al
  struct D2D_SIZE_F *v95; // r8
  signed __int32 v96; // eax
  __int64 v97; // rcx
  __int64 (__fastcall *v98)(__int64, __int64); // rax
  char v99; // al
  __int64 v100; // rcx
  __int64 (__fastcall *v101)(__int64, __int64); // rax
  char v102; // al
  __int64 v103; // rcx
  __int64 (__fastcall *v104)(__int64, __int64); // rax
  char v105; // al
  char v106; // al
  __int64 v107; // rcx
  __int64 (__fastcall *v108)(__int64, __int64); // rax
  char v109; // al
  __int64 v110; // r8
  int v111; // xmm0_4
  int v112; // xmm1_4
  int v113; // xmm0_4
  unsigned int v114; // xmm1_4
  __int64 v115; // rax
  CVisualSurface *v116; // rax
  char v117; // al
  __m128 *v118; // rax
  unsigned __int64 v119; // rcx
  __int64 v120; // rdx
  _QWORD *v121; // rax
  CVisual *WindowBackgroundTreatmentVisual; // rax
  struct CWindowBackgroundTreatment *WindowBackgroundTreatmentInternal; // rax
  CVisualSurface *v124; // rcx
  __m128 *v125; // rcx
  __int64 v126; // rax
  __int64 v127; // rdi
  char *v128; // rbx
  struct CBackdropVisualImage *BackdropVisualImage; // rax
  void **v130; // rbx
  DwmDbg::Backdrops *v131; // rax
  bool v132; // [rsp+30h] [rbp-D0h] BYREF
  bool v133; // [rsp+31h] [rbp-CFh] BYREF
  bool v134; // [rsp+32h] [rbp-CEh] BYREF
  char v135[5]; // [rsp+33h] [rbp-CDh] BYREF
  struct CDrawingContext *v136; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v137; // [rsp+40h] [rbp-C0h] BYREF
  struct IBitmapResource *v138; // [rsp+48h] [rbp-B8h] BYREF
  struct IBitmapResource *v139; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v140; // [rsp+58h] [rbp-A8h] BYREF
  void *v141; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v142; // [rsp+68h] [rbp-98h] BYREF
  __m128 *v143; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v144; // [rsp+78h] [rbp-88h] BYREF
  struct D2D_RECT_F v145; // [rsp+80h] [rbp-80h] BYREF
  volatile signed __int32 *v146; // [rsp+90h] [rbp-70h] BYREF
  char *v147; // [rsp+98h] [rbp-68h] BYREF
  char *v148; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v149[3]; // [rsp+A8h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR v150; // [rsp+C0h] [rbp-40h] BYREF
  volatile signed __int32 **v151; // [rsp+D0h] [rbp-30h]
  __int64 v152; // [rsp+D8h] [rbp-28h]
  unsigned int *v153; // [rsp+E0h] [rbp-20h]
  __int64 v154; // [rsp+E8h] [rbp-18h]
  void **v155; // [rsp+F0h] [rbp-10h]
  __int64 v156; // [rsp+F8h] [rbp-8h]
  volatile signed __int32 **v157; // [rsp+100h] [rbp+0h]
  __int64 v158; // [rsp+108h] [rbp+8h]
  struct CDrawingContext **v159; // [rsp+110h] [rbp+10h]
  __int64 v160; // [rsp+118h] [rbp+18h]
  const char *v161; // [rsp+120h] [rbp+20h]
  int v162; // [rsp+128h] [rbp+28h]
  int v163; // [rsp+12Ch] [rbp+2Ch]
  const char *v164; // [rsp+130h] [rbp+30h]
  int v165; // [rsp+138h] [rbp+38h]
  int v166; // [rsp+13Ch] [rbp+3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v3 = *((char *)this + 106) < 0;
  v4 = a2;
  v137 = CCachedVisualImage::s_CVIEnsureBitmapCount;
  v6 = -1LL;
  v136 = a2;
  if ( v3 )
  {
    if ( *((_BYTE *)g_pComposition + 6506) )
    {
      *((_BYTE *)a2 + 7983) = 1;
    }
    else
    {
      *((_BYTE *)a2 + 7980) = 1;
    }
    if ( *(_BYTE *)(*((_QWORD *)this + 3) + 6506LL) )
    {
      *a3 = 1;
      goto LABEL_81;
    }
  }
  if ( *((_QWORD *)this + 32) )
  {
    v7 = 0;
    v8 = (*((_BYTE *)this + 107) & 1) == 0;
    v135[0] = 0;
    if ( !v8 )
    {
      if ( dword_18044BDF0 )
      {
        v128 = *CVisualTreePath::GetDebugString(*((_QWORD **)a2 + 996), (char **)&v141);
        BackdropVisualImage = CVisual::GetBackdropVisualImage(this, *((const struct CVisualTreePath **)v4 + 996));
        v130 = (void **)DwmDbg::DbgString::DbgString(&v147, "pBVI=0x%p, bviPath=[%s]", BackdropVisualImage, v128);
        v131 = DwmDbg::DbgString::DbgString(&v148, "Visual-HasBackdropInput-ValidateBVI");
        DwmDbg::Backdrops::LogBrushEtwEvent(v131, (__int64)this, v130);
        if ( v141 )
        {
          operator delete(v141);
        }
      }
      v66 = *((float *)this + 36) + 0.0;
      v67 = *((float *)this + 37) + 0.0;
      v135[0] = 1;
      *(_QWORD *)&v145.left = 0LL;
      v145.right = v66;
      v145.bottom = v67;
      v68 = CDrawingContext::ValidateBVIEffectInputForRender((__int64)v4, &v145, v135);
      if ( v68 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1613LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visual.cpp",
          (const char *)(unsigned int)v68);
        goto LABEL_16;
      }
      v7 = v135[0];
    }
    if ( (*((_BYTE *)this + 107) & 4) != 0 )
    {
      WindowBackgroundTreatmentVisual = CWindowBackgroundTreatment::GetWindowBackgroundTreatmentVisual(this);
      if ( !WindowBackgroundTreatmentVisual
        || (WindowBackgroundTreatmentInternal = CVisual::GetWindowBackgroundTreatmentInternal(WindowBackgroundTreatmentVisual)) == 0LL )
      {
LABEL_6:
        v9 = (_LIST_ENTRY *)*((_QWORD *)v4 + 993);
        if ( ((unsigned __int8 (__fastcall *)(_LIST_ENTRY *, struct CDrawingContext *, bool *))v9->Flink[11].Blink)(
               v9,
               a2,
               a3) )
        {
          v10 = (_LIST_ENTRY *)((char *)this + 328);
LABEL_8:
          if ( v10 )
          {
            Flink = v10[1].Flink;
            Blink = v10[1].Blink;
            while ( Flink != Blink )
            {
              if ( !LODWORD(Flink->Flink) && !HIDWORD(Flink->Flink) )
              {
                CDrawListCache::Invalidate((CDrawListCache *)Flink->Blink);
              }
              ++Flink;
            }
          }
        }
        else
        {
          TreeDataListHead = CVisual::GetTreeDataListHead(this);
          v49 = TreeDataListHead;
          if ( TreeDataListHead )
          {
            for ( i = TreeDataListHead->Flink; i != v49; i = i->Flink )
            {
              v10 = i - 22;
              if ( i[2].Flink == v9 )
              {
                goto LABEL_8;
              }
            }
          }
        }
        goto LABEL_16;
      }
      v7 = *((_BYTE *)WindowBackgroundTreatmentInternal + 301);
      v135[0] = v7;
    }
    if ( v7 )
    {
      goto LABEL_6;
    }
LABEL_16:
    v13 = (const struct CSurfaceBrush **)*((_QWORD *)this + 32);
    v14 = 0LL;
    if ( !*((_BYTE *)v4 + 8067) )
    {
      goto LABEL_38;
    }
    v15 = *((_QWORD *)v4 + 993);
    v16 = -2003292412;
    v139 = (struct IBitmapResource *)*((_QWORD *)v4 + 4);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct CDrawingContext *, bool *))(*(_QWORD *)v15 + 184LL))(
           v15,
           a2,
           a3) )
    {
      v17 = (char *)this + 328;
    }
    else
    {
      a3 = (bool *)*((_QWORD *)this + 29);
      if ( *(int *)a3 >= 0 )
      {
        goto LABEL_36;
      }
      v51 = *((unsigned int *)a3 + 1);
      v52 = a3 + 8;
      for ( j = 0LL; (unsigned int)j < (unsigned int)v51; ++v52 )
      {
        if ( *v52 )
        {
          break;
        }
        j = (unsigned int)(j + 1);
      }
      v54 = (unsigned int)j >= (unsigned int)v51
          ? 0LL
          : (struct CDrawingContext **)&a3[8 * j - (((_BYTE)v51 + 15) & 7) + 15 + v51];
      a2 = *v54;
      if ( !a2 )
      {
        goto LABEL_36;
      }
      for ( k = *(struct CDrawingContext **)a2; ; k = *(struct CDrawingContext **)k )
      {
        if ( k == a2 )
        {
          goto LABEL_36;
        }
        v17 = (char *)k - 352;
        if ( *((_QWORD *)k + 4) == v15 )
        {
          break;
        }
      }
    }
    if ( !v17 )
    {
      goto LABEL_36;
    }
    v18 = *((_QWORD *)v17 + 2);
    v19 = (__int64 *)(v17 + 16);
    v20 = (struct IBitmapResource *)*((_QWORD *)v17 + 3);
    a2 = (struct CDrawingContext *)IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetDevice;
    v138 = v20;
    a3 = (bool *)CD2DResource::GetDevice;
    while ( 1 )
    {
      if ( (struct IBitmapResource *)v18 == v20 )
      {
LABEL_31:
        if ( v14 )
        {
          if ( _InterlockedAdd(&v14->m128_i32[2], 1u) <= 0 )
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              24LL,
              (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
              (const char *)0x8007029CLL);
          }
          goto LABEL_34;
        }
        v140 = 0LL;
        v118 = (__m128 *)CThreadLocalObjectCache<CDrawListCache,CDrawListCache>::Alloc();
        v14 = v118;
        if ( !v118 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x24u, 0LL);
          Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease(&v140);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1Cu, 0LL);
          v14 = 0LL;
          v16 = -2147024882;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x754u, 0LL);
          goto LABEL_37;
        }
        v118->m128_i32[2] = 0;
        v119 = 0LL;
        v118->m128_u64[0] = (unsigned __int64)&CDrawListCache::`vftable';
        if ( g_pComposition )
        {
          v119 = *((_QWORD *)g_pComposition + 116);
        }
        v118[1].m128_u64[0] = v119;
        v118[1].m128_u64[1] = 0LL;
        v118[2].m128_u64[0] = 0LL;
        v118[2].m128_u64[1] = 2LL;
        v118[4].m128_u64[1] = 0LL;
        v118[5].m128_i16[2] = 0;
        v118[5].m128_i8[6] = 0;
        CMILRefCountImpl::AddReference((CMILRefCountImpl *)&v118->m128_u16[4]);
        v146 = 0LL;
        Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease(&v146);
        v140 = 0LL;
        Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease(&v140);
        if ( !v14[5].m128_i8[5] && v14[1].m128_u64[1] )
        {
          CMILRefCountImpl::AddReference((CMILRefCountImpl *)&v14->m128_u16[4]);
          v120 = (v19[1] - *v19) >> 4;
          v143 = 0LL;
          v142 = (volatile signed __int32 *)v14;
          v121 = (_QWORD *)detail::vector_facade<CDrawListCacheSet::ContentEntry,detail::buffer_impl<CDrawListCacheSet::ContentEntry,2,1,detail::liberal_expansion_policy>>::reserve_region(
                             v19,
                             v120);
          *v121 = 0LL;
          v121[1] = v14;
          CMILRefCountImpl::AddReference((CMILRefCountImpl *)&v14->m128_u16[4]);
          wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>(&v142);
          wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>((volatile signed __int32 **)&v143);
        }
        else
        {
          CMILRefCountImpl::AddReference((CMILRefCountImpl *)&v14->m128_u16[4]);
          v142 = (volatile signed __int32 *)*v19;
          v144 = 0LL;
          v143 = v14;
          detail::vector_facade<CDrawListCacheSet::ContentEntry,detail::buffer_impl<CDrawListCacheSet::ContentEntry,2,1,detail::liberal_expansion_policy>>::emplace<unsigned int,unsigned int,wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>>(
            v19,
            v149,
            &v142,
            0,
            0,
            (__int64 *)&v143);
          wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>(&v144);
        }
LABEL_34:
        v24 = *v19;
        if ( (unsigned __int64)((v19[1] - *v19) >> 4) > 1 )
        {
          a3 = (bool *)*v19;
LABEL_269:
          a2 = g_pComposition;
          while ( v24 != v19[1] )
          {
            v125 = *(__m128 **)(v24 + 8);
            if ( v125 != v14 )
            {
              v126 = 0LL;
              if ( g_pComposition )
              {
                v126 = *((_QWORD *)g_pComposition + 116);
              }
              if ( v126 - v125[1].m128_u64[0] > 0x1E )
              {
                v127 = (v24 - (__int64)a3) >> 4;
                detail::vector_facade<CDrawListCacheSet::ContentEntry,detail::buffer_impl<CDrawListCacheSet::ContentEntry,2,1,detail::liberal_expansion_policy>>::clear_region(
                  v19,
                  v127,
                  1LL);
                a3 = (bool *)*v19;
                v24 = *v19 + 16 * v127;
                goto LABEL_269;
              }
            }
            v24 += 16LL;
          }
        }
        v16 = 0;
        v4 = v136;
LABEL_36:
        if ( v16 < 0 )
        {
LABEL_37:
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180343A70, 3u, v16, 0x106Fu, 0LL);
          goto LABEL_65;
        }
LABEL_38:
        v25 = *v13;
        v26 = (__int64 (__fastcall *)(CEffectBrush **, struct CDrawingContext *, struct D2D_SIZE_F *, __m128 *))*((_QWORD *)*v13 + 25);
        if ( v26 == CBrush::Draw )
        {
          v27 = *((float *)this + 36);
          v134 = 0;
          if ( v27 > 0.0 && *((float *)this + 37) > 0.0 )
          {
            v28 = (bool (*)(CMaskBrush *__hidden, struct CDrawingContext *, bool *))*((_QWORD *)v25 + 39);
            if ( v28 == CMaskBrush::IsReadyToDraw )
            {
              v29 = v13[15];
              v30 = 0;
              v133 = 0;
              v132 = 0;
              if ( !v29 )
              {
                goto LABEL_56;
              }
              v31 = *(bool (__fastcall **)(CGradientBrush *__hidden, struct CDrawingContext *, bool *))(*(_QWORD *)v29 + 312LL);
              if ( v31 == CGradientBrush::IsReadyToDraw )
              {
                v133 = std::vector<CColorGradientStop *>::empty((_QWORD *)v29 + 21);
                IsReadyToDraw = !std::vector<CColorGradientStop *>::empty((_QWORD *)v29 + 21);
                goto LABEL_45;
              }
              if ( (char *)v31 == (char *)CColorBrush::IsReadyToDraw )
              {
                v133 = IsCloseRealZero(*((float *)v29 + 29), 0.0000011920929);
                goto LABEL_46;
              }
              if ( (char *)v31 == (char *)CEffectBrush::IsReadyToDraw )
              {
                IsReadyToDraw = CEffectBrush::IsReadyToDraw(v29, v136, &v133);
              }
              else
              {
                IsReadyToDraw = v31(v29, v136, &v133);
              }
LABEL_45:
              if ( !IsReadyToDraw )
              {
                goto LABEL_54;
              }
LABEL_46:
              v33 = v13[14];
              if ( !v33 )
              {
                goto LABEL_53;
              }
              v34 = *(bool (__fastcall **)(CNineGridBrush *__hidden, struct CDrawingContext *, bool *))(*(_QWORD *)v33 + 312LL);
              if ( v34 == CNineGridBrush::IsReadyToDraw )
              {
                v35 = (const struct CSurfaceBrush *)*((_QWORD *)v33 + 13);
                if ( !v35 )
                {
                  goto LABEL_54;
                }
                v36 = *(char (__fastcall **)(CColorBrush *, struct CDrawingContext *, bool *))(*(_QWORD *)v35 + 312LL);
                if ( v36 == CSurfaceBrush::IsReadyToDraw )
                {
                  v37 = (bool (__fastcall ***)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CDrawingContext *, bool *))*((_QWORD *)v35 + 17);
                  v38 = **v37;
                  if ( v38 == CBitmapRenderStrategy::IsReadyToDraw )
                  {
                    v138 = 0LL;
                    wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::reset(&v138);
                    CBitmapRenderStrategy::GetBitmap(v35, &v138, v39);
                    HasRenderingRealization = CBitmapRenderStrategy::HasRenderingRealization(v138);
                    wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::~com_ptr_t<IBitmapResource,wil::err_returncode_policy>((__int64 *)&v138);
                    goto LABEL_52;
                  }
                  if ( v38 == CPrimitiveGroupRenderStrategy::IsReadyToDraw )
                  {
                    Surface = CSurfaceBrush::GetSurface(v35, (__int64)a2, (__int64)a3);
                    a2 = *(struct CDrawingContext **)(*(_QWORD *)Surface + 216LL);
                    if ( a2 == (struct CDrawingContext *)CPrimitiveGroup::IsEmptyDrawing )
                    {
                      if ( *((_QWORD *)Surface + 62) && !IsEmpty((const struct D2D_RECT_F *)((char *)Surface + 108)) )
                      {
                        v61 = 0;
                        goto LABEL_116;
                      }
                      v132 = 1;
                      HasRenderingRealization = 1;
                    }
                    else
                    {
                      v61 = ((__int64 (__fastcall *)(struct CResource *))a2)(Surface);
LABEL_116:
                      v132 = v61;
                      HasRenderingRealization = 1;
                    }
LABEL_52:
                    if ( HasRenderingRealization )
                    {
LABEL_53:
                      v30 = 1;
                    }
LABEL_54:
                    if ( v133 || v132 )
                    {
                      v41 = 1;
                    }
                    else
                    {
LABEL_56:
                      v41 = 0;
                    }
                    v4 = v136;
                    v134 = v41;
                    goto LABEL_58;
                  }
                  if ( v38 != CVisualSurfaceRenderStrategy::IsReadyToDraw )
                  {
                    HasRenderingRealization = (**v37)((CBitmapRenderStrategy *)v37, v35, v136, &v132);
                    goto LABEL_52;
                  }
                  v84 = CSurfaceBrush::GetSurface(v35, (__int64)a2, (__int64)a3);
                  HasSomethingToDraw = CVisualSurface::HasSomethingToDraw(v84);
                }
                else
                {
                  if ( v36 == CColorBrush::IsReadyToDraw )
                  {
                    HasRenderingRealization = CColorBrush::IsReadyToDraw(v35, v136, &v132);
                    goto LABEL_52;
                  }
                  HasSomethingToDraw = v36(v35, v136, &v132);
                }
                HasRenderingRealization = HasSomethingToDraw;
                goto LABEL_52;
              }
              if ( (char *)v34 == (char *)CSurfaceBrush::IsReadyToDraw )
              {
                v56 = (bool (__fastcall ***)(CBitmapRenderStrategy *__hidden, const struct CSurfaceBrush *, struct CDrawingContext *, bool *))*((_QWORD *)v33 + 17);
                v57 = **v56;
                if ( v57 == CBitmapRenderStrategy::IsReadyToDraw )
                {
                  v139 = 0LL;
                  wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::reset(&v139);
                  CBitmapRenderStrategy::GetBitmap(v33, &v139, v58);
                  v59 = CBitmapRenderStrategy::HasRenderingRealization(v139);
                  wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::~com_ptr_t<IBitmapResource,wil::err_returncode_policy>((__int64 *)&v139);
                  goto LABEL_106;
                }
                if ( v57 == CPrimitiveGroupRenderStrategy::IsReadyToDraw )
                {
                  v62 = CSurfaceBrush::GetSurface(v13[14], (__int64)a2, (__int64)a3);
                  a2 = *(struct CDrawingContext **)(*(_QWORD *)v62 + 216LL);
                  if ( a2 == (struct CDrawingContext *)CPrimitiveGroup::IsEmptyDrawing )
                  {
                    if ( *((_QWORD *)v62 + 62) && !IsEmpty((const struct D2D_RECT_F *)((char *)v62 + 108)) )
                    {
                      v63 = 0;
                      goto LABEL_122;
                    }
                    v132 = 1;
                    v59 = 1;
                  }
                  else
                  {
                    v63 = ((__int64 (__fastcall *)(struct CResource *))a2)(v62);
LABEL_122:
                    v132 = v63;
                    v59 = 1;
                  }
LABEL_106:
                  if ( v59 )
                  {
                    goto LABEL_53;
                  }
                  goto LABEL_54;
                }
                if ( v57 != CVisualSurfaceRenderStrategy::IsReadyToDraw )
                {
                  v59 = (**v56)((CBitmapRenderStrategy *)v56, v13[14], v136, &v132);
                  goto LABEL_106;
                }
                v116 = CSurfaceBrush::GetSurface(v13[14], (__int64)a2, (__int64)a3);
                v117 = CVisualSurface::HasSomethingToDraw(v116);
              }
              else
              {
                v124 = v13[14];
                if ( (char *)v34 == (char *)CVisualSurface::HasSomethingToDraw )
                {
                  v59 = CVisualSurface::HasSomethingToDraw(v124);
                  goto LABEL_106;
                }
                v117 = v34(v124, v136, &v132);
              }
              v59 = v117;
              goto LABEL_106;
            }
            if ( (char *)v28 == (char *)CEffectBrush::IsReadyToDraw )
            {
              v106 = CEffectBrush::IsReadyToDraw((CEffectBrush *)v13, v4, &v134);
            }
            else
            {
              v4 = v136;
              if ( (char *)v28 == (char *)CColorBrush::IsReadyToDraw )
              {
                v30 = CColorBrush::IsReadyToDraw((CColorBrush *)v13, v136, &v134);
                goto LABEL_58;
              }
              v106 = ((__int64 (__fastcall *)(const struct CSurfaceBrush **, struct CDrawingContext *, bool *))v28)(
                       v13,
                       v136,
                       &v134);
            }
            v30 = v106;
LABEL_58:
            if ( v30 && !v134 )
            {
              if ( *((_BYTE *)v13 + 96) && Microsoft::WRL::operator==<CBrushRenderingGraph>(v13 + 10) )
              {
                v64 = (__int64 (__fastcall *)(CInteractionContextWrapper **, char))*((_QWORD *)*v13 + 43);
                v65 = v64 == CEffectBrush::EnsureBrushGraph ? CEffectBrush::EnsureBrushGraph(v13, 0) : v64(v13, 0);
                v43 = v65;
                if ( v65 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180343A70, 3u, v65, 0x7Au, 0LL);
                  goto LABEL_63;
                }
              }
              v42 = CContent::Draw((CContent *)v13, v4, (struct D2D_SIZE_F *)this + 18, v14);
              v43 = v42;
              if ( v42 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180343A70, 3u, v42, 0x7Du, 0LL);
                goto LABEL_63;
              }
            }
          }
          v43 = 0;
          goto LABEL_63;
        }
        v95 = (struct D2D_SIZE_F *)((char *)this + 144);
        if ( (char *)v26 == (char *)CSurfaceBrush::Draw )
        {
          v96 = CSurfaceBrush::Draw((CSurfaceBrush *)v13, v4, v95, v14);
          goto LABEL_170;
        }
        if ( (char *)v26 == (char *)CPrimitiveGroup::Draw )
        {
          v43 = CPrimitiveGroup::Draw((CPrimitiveGroup *)v13, v4, v95, v14);
        }
        else
        {
          v96 = (*((__int64 (__fastcall **)(const struct CSurfaceBrush **, struct CDrawingContext *, struct D2D_SIZE_F *, __m128 *))*v13
                 + 25))(
                  v13,
                  v4,
                  v95,
                  v14);
LABEL_170:
          v43 = v96;
        }
LABEL_63:
        if ( v43 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180343A70, 3u, v43, 0x1074u, 0LL);
        }
LABEL_65:
        v6 = -1LL;
        if ( v14 )
        {
          v44 = _InterlockedDecrement(&v14->m128_i32[2]);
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
            if ( _InterlockedAdd(&v14->m128_i32[2], 1u) <= 0 )
            {
              wil::details::in1diag3::Log_Hr(
                retaddr,
                24LL,
                (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
                (const char *)0x8007029CLL);
            }
            (*(void (__fastcall **)(__m128 *))(v14->m128_u64[0] + 24))(v14);
            v45 = _InterlockedDecrement(&v14->m128_i32[2]);
            if ( v45 < -1 )
            {
              wil::details::in1diag3::Log_Hr(
                retaddr,
                38LL,
                (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
                (const char *)0x8007029CLL);
            }
            if ( !v45 )
            {
              if ( _InterlockedDecrement(&v14->m128_i32[2]) < -1 )
              {
                wil::details::in1diag3::Log_Hr(
                  retaddr,
                  38LL,
                  (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
                  (const char *)0x8007029CLL);
              }
              v46 = *(CReconstructableDrawListEntry_UVx2 *(__fastcall **)(CReconstructableDrawListEntry_UVx2 *, char))(v14->m128_u64[0] + 16);
              if ( (char *)v46 == (char *)CDrawListEntry::`scalar deleting destructor' )
              {
                CDrawListEntry::~CDrawListEntry((CDrawListEntry *)v14);
                CThreadLocalObjectCache<CDrawListEntry,CDrawListEntry>::Free(v14);
              }
              else if ( v46 == CReconstructableDrawListEntry_UVx2::`vector deleting destructor' )
              {
                CReconstructableDrawListEntry::~CReconstructableDrawListEntry((CReconstructableDrawListEntry *)v14);
                CThreadLocalObjectCache<CReconstructableDrawListEntry_UVx2,CReconstructableDrawListEntry_UVx2>::Free(v14);
              }
              else if ( (char *)v46 == (char *)CDrawListCache::`scalar deleting destructor' )
              {
                CDrawListCache::~CDrawListCache((CDrawListCache *)v14);
                CThreadLocalObjectCache<CDrawListCache,CDrawListCache>::Free(v14);
              }
              else
              {
                v46((CReconstructableDrawListEntry_UVx2 *)v14, 1);
              }
            }
          }
        }
        v4 = v136;
        goto LABEL_81;
      }
      if ( !*(_DWORD *)v18 && !*(_DWORD *)(v18 + 4) )
      {
        break;
      }
LABEL_299:
      v18 += 16LL;
    }
    v21 = *(_QWORD *)(v18 + 8);
    v22 = *(struct CD3DDevice *(__fastcall **)(CD2DContext *))(*(_QWORD *)v139 + 40LL);
    if ( (char *)v22 == (char *)IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetDevice )
    {
      Device = (struct CD3DDevice *)IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetDevice((__int64)v139);
    }
    else if ( v22 == CD2DResource::GetDevice )
    {
      Device = CD2DContext::GetDevice(*(CD2DContext **)(*((_QWORD *)v139 + 5) + 24LL));
    }
    else
    {
      if ( v22 == CD2DContext::GetDevice )
      {
        Device = (struct IBitmapResource *)((char *)v139 - 16);
LABEL_27:
        if ( !*((_QWORD *)Device + 72) || *(_BYTE *)(v21 + 85) || !*(_QWORD *)(v21 + 24) )
        {
          v14 = *(__m128 **)(v18 + 8);
          goto LABEL_31;
        }
        v20 = v138;
        goto LABEL_299;
      }
      Device = (struct CD3DDevice *)((__int64 (__fastcall *)(struct IBitmapResource *, __int64 (__fastcall *)(__int64), struct CD3DDevice *(__fastcall *)(CD2DResource *__hidden), struct CD3DDevice *(__fastcall *)(CD2DContext *)))v22)(
                                      v139,
                                      IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetDevice,
                                      CD2DResource::GetDevice,
                                      CD2DContext::GetDevice);
    }
    a2 = (struct CDrawingContext *)IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetDevice;
    a3 = (bool *)CD2DResource::GetDevice;
    goto LABEL_27;
  }
LABEL_81:
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000) != 0 )
  {
    v69 = *(bool (__fastcall **)(CVisual *))(*(_QWORD *)this + 264LL);
    if ( (char *)v69 == (char *)CSpriteVisual::HasNonEmptyContent )
    {
      HasNonEmptyContent = CSpriteVisual::HasNonEmptyContent(this);
    }
    else if ( v69 == CWindowNode::HasNonEmptyContent )
    {
      HasNonEmptyContent = CWindowNode::HasNonEmptyContent(this);
    }
    else
    {
      HasNonEmptyContent = v69 == CVisual::HasNonEmptyContent
                         ? CVisual::HasNonEmptyContent(this)
                         : ((__int64 (__fastcall *)(CVisual *, struct CDrawingContext *, bool *))v69)(this, a2, a3);
    }
    if ( HasNonEmptyContent )
    {
      v71 = word_180343A7C;
      v72 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)this + 64LL);
      if ( v72 == CSpriteVisual::IsOfType )
      {
        v73 = CSpriteVisual::IsOfType((__int64)this, 188);
      }
      else if ( v72 == CWindowNodeGeneratedT<CWindowNode,CVisual>::IsOfType )
      {
        v73 = CWindowNodeGeneratedT<CWindowNode,CVisual>::IsOfType((__int64)this, 188);
      }
      else
      {
        v73 = v72((__int64)this, 188);
      }
      if ( v73 )
      {
        v81 = "Window";
      }
      else
      {
        v76 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)this + 64LL);
        if ( v76 == CSpriteVisual::IsOfType )
        {
          v77 = CSpriteVisual::IsOfType((__int64)this, 164);
        }
        else
        {
          v77 = v76((__int64)this, 164);
        }
        v78 = *((_QWORD *)this + 32);
        v79 = "Sprite";
        v80 = v77;
        if ( !v77 )
        {
          v79 = word_180343A7C;
        }
        v81 = v79;
        if ( !v78 )
        {
          goto LABEL_195;
        }
        if ( v137 == CCachedVisualImage::s_CVIEnsureBitmapCount )
        {
          v82 = *(__int64 (__fastcall **)(__int64, __int64, bool (__fastcall *)(__int64, unsigned __int64)))(*(_QWORD *)v78 + 64LL);
          if ( (char *)v82 == (char *)CMaskBrush::IsOfType )
          {
            v83 = CMaskBrush::IsOfType(v78, 116);
          }
          else if ( (char *)v82 == (char *)CSurfaceBrush::IsOfType )
          {
            v83 = CSurfaceBrush::IsOfType(v78, 116);
          }
          else if ( (char *)v82 == (char *)CColorBrush::IsOfType )
          {
            v83 = CColorBrush::IsOfType(v78, 0x74uLL);
          }
          else
          {
            v83 = v82(v78, 116LL, CColorBrush::IsOfType);
          }
          if ( v83 )
          {
            v71 = "PG";
            goto LABEL_246;
          }
          v86 = *((_QWORD *)this + 32);
          v87 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v86 + 64LL);
          if ( (char *)v87 == (char *)CMaskBrush::IsOfType )
          {
            v88 = CMaskBrush::IsOfType(v86, 131);
          }
          else if ( (char *)v87 == (char *)CSurfaceBrush::IsOfType )
          {
            v88 = CSurfaceBrush::IsOfType(v86, 131);
          }
          else if ( (char *)v87 == (char *)CColorBrush::IsOfType )
          {
            v88 = CColorBrush::IsOfType(v86, 0x83uLL);
          }
          else
          {
            v88 = v87(v86, 131LL);
          }
          if ( v88 )
          {
            v71 = "RD";
            goto LABEL_246;
          }
          v89 = *((_QWORD *)this + 32);
          v90 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v89 + 64LL);
          if ( (char *)v90 == (char *)CMaskBrush::IsOfType )
          {
            v91 = CMaskBrush::IsOfType(v89, 41);
          }
          else if ( (char *)v90 == (char *)CSurfaceBrush::IsOfType )
          {
            v91 = CSurfaceBrush::IsOfType(v89, 41);
          }
          else if ( (char *)v90 == (char *)CColorBrush::IsOfType )
          {
            v91 = CColorBrush::IsOfType(v89, 0x29uLL);
          }
          else
          {
            v91 = v90(v89, 41LL);
          }
          if ( v91 )
          {
            v71 = "CS";
            goto LABEL_246;
          }
          v92 = *((_QWORD *)this + 32);
          v93 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v92 + 64LL);
          if ( (char *)v93 == (char *)CMaskBrush::IsOfType )
          {
            v94 = CMaskBrush::IsOfType(v92, 181);
          }
          else if ( (char *)v93 == (char *)CSurfaceBrush::IsOfType )
          {
            v94 = CSurfaceBrush::IsOfType(v92, 181);
          }
          else if ( (char *)v93 == (char *)CColorBrush::IsOfType )
          {
            v94 = CColorBrush::IsOfType(v92, 0xB5uLL);
          }
          else
          {
            v94 = v93(v92, 181LL);
          }
          if ( v94 )
          {
            v71 = "VisBmp";
            v81 = v79;
          }
          else
          {
            v97 = *((_QWORD *)this + 32);
            v98 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v97 + 64LL);
            if ( (char *)v98 == (char *)CSurfaceBrush::IsOfType )
            {
              v99 = CSurfaceBrush::IsOfType(v97, 189);
            }
            else if ( (char *)v98 == (char *)CMaskBrush::IsOfType )
            {
              v99 = CMaskBrush::IsOfType(v97, 189);
            }
            else if ( (char *)v98 == (char *)CColorBrush::IsOfType )
            {
              v99 = CColorBrush::IsOfType(v97, 0xBDuLL);
            }
            else
            {
              v99 = v98(v97, 189LL);
            }
            if ( v99 )
            {
              v71 = "YCbCr";
              v81 = v79;
            }
            else
            {
              v100 = *((_QWORD *)this + 32);
              v101 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v100 + 64LL);
              if ( (char *)v101 == (char *)CSurfaceBrush::IsOfType )
              {
                v102 = CSurfaceBrush::IsOfType(v100, 160);
              }
              else if ( (char *)v101 == (char *)CColorBrush::IsOfType )
              {
                v102 = CColorBrush::IsOfType(v100, 0xA0uLL);
              }
              else if ( (char *)v101 == (char *)CNineGridBrush::IsOfType )
              {
                v102 = CNineGridBrush::IsOfType(v100, 160);
              }
              else
              {
                v102 = v101(v100, 160LL);
              }
              if ( v102 )
              {
                v71 = "Snap";
                v81 = v79;
              }
              else
              {
                v103 = *((_QWORD *)this + 32);
                v104 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v103 + 64LL);
                if ( (char *)v104 == (char *)CSurfaceBrush::IsOfType )
                {
                  v105 = CSurfaceBrush::IsOfType(v103, 86);
                }
                else if ( (char *)v104 == (char *)CMaskBrush::IsOfType )
                {
                  v105 = CMaskBrush::IsOfType(v103, 86);
                }
                else if ( (char *)v104 == (char *)CColorBrush::IsOfType )
                {
                  v105 = CColorBrush::IsOfType(v103, 0x56uLL);
                }
                else
                {
                  v105 = v104(v103, 86LL);
                }
                if ( v105 )
                {
                  v71 = "Ink";
                  v81 = v79;
                }
                else
                {
                  v107 = *((_QWORD *)this + 32);
                  v108 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v107 + 64LL);
                  if ( (char *)v108 == (char *)CSurfaceBrush::IsOfType )
                  {
                    v109 = CSurfaceBrush::IsOfType(v107, 64);
                  }
                  else if ( (char *)v108 == (char *)CMaskBrush::IsOfType )
                  {
                    v109 = CMaskBrush::IsOfType(v107, 64);
                  }
                  else if ( (char *)v108 == (char *)CColorBrush::IsOfType )
                  {
                    v109 = CColorBrush::IsOfType(v107, 0x40uLL);
                  }
                  else
                  {
                    v109 = v108(v107, 64LL);
                  }
                  v81 = v79;
                  if ( !v109 )
                  {
                    if ( v80 )
                    {
                      goto LABEL_195;
                    }
LABEL_246:
                    v81 = v79;
                    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x40000) == 0 )
                    {
                      return 0LL;
                    }
                    goto LABEL_195;
                  }
                  v71 = "GenInk";
                }
              }
            }
          }
        }
        else
        {
          v71 = "CVI";
        }
      }
LABEL_195:
      CDrawingContext::EtwLogCurrentState(v4, v74, v75);
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000) != 0 )
      {
        v111 = *((_DWORD *)this + 47);
        v112 = *((_DWORD *)this + 46);
        v151 = &v144;
        v153 = &v137;
        v155 = &v141;
        v157 = &v140;
        LODWORD(v136) = v111;
        v113 = *((_DWORD *)this + 45);
        LODWORD(v140) = v112;
        v114 = *((_DWORD *)this + 44);
        v159 = &v136;
        v115 = -1LL;
        LODWORD(v141) = v113;
        v137 = v114;
        v144 = (volatile signed __int32 *)this;
        v152 = 8LL;
        v154 = 4LL;
        v156 = 4LL;
        v158 = 4LL;
        v160 = 4LL;
        do
        {
          ++v115;
        }
        while ( v81[v115] );
        v161 = v81;
        v162 = v115 + 1;
        v163 = 0;
        do
        {
          ++v6;
        }
        while ( v71[v6] );
        v164 = v71;
        v165 = v6 + 1;
        v166 = 0;
        McGenEventWrite_EventWriteTransfer(
          &Microsoft_Windows_Dwm_Core_Provider_Context,
          &EVTDESC_ETWGUID_VISUAL_RENDERCONTENT,
          v110,
          8u,
          &v150);
      }
    }
  }
  return 0LL;
}
