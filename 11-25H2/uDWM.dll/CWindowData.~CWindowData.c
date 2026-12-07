/*
 * XREFs of ??1CWindowData@@QEAA@XZ
 * Callers:
 *     ??1CAutoRestoreAnimationWindowData@@QEAA@XZ
 *     ??_GCWindowData@@QEAAPEAXI@Z
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ??1?$_Hash@V?$_Umap_traits@T_LARGE_INTEGER@@PEAXV?$_Uhash_compare@T_LARGE_INTEGER@@U?$hash@T_LARGE_INTEGER@@@std@@U?$equal_to@T_LARGE_INTEGER@@@3@@std@@V?$allocator@U?$pair@$$CBT_LARGE_INTEGER@@PEAX@std@@@3@$0A@@std@@@std@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_342820152@@@details@wil@@QEAA_NXZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnWindowDataDeleted@CLivePreview@@QEAAXPEBVCWindowData@@@Z
 *     ?OnWindowDataDestroyed@CWindowList@@QEAAXPEAVCWindowData@@@Z
 */

void __fastcall CWindowData::~CWindowData(CWindowData *this)
{
  char *v2; // rcx
  __int64 ***v3; // rdi
  __int64 **i; // rbx

  v2 = (char *)*((_QWORD *)this + 2);
  if ( v2 != (char *)this + 876 )
  {
    DefaultHeap::Free(v2);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_342820152>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_342820152>::GetImpl'::`2'::impl)
    || (*((_BYTE *)this + 742) & 2) != 0 )
  {
    CLivePreview::OnWindowDataDeleted(
      *((const __m128i ***)CDesktopManager::s_pDesktopManagerInstance + 57),
      (const __m128i *)this);
  }
  CWindowList::OnWindowDataDestroyed(
    *((CDisplayAnimatedVisual ***)CDesktopManager::s_pDesktopManagerInstance + 53),
    this);
  v3 = (__int64 ***)*((_QWORD *)this + 85);
  for ( i = *v3; i != (__int64 **)v3; i = (__int64 **)*i )
  {
    CloseHandle(i[3]);
  }
  std::_Hash<std::_Umap_traits<_LARGE_INTEGER,void *,std::_Uhash_compare<_LARGE_INTEGER,std::hash<_LARGE_INTEGER>,std::equal_to<_LARGE_INTEGER>>,std::allocator<std::pair<_LARGE_INTEGER const,void *>>,0>>::~_Hash<std::_Umap_traits<_LARGE_INTEGER,void *,std::_Uhash_compare<_LARGE_INTEGER,std::hash<_LARGE_INTEGER>,std::equal_to<_LARGE_INTEGER>>,std::allocator<std::pair<_LARGE_INTEGER const,void *>>,0>>((__int64)this + 672);
  DynArrayImpl<0>::~DynArrayImpl<0>((void **)this + 76);
  DynArrayImpl<0>::~DynArrayImpl<0>((void **)this + 71);
  DynArrayImpl<0>::~DynArrayImpl<0>((void **)this + 67);
  DynArrayImpl<0>::~DynArrayImpl<0>((void **)this + 62);
}
