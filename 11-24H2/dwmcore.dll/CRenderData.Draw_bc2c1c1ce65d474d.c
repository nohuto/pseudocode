/*
 * XREFs of ?Draw@CRenderData@@AEAAJPEAUIDrawingContext@@W4DrawPass@1@@Z
 * Callers:
 *     ?AddOcclusionInformation@CRenderData@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?CalcBounds@CRenderData@@AEAAJXZ
 *     ?Draw@CRenderData@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ??$emplace@IIV?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@@?$vector_facade@UContentEntry@CDrawListCacheSet@@V?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@UContentEntry@CDrawListCacheSet@@@1@V?$basic_iterator@$$CBUContentEntry@CDrawListCacheSet@@@1@IIV?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??$emplace_back@IIV?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@@?$vector_facade@UContentEntry@CDrawListCacheSet@@V?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXIIV?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??$ProducesUniformZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??0?$com_ptr_t@UID3D11RasterizerState@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??0CCpuClip@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CDrawListEntryBuilder@@QEAA@XZ
 *     ??1CShapePtr@@QEAA@XZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?clear_region@?$vector_facade@UContentEntry@CDrawListCacheSet@@V?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?DrawCommandAsLegacy@CRenderData@@AEAAJPEAUIDrawingContext@@W4DrawPass@1@IV?$span@$$CBE$0?0@gsl@@@Z
 *     ?EmitDrawListCache@CDrawingContext@@QEAAJPEAVCDrawListCache@@@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?FlushDrawListCache@CRenderData@@CAJPEAVCDrawingContext@@PEAVCDrawListCache@@PEAVCDrawListEntryBuilder@@@Z
 *     ?FullyContains@CCpuClip@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?GetCpuClip@CDrawingContext@@QEAAXPEAVCCpuClip@@@Z
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?GetDevice@?$IDeviceResourceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WBAA@EBAPEAVCD3DDevice@@XZ
 *     ?GetDevice@CD2DContext@@QEBAPEAVCD3DDevice@@XZ
 *     ?GetNextItemSafe@CDataStreamReader@@QEAAJPEAIPEAPEBX0@Z
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?InternalCreate@CDrawListCache@@CAJ_NPEAPEAV1@@Z
 *     ?InternalRelease@?$ComPtr@VCDrawListCache@@@WRL@Microsoft@@IEAAKXZ
 *     ?Invalidate@CDrawListCache@@QEAAXXZ
 *     ?Is2DAffineOrNaN@CMILMatrix@@QEBA_N_N@Z
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Pop@COcclusionContext@@UEAAJXZ
 *     ?Pop@CRenderDataBounds@@UEAAJXZ
 *     ?PushTransform@CDrawingContext@@UEAAJPEAVCTransform@@@Z
 *     ?PushTransform@CRenderDataBounds@@UEAAJPEAVCTransform@@@Z
 *     ?ReleaseDrawListEntries@CDrawListCache@@AEAAXXZ
 *     ?Reset@CDrawListEntryBuilder@@QEAAXXZ
 *     ?TryDrawCommandAsDrawList@CRenderData@@AEAAJPEAVCDrawingContext@@PEAVCDrawListCache@@PEAVCDrawListEntryBuilder@@IV?$span@$$CBE$0?0@gsl@@PEA_N@Z
 *     ?Update@CDrawListCache@@QEAAXPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     sqrtf_0
 */

__int64 __fastcall CRenderData::Draw(_QWORD *a1, const void **p_Flink, unsigned __int64 a3)
{
  int v3; // r14d
  const void **v4; // rsi
  _QWORD *v6; // r12
  struct CDrawListCache *v7; // rbx
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  unsigned int *v10; // r13
  _QWORD *v11; // rax
  unsigned __int64 v12; // r9
  unsigned int v13; // r11d
  unsigned int *v14; // rcx
  signed __int32 NextItemSafe; // edi
  CDrawingContext *v16; // r12
  __int128 v17; // xmm7
  signed __int32 v18; // eax
  int v19; // r13d
  signed __int32 v21; // eax
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rcx
  unsigned int v24; // eax
  _QWORD *v25; // rax
  CDrawingContext *v26; // rbx
  CVisual *v27; // rcx
  volatile signed __int32 *v28; // rdi
  _LIST_ENTRY *v29; // rbx
  _LIST_ENTRY *v30; // rax
  _LIST_ENTRY *Blink; // r12
  __int64 (__fastcall *v32)(__int64); // rax
  struct CD3DDevice *Device; // rax
  DWORD v34; // r12d
  __int64 v35; // rdi
  DWORD v36; // r9d
  int v37; // eax
  CVisual *v38; // rdi
  _LIST_ENTRY *v39; // rcx
  struct _LIST_ENTRY *v40; // r12
  const void **v41; // rcx
  bool v42; // zf
  _LIST_ENTRY *v43; // rdi
  struct _LIST_ENTRY *TreeDataListHead; // rax
  struct _LIST_ENTRY *i; // rcx
  signed __int32 v46; // eax
  struct _LIST_ENTRY *v47; // rax
  struct _LIST_ENTRY *j; // rcx
  __int64 (__fastcall *v49)(CRenderDataBounds *, struct CTransform *); // r8
  struct CTransform *v50; // rdx
  signed __int32 v51; // eax
  int v52; // eax
  __int64 v53; // rcx
  __int64 v54; // rax
  __int128 v55; // xmm1
  __int128 v56; // xmm0
  __int128 v57; // xmm1
  float v58; // xmm6_4
  float v59; // xmm0_4
  __int64 (__fastcall *v60)(COcclusionContext *); // rax
  signed __int32 v61; // eax
  int v62; // eax
  unsigned int v63; // eax
  signed __int32 v64; // eax
  struct CVisual *CurrentVisual; // rdi
  __int64 **TreeData; // rax
  unsigned __int64 v67; // rdx
  signed __int32 v68; // eax
  __int64 *v69; // r12
  struct CDrawListCache *v70; // rax
  __int64 v71; // rcx
  __int64 v72; // rdi
  signed __int32 v73; // eax
  char *v74; // rcx
  unsigned int v75; // eax
  char v76; // [rsp+40h] [rbp-C0h]
  char v77[3]; // [rsp+41h] [rbp-BFh] BYREF
  int v78; // [rsp+44h] [rbp-BCh]
  CDrawingContext *v79; // [rsp+48h] [rbp-B8h]
  CVisual *v80; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v81; // [rsp+58h] [rbp-A8h] BYREF
  int v82; // [rsp+5Ch] [rbp-A4h]
  struct CDrawListCache *v83; // [rsp+60h] [rbp-A0h] BYREF
  int v84; // [rsp+68h] [rbp-98h]
  unsigned int v85; // [rsp+6Ch] [rbp-94h] BYREF
  const void **v86; // [rsp+70h] [rbp-90h]
  struct CDrawListCache *v87; // [rsp+78h] [rbp-88h] BYREF
  __int64 *v88; // [rsp+80h] [rbp-80h]
  void *v89; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v90; // [rsp+90h] [rbp-70h]
  _QWORD *v91; // [rsp+98h] [rbp-68h]
  char *v92; // [rsp+A0h] [rbp-60h] BYREF
  char *v93; // [rsp+A8h] [rbp-58h]
  unsigned int v94; // [rsp+B0h] [rbp-50h]
  __int128 v95; // [rsp+C0h] [rbp-40h]
  _LIST_ENTRY *v96; // [rsp+D0h] [rbp-30h]
  struct D2D_RECT_F v97; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v98; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v99; // [rsp+100h] [rbp+0h]
  __int128 v100; // [rsp+110h] [rbp+10h]
  __int128 v101; // [rsp+120h] [rbp+20h]
  int v102; // [rsp+130h] [rbp+30h]
  CVisual *v103; // [rsp+140h] [rbp+40h] BYREF
  struct CDrawListCache *v104; // [rsp+148h] [rbp+48h] BYREF
  __int64 v105; // [rsp+150h] [rbp+50h] BYREF
  volatile signed __int32 *v106; // [rsp+158h] [rbp+58h] BYREF
  unsigned int *v107; // [rsp+160h] [rbp+60h]
  __int64 v108; // [rsp+168h] [rbp+68h] BYREF
  __int128 v109; // [rsp+170h] [rbp+70h] BYREF
  __int128 v110; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v111[2]; // [rsp+190h] [rbp+90h] BYREF
  CRectanglesShape *v112[12]; // [rsp+1A0h] [rbp+A0h] BYREF
  _OWORD v113[5]; // [rsp+200h] [rbp+100h] BYREF
  __int64 v114; // [rsp+250h] [rbp+150h]
  __int64 v115; // [rsp+258h] [rbp+158h] BYREF
  __int64 v116; // [rsp+260h] [rbp+160h] BYREF
  __int64 v117; // [rsp+268h] [rbp+168h] BYREF
  __int128 v118; // [rsp+270h] [rbp+170h]
  _QWORD *v119; // [rsp+280h] [rbp+180h]
  _QWORD v120[4]; // [rsp+288h] [rbp+188h] BYREF
  _QWORD v121[5]; // [rsp+2A8h] [rbp+1A8h] BYREF
  _BYTE v122[1920]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _QWORD v123[4]; // [rsp+A50h] [rbp+950h] BYREF
  _BYTE v124[1920]; // [rsp+A70h] [rbp+970h] BYREF
  _QWORD v125[4]; // [rsp+11F0h] [rbp+10F0h] BYREF
  _BYTE v126[348]; // [rsp+1210h] [rbp+1110h] BYREF
  char v127; // [rsp+136Ch] [rbp+126Ch] BYREF
  __int64 v128; // [rsp+1370h] [rbp+1270h]
  __int64 v129; // [rsp+1380h] [rbp+1280h]
  int v130; // [rsp+1388h] [rbp+1288h]
  __int16 v131; // [rsp+138Ch] [rbp+128Ch]
  wil::details::in1diag3 *retaddr; // [rsp+1418h] [rbp+1318h]

  v114 = 0LL;
  v3 = a3;
  v4 = p_Flink;
  memset(v113, 0, 32);
  if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> == (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    v118 = 0LL;
  }
  else
  {
    wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(&v115);
  }
  if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> == (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    *((_QWORD *)&v118 + 1) = 0LL;
    v119 = 0LL;
  }
  else
  {
    wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(&v116);
  }
  if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> == (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
  {
    v120[0] = 0LL;
  }
  else
  {
    wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(&v117);
  }
  v121[0] = 0LL;
  *(_QWORD *)&v118 = v120;
  v6 = a1 + 9;
  v125[0] = 0LL;
  *((_QWORD *)&v118 + 1) = v120;
  v7 = 0LL;
  v128 = 0LL;
  v119 = v121;
  v121[1] = v122;
  v121[2] = v122;
  v121[3] = v123;
  v123[0] = v124;
  v123[1] = v124;
  v123[2] = v125;
  v125[1] = v126;
  v125[2] = v126;
  v125[3] = &v127;
  v8 = (_QWORD *)a1[13];
  v129 = 0LL;
  v130 = 0;
  v131 = 0;
  v78 = 0;
  v79 = 0LL;
  v86 = 0LL;
  v87 = 0LL;
  v76 = 0;
  if ( v8 )
  {
    v9 = (_QWORD *)a1[10];
    if ( (_QWORD *)*v9 != v6 )
    {
      __fastfail(3u);
    }
    *v8 = v6;
    v8[1] = v9;
    *v9 = v8;
    a1[10] = v8;
    a1[13] = 0LL;
  }
  v10 = 0LL;
  v92 = 0LL;
  v94 = 0;
  v93 = 0LL;
  v90 = a1 + 9;
  v91 = 0LL;
  v84 = 0;
  v81 = 0;
  v95 = 0uLL;
  if ( !v3 )
  {
    if ( v4 )
    {
      v41 = v4 - 2;
    }
    else
    {
      v41 = 0LL;
    }
    v42 = *((_BYTE *)v41 + 7936) == 0;
    v79 = (CDrawingContext *)v41;
    if ( v42 )
    {
      v80 = 0LL;
    }
    else if ( *((_BYTE *)v41 + 7937) )
    {
      v80 = (CVisual *)v41[402];
    }
    else
    {
      v80 = (CVisual *)v41[994];
    }
    v43 = (_LIST_ENTRY *)v41[993];
    v86 = 0LL;
    if ( ((unsigned __int8 (__fastcall *)(_LIST_ENTRY *))v43->Flink[11].Blink)(v43) )
    {
      p_Flink = (const void **)((char *)v80 + 328);
LABEL_89:
      v86 = p_Flink;
    }
    else
    {
      TreeDataListHead = CVisual::GetTreeDataListHead(v80);
      if ( TreeDataListHead )
      {
        for ( i = TreeDataListHead->Flink; i != TreeDataListHead; i = i->Flink )
        {
          p_Flink = (const void **)&i[-22].Flink;
          if ( i[2].Flink == v43 )
          {
            goto LABEL_89;
          }
        }
      }
      p_Flink = 0LL;
    }
    if ( !p_Flink )
    {
      NextItemSafe = -2003292412;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F04, 0xDBu, 0LL);
      v19 = 0;
      goto LABEL_32;
    }
  }
  v11 = (_QWORD *)*v6;
  v12 = 0LL;
  v13 = 0;
  if ( v6 == (_QWORD *)*v6 )
  {
    NextItemSafe = 1;
  }
  else
  {
    a3 = *((unsigned int *)v11 + 5);
    v14 = (unsigned int *)(v11 + 3);
    v91 = (_QWORD *)*v6;
    NextItemSafe = -2147467259;
    v92 = (char *)(v11 + 3);
    v94 = a3;
    v93 = (char *)(v11 + 3);
    if ( a3 )
    {
      if ( a3 >= 8 )
      {
        p_Flink = (const void **)*v14;
        if ( (unsigned int)p_Flink >= 8 && ((unsigned __int8)p_Flink & 3) == 0 && (unsigned __int64)p_Flink <= a3 )
        {
          v12 = (unsigned __int64)v11 + 28;
          v81 = *((_DWORD *)v11 + 7);
          v13 = (_DWORD)p_Flink - 4;
          NextItemSafe = 0;
          v93 = (char *)p_Flink + (_QWORD)v14;
        }
      }
    }
    else
    {
      NextItemSafe = 1;
      if ( (_QWORD *)*v11 != v6 )
      {
        NextItemSafe = -2147467259;
      }
    }
    v10 = (unsigned int *)v12;
    v12 = (unsigned int)NextItemSafe;
    if ( NextItemSafe )
    {
      *((_QWORD *)&v95 + 1) = 0LL;
      v10 = 0LL;
      if ( NextItemSafe < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, NextItemSafe, 0xE0u, 0LL);
        v19 = 0;
        goto LABEL_32;
      }
    }
    else
    {
      if ( !v10 && v13 )
      {
        ((void (__fastcall *)(unsigned int *, const void **, unsigned __int64, _QWORD))`gsl::details::get_terminate_handler'::`2'::handler)(
          v14,
          p_Flink,
          a3,
          (unsigned int)NextItemSafe);
        __debugbreak();
      }
      *(_QWORD *)&v95 = v13;
      *((_QWORD *)&v95 + 1) = v10;
    }
  }
  v16 = v79;
  while ( 1 )
  {
    v107 = v10;
    if ( NextItemSafe )
    {
LABEL_28:
      if ( v76 )
      {
        NextItemSafe = 0;
        if ( (unsigned int)((__int64)(*((_QWORD *)&v118 + 1) - v118) >> 3) )
        {
          CDrawListCache::Update(v7, v16, (struct CDrawListEntryBuilder *)v113);
        }
        CDrawListEntryBuilder::Reset((CDrawListEntryBuilder *)v113);
        if ( *((_QWORD *)v7 + 3) )
        {
          v46 = CDrawingContext::EmitDrawListCache(v16, (__m128 *)v7);
          NextItemSafe = v46;
          if ( v46 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v46, 0x4F5u, 0LL);
          }
        }
        if ( (*((_BYTE *)v7 + 72) & 0x40) != 0 )
        {
          CDrawListCache::Invalidate(v7);
        }
        if ( NextItemSafe < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, NextItemSafe, 0x147u, 0LL);
          goto LABEL_31;
        }
        Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease((volatile signed __int32 **)&v87);
      }
      if ( NextItemSafe == 1 )
      {
        NextItemSafe = 0;
      }
LABEL_31:
      v19 = v78;
      goto LABEL_32;
    }
    v17 = v95;
    if ( v7 || v3 )
    {
      v77[0] = 0;
      if ( !v3 )
      {
        goto LABEL_25;
      }
      goto LABEL_34;
    }
    Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease((volatile signed __int32 **)&v87);
    v26 = v79;
    v83 = 0LL;
    if ( !*((_BYTE *)v79 + 8067) )
    {
      Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease((volatile signed __int32 **)&v83);
      v62 = CDrawListCache::InternalCreate(1, &v83);
      v34 = v62;
      NextItemSafe = v62;
      if ( v62 >= 0 )
      {
        v7 = v83;
        goto LABEL_80;
      }
      v36 = v62;
      v63 = 471;
      goto LABEL_155;
    }
    Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease((volatile signed __int32 **)&v83);
    v27 = (CVisual *)*((_QWORD *)v26 + 4);
    v28 = 0LL;
    v80 = v27;
    v88 = (__int64 *)(v86 + 2);
    v82 = 0;
    v83 = 0LL;
    v29 = (_LIST_ENTRY *)v86[2];
    v30 = (_LIST_ENTRY *)v86[3];
    v96 = v30;
    while ( v29 != v30 )
    {
      if ( LODWORD(v29->Flink) != 2 || HIDWORD(v29->Flink) != v84 )
      {
        goto LABEL_209;
      }
      Blink = v29->Blink;
      v32 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 40LL);
      if ( v32 == IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetDevice )
      {
        Device = (struct CD3DDevice *)IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetDevice((__int64)v27);
LABEL_59:
        v27 = v80;
        goto LABEL_60;
      }
      if ( (char *)v32 == (char *)CD2DResource::GetDevice )
      {
        Device = CD2DContext::GetDevice(*(CD2DContext **)(*((_QWORD *)v27 + 5) + 24LL));
        goto LABEL_59;
      }
      if ( (char *)v32 != (char *)CD2DContext::GetDevice )
      {
        Device = (struct CD3DDevice *)((__int64 (*)(void))v32)();
        goto LABEL_59;
      }
      Device = (CVisual *)((char *)v27 - 16);
LABEL_60:
      if ( !*((_QWORD *)Device + 72) || BYTE5(Blink[5].Flink) || !Blink[1].Blink )
      {
        v28 = (volatile signed __int32 *)v29->Blink;
        break;
      }
      v30 = v96;
LABEL_209:
      ++v29;
    }
    v80 = (CVisual *)v28;
    if ( !v28 )
    {
      v80 = 0LL;
      v68 = CDrawListCache::InternalCreate(0, &v80);
      v34 = v68;
      NextItemSafe = v68;
      if ( v68 >= 0 )
      {
        v7 = v80;
        if ( !*((_BYTE *)v80 + 85) && *((_QWORD *)v80 + 3) )
        {
          v103 = v80;
          CMILRefCountImpl::AddReference((CVisual *)((char *)v80 + 8));
          detail::vector_facade<CDrawListCacheSet::ContentEntry,detail::buffer_impl<CDrawListCacheSet::ContentEntry,2,1,detail::liberal_expansion_policy>>::emplace_back<unsigned int,unsigned int,wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>>(
            v88,
            2,
            v84,
            (volatile signed __int32 **)&v103);
        }
        else
        {
          CMILRefCountImpl::AddReference((CVisual *)((char *)v80 + 8));
          v106 = 0LL;
          v104 = v7;
          v105 = *v88;
          detail::vector_facade<CDrawListCacheSet::ContentEntry,detail::buffer_impl<CDrawListCacheSet::ContentEntry,2,1,detail::liberal_expansion_policy>>::emplace<unsigned int,unsigned int,wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>>(
            v88,
            &v108,
            &v105,
            2,
            v84,
            (__int64 *)&v104);
          wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>(&v106);
        }
        goto LABEL_68;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v68, 0x1Cu, 0LL);
      wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>((volatile signed __int32 **)&v80);
      v36 = NextItemSafe;
      v63 = 461;
      goto LABEL_155;
    }
    if ( _InterlockedAdd(v28 + 2, 1u) <= 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        24LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
    }
    v7 = v80;
    v34 = v82;
LABEL_68:
    v82 = v34;
    v35 = *v88;
    if ( (unsigned __int64)((v88[1] - *v88) >> 4) > 1 )
    {
      v69 = v88;
      while ( v35 != v69[1] )
      {
        v70 = *(struct CDrawListCache **)(v35 + 8);
        if ( v70 == v7 )
        {
          goto LABEL_197;
        }
        v71 = 0LL;
        if ( g_pComposition )
        {
          v71 = *((_QWORD *)g_pComposition + 116);
        }
        if ( (unsigned __int64)(v71 - *((_QWORD *)v70 + 2)) <= 0x1E )
        {
LABEL_197:
          v35 += 16LL;
        }
        else
        {
          v72 = (v35 - *v69) >> 4;
          detail::vector_facade<CDrawListCacheSet::ContentEntry,detail::buffer_impl<CDrawListCacheSet::ContentEntry,2,1,detail::liberal_expansion_policy>>::clear_region(
            v69,
            v72,
            1LL);
          v35 = *v69 + 16 * v72;
        }
      }
      v34 = v82;
    }
    v80 = 0LL;
    v83 = v7;
    wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>((volatile signed __int32 **)&v80);
    v36 = v82;
    NextItemSafe = v34;
    if ( v82 < 0 )
    {
      v63 = 461;
LABEL_155:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v36, v63, 0LL);
      Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease((volatile signed __int32 **)&v83);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v34, 0xEEu, 0LL);
      goto LABEL_31;
    }
    v16 = v79;
    if ( !*((_QWORD *)v7 + 3) )
    {
      goto LABEL_81;
    }
    if ( *((_DWORD *)v7 + 20) != (*((_DWORD *)v79 + 61) != 0) )
    {
      goto LABEL_126;
    }
    v37 = *((_DWORD *)v7 + 18);
    if ( (v37 & 0x238) == 0 )
    {
      goto LABEL_73;
    }
    if ( (v37 & 0x200) != 0 )
    {
      CurrentVisual = CDrawingContext::GetCurrentVisual(v79);
      TreeData = CVisual::FindTreeData(CurrentVisual, *((const struct CVisualTree **)v16 + 993));
      v67 = *((_QWORD *)v7 + 3);
      if ( v67 >= (unsigned __int64)TreeData[28]
        && ((*((_BYTE *)CurrentVisual + 107) & 2) == 0 || v67 >= *((_QWORD *)g_pComposition + 93)) )
      {
        v7 = v83;
        goto LABEL_120;
      }
      v7 = v83;
      goto LABEL_126;
    }
LABEL_120:
    v52 = *((_DWORD *)v16 + 74);
    v102 = 0;
    if ( v52 )
    {
      v53 = (unsigned int)(v52 - 1);
      v54 = *((_QWORD *)v16 + 36);
      v55 = *(_OWORD *)(68 * v53 + v54 + 16);
      v98 = *(_OWORD *)(68 * v53 + v54);
      v56 = *(_OWORD *)(68 * v53 + v54 + 32);
      v99 = v55;
      v57 = *(_OWORD *)(68 * v53 + v54 + 48);
      v102 = *(_DWORD *)(68 * v53 + v54 + 64);
    }
    else
    {
      v98 = _xmm;
      v56 = _xmm;
      v99 = _xmm;
      v57 = *(__int128 *)&_xmm.r;
      BYTE1(v102) = BYTE1(v102) & 0xC0 | 0x29;
      LOBYTE(v102) = -86;
    }
    v42 = (*((_BYTE *)v7 + 72) & 8) == 0;
    v101 = v57;
    v100 = v56;
    if ( !v42 && !CMILMatrix::Is2DAxisAlignedPreserving((CMILMatrix *)&v98) )
    {
      goto LABEL_126;
    }
    if ( (*((_BYTE *)v7 + 72) & 0x10) != 0 )
    {
      if ( !CMILMatrix::Is2DAffineOrNaN((CMILMatrix *)&v98) )
      {
        goto LABEL_126;
      }
      v58 = sqrtf_0((float)(*(float *)&v98 * *(float *)&v98) + (float)(*((float *)&v98 + 1) * *((float *)&v98 + 1)));
      v59 = sqrtf_0((float)(*(float *)&v99 * *(float *)&v99) + (float)(*((float *)&v99 + 1) * *((float *)&v99 + 1)));
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v58 - *((float *)v7 + 16)) & _xmm) > 0.000081380211
        || COERCE_FLOAT(COERCE_UNSIGNED_INT(v59 - *((float *)v7 + 17)) & _xmm) > 0.000081380211 )
      {
        goto LABEL_126;
      }
    }
    if ( (*((_BYTE *)v7 + 72) & 0x20) != 0 && !CMILMatrix::ProducesUniformZ<1>((__int64)&v98) )
    {
      goto LABEL_126;
    }
LABEL_73:
    if ( (*((_BYTE *)v7 + 76) & 4) != 0 )
    {
      if ( *((_BYTE *)v16 + 7936) )
      {
        if ( *((_BYTE *)v16 + 7937) )
        {
          v38 = (CVisual *)*((_QWORD *)v16 + 402);
        }
        else
        {
          v38 = (CVisual *)*((_QWORD *)v16 + 994);
        }
      }
      else
      {
        v38 = 0LL;
      }
      v39 = (_LIST_ENTRY *)*((_QWORD *)v16 + 993);
      v40 = 0LL;
      v96 = v39;
      if ( ((unsigned __int8 (__fastcall *)(_LIST_ENTRY *))v39->Flink[11].Blink)(v39) )
      {
        v40 = (struct _LIST_ENTRY *)((char *)v38 + 328);
      }
      else
      {
        v47 = CVisual::GetTreeDataListHead(v38);
        if ( v47 )
        {
          for ( j = v47->Flink; j != v47; j = j->Flink )
          {
            if ( j[2].Flink == v96 )
            {
              v40 = j - 22;
              break;
            }
          }
        }
      }
      if ( (_LIST_ENTRY *)*((_QWORD *)v7 + 4) >= v40[6].Flink )
      {
LABEL_80:
        v16 = v79;
        goto LABEL_81;
      }
      if ( *((_BYTE *)v7 + 84) )
      {
        v16 = v79;
      }
      else
      {
        CCpuClip::CCpuClip((CCpuClip *)v111);
        v16 = v79;
        CDrawingContext::GetCpuClip(v79, (struct CCpuClip *)v111);
        if ( !v112[0] && !v111[0]
          || (v97 = (struct D2D_RECT_F)*((_OWORD *)v7 + 3), CCpuClip::FullyContains(v111, &v97, 0LL)) )
        {
          CShapePtr::~CShapePtr(v112);
          goto LABEL_81;
        }
        CShapePtr::~CShapePtr(v112);
      }
LABEL_126:
      if ( *((_QWORD *)v7 + 3) )
      {
        if ( (*((_DWORD *)v7 + 18) & 0x400) != 0 )
        {
          ++dword_18044DD3C;
        }
        else
        {
          ++dword_18044DD30;
        }
        *((_QWORD *)v7 + 3) = 0LL;
        CDrawListCache::ReleaseDrawListEntries(v7);
        *((_WORD *)v7 + 42) = 0;
      }
    }
LABEL_81:
    v83 = 0LL;
    v87 = v7;
    Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease((volatile signed __int32 **)&v83);
    v76 = 0;
    v77[0] = 0;
LABEL_25:
    v109 = v17;
    v18 = CRenderData::TryDrawCommandAsDrawList(
            (__int64)a1,
            (const struct CVisualTree **)v16,
            (__int64)v7,
            (struct CDrawListEntryBuilder *)v113,
            v81,
            (__int64)&v109,
            v77);
    NextItemSafe = v18;
    if ( v18 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0xFAu, 0LL);
      goto LABEL_31;
    }
    if ( v77[0] )
    {
      v76 = 1;
      goto LABEL_39;
    }
LABEL_34:
    if ( v76 )
    {
      v64 = CRenderData::FlushDrawListCache(v16, v7, (struct CDrawListEntryBuilder *)v113);
      NextItemSafe = v64;
      if ( v64 >= 0 )
      {
        Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease((volatile signed __int32 **)&v87);
        v7 = v87;
        v76 = 0;
        goto LABEL_35;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v64, 0x10Au, 0LL);
      goto LABEL_31;
    }
LABEL_35:
    if ( v81 != 444 )
    {
      break;
    }
    v49 = (__int64 (__fastcall *)(CRenderDataBounds *, struct CTransform *))*((_QWORD *)*v4 + 13);
    v50 = *(struct CTransform **)(a1[17] + 8LL * v10[1]);
    if ( (char *)v49 == (char *)CDrawingContext::PushTransform )
    {
      v51 = CDrawingContext::PushTransform(v4, v50);
    }
    else if ( v49 == CRenderDataBounds::PushTransform )
    {
      v51 = CRenderDataBounds::PushTransform((CRenderDataBounds *)v4, v50);
    }
    else
    {
      v51 = (*((__int64 (__fastcall **)(const void **, struct CTransform *, __int64 (__fastcall *)(CRenderDataBounds *, struct CTransform *), unsigned __int64))*v4
             + 13))(
              v4,
              v50,
              v49,
              v12);
    }
    NextItemSafe = v51;
    if ( v51 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v51, 0x11Au, 0LL);
      goto LABEL_31;
    }
    ++v78;
LABEL_38:
    if ( NextItemSafe == 1 )
    {
      goto LABEL_28;
    }
LABEL_39:
    v10 = 0LL;
    NextItemSafe = -2147467259;
    v89 = 0LL;
    v85 = 0;
    v22 = (unsigned __int64)&v92[v94 - (_QWORD)v93];
    if ( v22 )
    {
      if ( v22 >= 8 )
      {
        a3 = (unsigned __int64)v93;
        v23 = *(unsigned int *)v93;
        if ( (unsigned int)v23 >= 8 && (v23 & 3) == 0 && v23 <= v22 )
        {
          v24 = *((_DWORD *)v93 + 1);
          v10 = (unsigned int *)(v93 + 4);
          v93 += v23;
          NextItemSafe = 0;
          v81 = v24;
          v85 = v23 - 4;
          v89 = (void *)(a3 + 4);
          goto LABEL_47;
        }
      }
    }
    else
    {
      NextItemSafe = 1;
      v25 = (_QWORD *)*v91;
      if ( (_QWORD *)*v91 != v90 )
      {
        v74 = (char *)(v25 + 3);
        v91 = (_QWORD *)*v91;
        v75 = *((_DWORD *)v25 + 5);
        v92 = v74;
        v93 = v74;
        v94 = v75;
        NextItemSafe = CDataStreamReader::GetNextItemSafe((CDataStreamReader *)&v92, &v81, (const void **)&v89, &v85);
        if ( NextItemSafe == 1 && (_QWORD *)*v91 != v90 )
        {
          NextItemSafe = -2147467259;
          LODWORD(v12) = -2147467259;
LABEL_213:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x13Eu, 0LL);
          goto LABEL_31;
        }
        v10 = (unsigned int *)v89;
      }
    }
    if ( NextItemSafe )
    {
      v10 = v107;
      v12 = (unsigned int)NextItemSafe;
      *((_QWORD *)&v95 + 1) = v107;
      if ( NextItemSafe < 0 )
      {
        goto LABEL_213;
      }
      ++v84;
    }
    else
    {
LABEL_47:
      if ( !v10 )
      {
        if ( v85 )
        {
          `gsl::details::get_terminate_handler'::`2'::handler((gsl::details *)v85);
          __debugbreak();
        }
      }
      ++v84;
      *(_QWORD *)&v95 = v85;
      *((_QWORD *)&v95 + 1) = v10;
    }
  }
  if ( v81 != 443 )
  {
    v110 = v17;
    v21 = CRenderData::DrawCommandAsLegacy((__int64)a1, (__int64)v4, a3, v81, (__int64)&v110);
    NextItemSafe = v21;
    if ( v21 >= 0 )
    {
      goto LABEL_38;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0x12Fu, 0LL);
    goto LABEL_31;
  }
  v19 = v78;
  if ( v78 )
  {
    v60 = (__int64 (__fastcall *)(COcclusionContext *))*((_QWORD *)*v4 + 12);
    if ( v60 == COcclusionContext::Pop )
    {
      v61 = COcclusionContext::Pop((COcclusionContext *)v4);
    }
    else if ( v60 == CRenderDataBounds::Pop )
    {
      v61 = CRenderDataBounds::Pop((CRenderDataBounds *)v4);
    }
    else
    {
      v61 = ((__int64 (__fastcall *)(const void **, const void **, unsigned __int64, unsigned __int64))v60)(
              v4,
              p_Flink,
              a3,
              v12);
    }
    NextItemSafe = v61;
    if ( v61 >= 0 )
    {
      v78 = v19 - 1;
      goto LABEL_38;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v61, 0x124u, 0LL);
  }
  else
  {
    NextItemSafe = -2003292412;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F04, 0x12Au, 0LL);
  }
LABEL_32:
  while ( v19 )
  {
    v73 = (*((__int64 (__fastcall **)(const void **, const void **, unsigned __int64, unsigned __int64))*v4 + 12))(
            v4,
            p_Flink,
            a3,
            v12);
    NextItemSafe = v73;
    if ( v73 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v73, 0x156u, 0LL);
    }
    else
    {
      --v19;
    }
  }
  Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease((volatile signed __int32 **)&v87);
  CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v113);
  return (unsigned int)NextItemSafe;
}
