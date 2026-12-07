/*
 * XREFs of ?Flush@CBatchOptimizer@@QEAAXXZ
 * Callers:
 *     ?ApplyRenderStateInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?CloseCurrentDrawListEntryBatch@CDrawListBatchManager@@IEAA?AV?$com_ptr_t@VCDrawListEntryBatch@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?FlushDrawList@CD2DContext@@QEAAJXZ
 *     ?SetClip@CD2DContext@@UEAAXPEBVID2DContextOwner@@AEBUD2D_RECT_F@@W4D2D1_ANTIALIAS_MODE@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??R?$default_delete@VCBatchCommand@@@std@@QEBAXPEAVCBatchCommand@@@Z
 *     ?AddMultipleAndSet@?$DynArray@PEAVCBatchCommand@@$0A@@@QEAAJPEFBQEAVCBatchCommand@@I@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?DiscardEntries@CBatchOptimizer@@CAXPEAVCDrawListBatchManager@@AEBV?$span@PEAVCBatchCommand@@$0?0@gsl@@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RecycleLayer@CBatchOptimizer@@AEAAXH@Z
 *     ?TryMergeOneLayer@CBatchOptimizer@@AEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

void __fastcall CBatchOptimizer::Flush(CBatchOptimizer *this)
{
  int i; // eax
  int v3; // edi
  char *v4; // rsi
  __int64 (__fastcall *v5)(CMILRefCountImpl *); // rdx
  char *v6; // rdi
  volatile signed __int32 *v7; // rcx
  unsigned int v8; // r15d
  char *v9; // rbp
  __int64 v10; // rbp
  unsigned int v11; // r14d
  __int64 v12; // rcx
  __int64 v13; // rsi
  unsigned int v14; // eax
  unsigned int v15; // r14d
  bool v16; // zf
  __int64 v17; // rdx
  int v18; // r9d
  int v19; // r11d
  _DWORD *v20; // r8
  int v21; // r13d
  __int64 v22; // r15
  unsigned int v23; // eax
  unsigned int v24; // ebp
  __int64 v25; // rsi
  __int64 v26; // rdx
  __int64 v27; // r14
  unsigned int v28; // eax
  __int64 v29; // rax
  volatile signed __int32 *v30; // rcx
  void (*v31)(void); // rax
  int v32; // et0
  __int64 v33; // r10
  unsigned int v34; // ecx
  unsigned int v35; // r8d
  __int64 v36; // r14
  __int64 (__fastcall *v37)(CMILRefCountImpl *); // rax
  int v38; // et0
  int v39; // ebp
  __int64 v40; // r14
  CBatchCommand *v41; // rax
  CBatchCommand *v42; // r13
  signed __int32 v43; // eax
  DWORD v44; // r14d
  __int64 v45; // rcx
  signed __int32 v46; // esi
  unsigned int v47; // eax
  signed __int32 v48; // esi
  unsigned int v49; // eax
  signed __int32 v50; // ebp
  unsigned int v51; // eax
  _QWORD v52[2]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  CBatchCommand *v54; // [rsp+80h] [rbp+8h] BYREF
  __int64 v55; // [rsp+88h] [rbp+10h] BYREF

  while ( *((_BYTE *)this + 4240) )
  {
    if ( *((_DWORD *)this + 8) <= 1u )
    {
      break;
    }
    CBatchOptimizer::TryMergeOneLayer(this);
  }
  for ( i = *((_DWORD *)this + 8); i; i = *((_DWORD *)this + 8) )
  {
    v3 = i - 1;
    v4 = (char *)this + 4 * i - 4;
    if ( *((_DWORD *)this + 130 * *((int *)v4 + 12) + 25) )
    {
      while ( 1 )
      {
        v5 = CMILRefCountImpl::AddReference;
        v6 = (char *)this + 520 * *((int *)this + 12);
        v7 = (volatile signed __int32 *)*((_QWORD *)v6 + 14);
        v8 = *((_DWORD *)v6 + 24);
        v9 = v6 + 120;
        if ( v7 )
        {
          v10 = *((_QWORD *)this + 5);
          if ( v10 )
          {
            v36 = *(_QWORD *)(v10 + 8);
            *(_QWORD *)(v10 + 8) = v7;
            v37 = **(__int64 (__fastcall ***)(CMILRefCountImpl *))v7;
            if ( v37 == CMILRefCountImpl::AddReference )
            {
              v38 = _InterlockedAdd(v7, 1u);
              if ( (v38 < 0) ^ __OFSUB__(v37, CMILRefCountImpl::AddReference) | (v38 == 0) )
              {
                wil::details::in1diag3::Log_Hr(
                  retaddr,
                  24LL,
                  (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
                  (const char *)0x8007029CLL);
              }
            }
            else
            {
              ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(CMILRefCountImpl *)))v37)(
                v7,
                CMILRefCountImpl::AddReference);
            }
            if ( v36 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 8LL))(v36);
            }
            *(_DWORD *)(v10 + 24) += *((_DWORD *)v6 + 25);
            v9 = v6 + 120;
          }
          else
          {
            v11 = *((_DWORD *)v6 + 25);
            if ( v11 > 1 || (v9 = v6 + 120, *((_DWORD *)v6 + 26)) )
            {
              v9 = v6 + 120;
              v21 = v8 - v11;
              if ( v8 != v11 )
              {
                v22 = *((_QWORD *)this + 1);
                if ( v21 == -1 || v6 == (char *)-120LL )
                {
                  ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(CMILRefCountImpl *)))`gsl::details::get_terminate_handler'::`2'::handler)(
                    v7,
                    CMILRefCountImpl::AddReference);
                  __debugbreak();
                }
                v23 = *(_DWORD *)(v22 + 24);
                v24 = v23 + v21;
                if ( v23 + v21 < v23 )
                {
                  v50 = -2147024362;
                  v51 = 181;
                  goto LABEL_69;
                }
                if ( v24 > *(_DWORD *)(v22 + 20) )
                {
                  v50 = DynArrayImpl<0>::AddMultipleAndSet(*((_QWORD *)this + 1), 8u, v21, v6 + 120);
                  if ( v50 < 0 )
                  {
                    v51 = 192;
LABEL_69:
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v50, v51, 0LL);
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v50, 0xA1u, 0LL);
                    ModuleFailFastForHRESULT(v50, retaddr);
                  }
                }
                else
                {
                  memcpy_0((void *)(*(_QWORD *)v22 + 8LL * v23), v6 + 120, 8LL * (unsigned int)v21);
                  *(_DWORD *)(v22 + 24) = v24;
                }
                v8 = v11;
                v9 = &v6[8 * v21 + 120];
              }
              v25 = *((_QWORD *)this + 1);
              if ( !*(_DWORD *)(v25 + 64) )
              {
                v41 = (CBatchCommand *)MIDL_user_allocate(0xB8uLL);
                v42 = v41;
                if ( !v41 )
                {
                  v44 = -2147024882;
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x15Eu, 0LL);
LABEL_62:
                  ModuleFailFastForHRESULT(v44, retaddr);
                }
                *(_DWORD *)v41 = 0;
                v54 = v41;
                v43 = DynArray<CBatchCommand *,0>::AddMultipleAndSet(v25 + 40, &v54, 1u);
                v44 = v43;
                if ( v43 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v43, 0x160u, 0LL);
                  std::default_delete<CBatchCommand>::operator()(v45, v42);
                  goto LABEL_62;
                }
              }
              v26 = (unsigned int)(*(_DWORD *)(v25 + 64) - 1);
              v27 = *(_QWORD *)(*(_QWORD *)(v25 + 40) + 8 * v26);
              v28 = *(_DWORD *)(v25 + 72);
              *(_DWORD *)(v25 + 64) = v26;
              if ( v28 >= (unsigned int)v26 )
              {
                v28 = v26;
              }
              *(_DWORD *)(v25 + 72) = v28;
              *(_DWORD *)v27 = 3;
              *(_QWORD *)(v27 + 8) = 0LL;
              *(_DWORD *)(v27 + 16) = *((_DWORD *)v6 + 22);
              *(_BYTE *)(v27 + 20) = v6[92];
              v29 = v27;
              v30 = (volatile signed __int32 *)*((_QWORD *)v6 + 14);
              *(_QWORD *)(v27 + 8) = v30;
              if ( v30 )
              {
                v31 = **(void (***)(void))v30;
                if ( (char *)v31 == (char *)CMILRefCountImpl::AddReference )
                {
                  v32 = _InterlockedAdd(v30, 1u);
                  if ( (v32 < 0) ^ __OFSUB__(v31, CMILRefCountImpl::AddReference) | (v32 == 0) )
                  {
                    wil::details::in1diag3::Log_Hr(
                      retaddr,
                      24LL,
                      (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
                      (const char *)0x8007029CLL);
                  }
                }
                else
                {
                  v31();
                }
                v29 = v27;
              }
              *(_DWORD *)(v27 + 24) = *((_DWORD *)v6 + 25);
              v33 = *((_QWORD *)this + 1);
              *((_QWORD *)this + 5) = v29;
              v55 = v29;
              v34 = *(_DWORD *)(v33 + 24);
              v35 = v34 + 1;
              if ( v34 + 1 < v34 )
              {
                v48 = -2147024362;
                v49 = 181;
                goto LABEL_67;
              }
              if ( v35 > *(_DWORD *)(v33 + 20) )
              {
                v48 = DynArrayImpl<0>::AddMultipleAndSet(v33, 8u, 1, &v55);
                if ( v48 < 0 )
                {
                  v49 = 192;
LABEL_67:
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v48, v49, 0LL);
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v48, 0x90u, 0LL);
                  ModuleFailFastForHRESULT(v48, retaddr);
                }
              }
              else
              {
                v5 = (__int64 (__fastcall *)(CMILRefCountImpl *))v34;
                *(_QWORD *)(*(_QWORD *)v33 + 8LL * v34) = v29;
                *(_DWORD *)(v33 + 24) = v35;
              }
            }
          }
          v12 = *((_QWORD *)v6 + 14);
          *((_QWORD *)v6 + 14) = 0LL;
          if ( v12 )
          {
            (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(CMILRefCountImpl *)))(*(_QWORD *)v12 + 8LL))(
              v12,
              v5);
          }
        }
        v13 = *((_QWORD *)this + 1);
        if ( !v9 && v8 )
        {
          goto LABEL_55;
        }
        v14 = *(_DWORD *)(v13 + 24);
        v15 = v14 + v8;
        if ( v14 + v8 < v14 )
        {
          v46 = -2147024362;
          v47 = 181;
          goto LABEL_60;
        }
        if ( v15 > *(_DWORD *)(v13 + 20) )
        {
          v46 = DynArrayImpl<0>::AddMultipleAndSet(*((_QWORD *)this + 1), 8u, v8, v9);
          if ( v46 < 0 )
          {
            v47 = 192;
LABEL_60:
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v46, v47, 0LL);
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v46, 0xA1u, 0LL);
            ModuleFailFastForHRESULT(v46, retaddr);
          }
        }
        else
        {
          memcpy_0((void *)(*(_QWORD *)v13 + 8LL * v14), v9, 8LL * v8);
          *(_DWORD *)(v13 + 24) = v15;
        }
        v16 = *((_DWORD *)v6 + 26) == 0;
        *((_QWORD *)v6 + 12) = 0LL;
        if ( v16 )
        {
          *((_QWORD *)this + 5) = 0LL;
        }
        *((_DWORD *)v6 + 26) = 0;
        v17 = 0LL;
        v18 = *((_DWORD *)this + 8) - 1;
        if ( *((_DWORD *)this + 8) != 1 )
        {
          v19 = *((_DWORD *)this + 12);
          v20 = (_DWORD *)((char *)this + 48);
          do
          {
            ++v17;
            *v20 = v20[1];
            ++v20;
          }
          while ( v17 != v18 );
          *((_DWORD *)this + v18 + 12) = v19;
        }
        v16 = (*((_DWORD *)this + 8))-- == 1;
        if ( v16 )
        {
          goto LABEL_19;
        }
      }
    }
    v39 = 0;
    do
    {
      v40 = 520LL * *((int *)v4 + 12);
      gsl::details::extent_type<-1>::extent_type<-1>(v52, *(unsigned int *)((char *)this + v40 + 96));
      v52[1] = (char *)this + v40 + 120;
      if ( v52[0] == -1LL || !(CBatchOptimizer *)((char *)this + v40 + 120) && v52[0] )
      {
LABEL_55:
        ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
        __debugbreak();
      }
      CBatchOptimizer::DiscardEntries(*((_QWORD *)this + 1), (__int64)v52);
      *(_DWORD *)((char *)this + v40 + 96) = 0;
      CBatchOptimizer::RecycleLayer(this, v3);
      ++v39;
    }
    while ( !v39 );
  }
LABEL_19:
  *((_OWORD *)this + 1) = SharedStateLayer::StateBlock::kBlank;
  *((_BYTE *)this + 4240) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 1;
  *((_DWORD *)this + 14) = 2;
  *((_DWORD *)this + 15) = 3;
  *((_DWORD *)this + 16) = 4;
  *((_DWORD *)this + 17) = 5;
  *((_DWORD *)this + 18) = 6;
  *((_DWORD *)this + 19) = 7;
}
