/*
 * XREFs of ??1CDrawListEntryBuilder@@QEAA@XZ
 * Callers:
 *     ??1CDrawingContext@@MEAA@XZ
 *     ?BuildPrimitiveFromReconstructableDrawList@CDrawListEntryBuilder@@SAJPEBVCReconstructableDrawListEntry@@PEAPEAVCDrawListPrimitive@@@Z
 *     ?Draw@CRenderData@@AEAAJPEAUIDrawingContext@@W4DrawPass@1@@Z
 *     ?GenerateDrawList@CAtlasedRectsGroup@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CCompositionSurfaceBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CDropShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CPrimitiveGroupDrawListGenerator@@QEAAJPEAVCDrawingContext@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CProjectedShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CShapeTree@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CVisualBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateIntermediateSurfaceBrush@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAPEAVCSurfaceDrawListBrush@@@Z
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 *     ?UpdateDrawListCache@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@PEBVCDrawListBrush@@PEAUEffectStage@@IPEAVCDrawListCache@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicFrameProcessor@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CDrawListCache@@EEAA@XZ
 *     ??1CDrawListEntry@@MEAA@XZ
 *     ??1CReconstructableDrawListEntry@@UEAA@XZ
 *     ?Free@?$CThreadLocalObjectCache@VCDrawListCache@@V1@@@SAXPEAX@Z
 *     ?Free@?$CThreadLocalObjectCache@VCDrawListEntry@@V1@@@SAXPEAX@Z
 *     ?Free@?$CThreadLocalObjectCache@VCReconstructableDrawListEntry_UVx2@@V1@@@SAXPEAX@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDrawListEntryBuilder::~CDrawListEntryBuilder(CDrawListEntryBuilder *this)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // rsi
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  volatile signed __int32 *v9; // rbx
  int v10; // ebp
  int v11; // ebp
  void *(__fastcall *v12)(CDrawListEntry *__hidden, unsigned int); // rax
  char *v13; // rbx
  __int64 v14; // rax
  char *v15; // rbx
  __int64 v16; // rax
  char *v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rcx
  char *v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rcx
  HANDLE ProcessHeap; // rax
  HANDLE v24; // rax
  HANDLE v25; // rax
  HANDLE v26; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (_QWORD *)*((_QWORD *)this + 14);
  v2 = (_QWORD *)*((_QWORD *)this + 15);
  while ( v1 != v2 )
  {
    if ( *v1 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 8LL))(*v1);
      *v1 = 0LL;
    }
    ++v1;
  }
  v4 = (__int64)(*((_QWORD *)this + 15) - *((_QWORD *)this + 14)) >> 3;
  if ( v4 )
  {
    *((_QWORD *)this + 15) -= 8 * v4;
  }
  *((_BYTE *)this + 4488) = 0;
  v5 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  }
  v6 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  }
  v7 = *((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  }
  v8 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  }
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 560);
  if ( v9 )
  {
    v10 = _InterlockedDecrement(v9 + 2);
    if ( v10 < -1 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        38LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
    }
    if ( !v10 )
    {
      if ( _InterlockedAdd(v9 + 2, 1u) <= 0 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          24LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      v11 = _InterlockedDecrement(v9 + 2);
      if ( v11 < -1 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          38LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      if ( !v11 )
      {
        if ( _InterlockedDecrement(v9 + 2) < -1 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            38LL,
            (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
            (const char *)0x8007029CLL);
        }
        v12 = *(void *(__fastcall **)(CDrawListEntry *__hidden, unsigned int))(*(_QWORD *)v9 + 16LL);
        if ( v12 == CDrawListEntry::`scalar deleting destructor' )
        {
          CDrawListEntry::~CDrawListEntry((CDrawListEntry *)v9);
          CThreadLocalObjectCache<CDrawListEntry,CDrawListEntry>::Free(v9);
        }
        else if ( v12 == CReconstructableDrawListEntry_UVx2::`vector deleting destructor' )
        {
          CReconstructableDrawListEntry::~CReconstructableDrawListEntry((CReconstructableDrawListEntry *)v9);
          CThreadLocalObjectCache<CReconstructableDrawListEntry_UVx2,CReconstructableDrawListEntry_UVx2>::Free(v9);
        }
        else if ( v12 == CDrawListCache::`scalar deleting destructor' )
        {
          CDrawListCache::~CDrawListCache((CDrawListCache *)v9);
          CThreadLocalObjectCache<CDrawListCache,CDrawListCache>::Free(v9);
        }
        else
        {
          v12((CDrawListEntry *)v9, 1u);
        }
      }
    }
  }
  v13 = (char *)*((_QWORD *)this + 511);
  v14 = (__int64)(*((_QWORD *)this + 512) - (_QWORD)v13) >> 1;
  if ( v14 )
  {
    *((_QWORD *)this + 512) -= 2 * v14;
  }
  *((_QWORD *)this + 511) = 0LL;
  if ( v13 != (char *)this + 4112 && v13 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v13);
  }
  v15 = (char *)*((_QWORD *)this + 266);
  v16 = (__int64)(*((_QWORD *)this + 267) - (_QWORD)v15) >> 4;
  if ( v16 )
  {
    *((_QWORD *)this + 267) -= 16 * v16;
  }
  *((_QWORD *)this + 266) = 0LL;
  if ( v15 != (char *)this + 2160 && v15 )
  {
    v24 = GetProcessHeap();
    HeapFree(v24, 0, v15);
  }
  v17 = (char *)*((_QWORD *)this + 22);
  v18 = (__int64)(*((_QWORD *)this + 23) - (_QWORD)v17) >> 4;
  if ( v18 )
  {
    *((_QWORD *)this + 23) -= 16 * v18;
  }
  *((_QWORD *)this + 22) = 0LL;
  if ( v17 != (char *)this + 208 && v17 )
  {
    v25 = GetProcessHeap();
    HeapFree(v25, 0, v17);
  }
  v19 = *((_QWORD *)this + 21);
  if ( v19 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  v20 = (char *)*((_QWORD *)this + 14);
  v21 = (__int64)(*((_QWORD *)this + 15) - (_QWORD)v20) >> 3;
  if ( v21 )
  {
    *((_QWORD *)this + 15) -= 8 * v21;
  }
  *((_QWORD *)this + 14) = 0LL;
  if ( v20 != (char *)this + 136 && v20 )
  {
    v26 = GetProcessHeap();
    HeapFree(v26, 0, v20);
  }
  wil::com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>::~com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>((__int64 *)this + 13);
  wil::com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>::~com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>((__int64 *)this + 12);
  wil::com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>::~com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>((__int64 *)this + 11);
  v22 = *((_QWORD *)this + 10);
  if ( v22 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
  }
}
