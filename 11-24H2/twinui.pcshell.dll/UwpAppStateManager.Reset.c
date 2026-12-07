/*
 * XREFs of ?Reset@UwpAppStateManager@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UTerminationCorrelation@UwpAppStateManager@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UTerminationCorrelation@UwpAppStateManager@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UTerminationCorrelation@UwpAppStateManager@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UTerminationCorrelation@UwpAppStateManager@@@std@@PEAX@1@@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VUwpAppPackageInfo@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VUwpAppPackageInfo@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VUwpAppPackageInfo@@@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VUwpAppPackageInfo@@@2@@std@@PEAX@1@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63936355@@@details@wil@@QEAA_NXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall UwpAppStateManager::Reset(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  void ***Ptr; // rbx
  void ***v4; // rbx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  wil::AcquireSRWLockExclusive(&v5, this + 7);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl) )
  {
    v2 = this + 10;
    Ptr = (void ***)this[10].Ptr;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<UwpAppPackageInfo>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<UwpAppPackageInfo>>,void *>>>(
      (__int64)&this[10],
      (__int64)&this[10],
      Ptr[1]);
  }
  else
  {
    v2 = this + 8;
    Ptr = (void ***)this[8].Ptr;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<UwpAppPackageInfo>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<UwpAppPackageInfo>>,void *>>>(
      (__int64)&this[8],
      (__int64)&this[8],
      Ptr[1]);
  }
  Ptr[1] = (void **)Ptr;
  *Ptr = (void **)Ptr;
  Ptr[2] = (void **)Ptr;
  v2[1].Ptr = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63936355>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63936355>::GetImpl'::`2'::impl) )
  {
    v4 = (void ***)this[12].Ptr;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,UwpAppStateManager::TerminationCorrelation>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,UwpAppStateManager::TerminationCorrelation>,void *>>>(
      (__int64)&this[12],
      (__int64)&this[12],
      v4[1]);
    v4[1] = (void **)v4;
    *v4 = (void **)v4;
    v4[2] = (void **)v4;
    this[13].Ptr = 0LL;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v5);
}
