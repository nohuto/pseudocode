/*
 * XREFs of ?LoadCollectionsForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@00@Z
 * Callers:
 *     ?ReloadCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangMitigation@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Clear_and_reserve_geometric@?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@AEAAX_K@Z
 *     ?LoadCollectionTypesForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@00AEBV?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::LoadCollectionsForReloadCollectionHangMitigation(
        RTL_SRWLOCK *a1,
        volatile signed __int64 **a2,
        volatile signed __int64 **a3,
        volatile signed __int64 **a4)
{
  _QWORD *Ptr; // rcx
  _QWORD *v9; // rbx
  _QWORD *v10; // rax
  unsigned __int64 v11; // rdi
  _DWORD *v12; // rcx
  _DWORD *k; // rcx
  _DWORD *j; // rdx
  unsigned __int64 v15; // r8
  int CollectionTypesForReloadCollectionHangMitigation; // eax
  const char *v17; // r9
  unsigned int v18; // ebx
  __int64 result; // rax
  unsigned __int64 i; // rdi
  int v21[4]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v22; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangMitigation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangMitigation>::GetImpl'::`2'::impl);
  *(_OWORD *)v21 = 0LL;
  v22 = 0LL;
  AcquireSRWLockShared(a1 + 110);
  Ptr = a1[112].Ptr;
  v9 = (_QWORD *)*Ptr;
  v10 = (_QWORD *)*Ptr;
  v11 = 0LL;
  while ( v10 != Ptr )
  {
    ++v11;
    v10 = (_QWORD *)*v10;
  }
  try
  {
    v12 = *(_DWORD **)v21;
    if ( v11 <= (v22 - *(_QWORD *)v21) >> 2 )
    {
      j = *(_DWORD **)&v21[2];
      v15 = (__int64)(*(_QWORD *)&v21[2] - *(_QWORD *)v21) >> 2;
      if ( v11 > v15 )
      {
        while ( v12 != j )
        {
          *v12++ = *((_DWORD *)v9 + 4);
          v9 = (_QWORD *)*v9;
          j = *(_DWORD **)&v21[2];
        }
        for ( i = v11 - v15; i; --i )
        {
          *j++ = *((_DWORD *)v9 + 4);
          v9 = (_QWORD *)*v9;
        }
      }
      else
      {
        for ( j = (_DWORD *)(*(_QWORD *)v21 + 4 * v11); v11; --v11 )
        {
          *v12++ = *((_DWORD *)v9 + 4);
          v9 = (_QWORD *)*v9;
        }
      }
      *(_QWORD *)&v21[2] = j;
    }
    else
    {
      std::vector<enum SystemSettings::Personalization::ThemeCollectionType>::_Clear_and_reserve_geometric(
        (__int64)v21,
        v11);
      for ( k = *(_DWORD **)v21; v11; --v11 )
      {
        *k++ = *((_DWORD *)v9 + 4);
        v9 = (_QWORD *)*v9;
      }
      *(_QWORD *)&v21[2] = k;
    }
    if ( a1 != (RTL_SRWLOCK *)-880LL )
    {
      ReleaseSRWLockShared(a1 + 110);
    }
    CollectionTypesForReloadCollectionHangMitigation = SystemSettings::Personalization::ThemeHelper::LoadCollectionTypesForReloadCollectionHangMitigation(
                                                         (SystemSettings::Personalization::ThemeHelper *)a1,
                                                         a2,
                                                         a3,
                                                         a4,
                                                         (__int64)v21);
    v18 = CollectionTypesForReloadCollectionHangMitigation;
    if ( CollectionTypesForReloadCollectionHangMitigation >= 0 )
    {
      if ( *(_QWORD *)v21 )
      {
        std::_Deallocate<16,0>(*(void **)v21, (v22 - *(_QWORD *)v21) & 0xFFFFFFFFFFFFFFFCuLL);
      }
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1240LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)CollectionTypesForReloadCollectionHangMitigation);
      if ( *(_QWORD *)v21 )
      {
        std::_Deallocate<16,0>(*(void **)v21, (v22 - *(_QWORD *)v21) & 0xFFFFFFFFFFFFFFFCuLL);
      }
      result = v18;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4DA,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
                           v17);
  }
  return result;
}
