/*
 * XREFs of ??1CDisplayAnimatedVisual@@MEAA@XZ
 * Callers:
 *     ??1CDisplayBlackCurtainAnimatedVisual@@MEAA@XZ
 *     ??1CDisplayDisconnectAnimatedVisual@@MEAA@XZ
 *     ??1CDisplayDuplicateAnimatedVisual@@MEAA@XZ
 *     ??1CDisplayDuplicateToExtendAnimatedVisual@@MEAA@XZ
 *     ??1CDisplayExtendAnimatedVisual@@MEAA@XZ
 *     ??1CDisplayExtendToDuplicateAnimatedVisual@@MEAA@XZ
 *     ??1CDisplayMixedModeAnimatedVisual@@MEAA@XZ
 *     ??1CDisplaySecondaryOnlyAnimatedVisual@@MEAA@XZ
 *     ??1CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@MEAA@XZ
 *     ??1CDisplaySecondaryOnlyToExtendAnimatedVisual@@MEAA@XZ
 *     ??_ECDisplayAnimatedVisual@@MEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1?$_Tree@V?$_Tset_traits@PEAVCWindowData@@U?$less@PEAVCWindowData@@@std@@V?$allocator@PEAVCWindowData@@@3@$0A@@std@@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCDisplayChange@@U?$default_delete@VCDisplayChange@@@std@@@std@@QEAA@XZ
 *     ??1CRenderDataVisual@@MEAA@XZ
 */

void __fastcall CDisplayAnimatedVisual::~CDisplayAnimatedVisual(CDisplayAnimatedVisual *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CDisplayAnimatedVisual::`vftable'{for `CRenderDataVisual'};
  *((_QWORD *)this + 30) = &CDisplayExtendToDuplicateAnimatedVisual::`vftable'{for `IAnimationListener'};
  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)this + 47);
  std::_Tree<std::_Tset_traits<CWindowData *,std::less<CWindowData *>,std::allocator<CWindowData *>,0>>::~_Tree<std::_Tset_traits<CWindowData *,std::less<CWindowData *>,std::allocator<CWindowData *>,0>>((void **)this + 45);
  std::_Tree<std::_Tset_traits<CWindowData *,std::less<CWindowData *>,std::allocator<CWindowData *>,0>>::~_Tree<std::_Tset_traits<CWindowData *,std::less<CWindowData *>,std::allocator<CWindowData *>,0>>((void **)this + 43);
  v2 = (void *)*((_QWORD *)this + 36);
  if ( v2 )
  {
    std::_Deallocate<16,0>(
      v2,
      (const struct std::nothrow_t *)((*((_QWORD *)this + 38) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL));
    *((_QWORD *)this + 36) = 0LL;
    *((_QWORD *)this + 37) = 0LL;
    *((_QWORD *)this + 38) = 0LL;
  }
  std::unique_ptr<CDisplayChange>::~unique_ptr<CDisplayChange>((CDisplayChange **)this + 34);
  CRenderDataVisual::~CRenderDataVisual((void **)this);
}
