/*
 * XREFs of ??1CBrush@@MEAA@XZ
 * Callers:
 *     ??1?$CCompositionMagnifierBrushGeneratedT@VCCompositionMagnifierBrush@@VCBrush@@@@UEAA@XZ
 *     ??1?$CEffectBrushGeneratedT@VCEffectBrush@@VCBrush@@@@MEAA@XZ
 *     ??1?$CGradientBrushGeneratedT@VCGradientBrush@@VCBrush@@@@MEAA@XZ
 *     ??1?$CSurfaceBrushGeneratedT@VCSurfaceBrush@@VCBrush@@@@MEAA@XZ
 *     ??1CMaskBrush@@MEAA@XZ
 *     ??1CNineGridBrush@@MEAA@XZ
 *     ??_ECColorBrush@@MEAAPEAXI@Z
 *     ??_GCWindowBackdropBrush@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@MEAA@XZ
 *     ??1?$vector_facade@PEAVCResource@@V?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@@detail@@QEAA@XZ
 *     ??1CAnimationDependencies@@QEAA@XZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CBrush::~CBrush(CBrush *this)
{
  __int64 v1; // rdi
  __int64 v3; // rcx

  v1 = *((_QWORD *)this + 10);
  if ( v1 )
  {
    *(_DWORD *)(v1 + 40) = 0;
    DynArrayImpl<0>::ShrinkToSize(v1 + 16, 0x18u);
    *(_BYTE *)(v1 + 200) = 1;
  }
  v3 = *((_QWORD *)this + 10);
  if ( v3 )
  {
    *((_QWORD *)this + 10) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  }
  CAnimationDependencies::~CAnimationDependencies((CSparseAnimationDependencySet **)this + 6);
  detail::vector_facade<CResource *,detail::pointer_buffer_impl<CResource *,0>>::~vector_facade<CResource *,detail::pointer_buffer_impl<CResource *,0>>((__int64 *)this + 4);
  CMILCOMBaseWeakRefSource<CResourceDeleter>::~CMILCOMBaseWeakRefSource<CResourceDeleter>((__int64)this);
}
