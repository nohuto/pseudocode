/*
 * XREFs of ?LoadCollectionsForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@00@Z @ 0x18004CDA4
 * Callers:
 *     ?ReloadCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18016BF70 (-ReloadCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?LoadCollectionTypesForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@00AEBV?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@@Z @ 0x18004CF88 (-LoadCollectionTypesForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangMitigation@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18004D45C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangM.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Clear_and_reserve_geometric@?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@AEAAX_K@Z @ 0x1800586C0 (-_Clear_and_reserve_geometric@-$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V-$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::LoadCollectionsForReloadCollectionHangMitigation(
        RTL_SRWLOCK *a1,
        int a2,
        int a3,
        int a4)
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
  int v21; // [rsp+20h] [rbp-58h]
  int v22[4]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v23; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangMitigation>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangMitigation>::GetImpl'::`2'::impl);
  *(_OWORD *)v22 = 0LL;
  v23 = 0LL;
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
    v12 = *(_DWORD **)v22;
    if ( v11 <= (v23 - *(_QWORD *)v22) >> 2 )
    {
      j = *(_DWORD **)&v22[2];
      v15 = (__int64)(*(_QWORD *)&v22[2] - *(_QWORD *)v22) >> 2;
      if ( v11 > v15 )
      {
        while ( v12 != j )
        {
          *v12++ = *((_DWORD *)v9 + 4);
          v9 = (_QWORD *)*v9;
          j = *(_DWORD **)&v22[2];
        }
        for ( i = v11 - v15; i; --i )
        {
          *j++ = *((_DWORD *)v9 + 4);
          v9 = (_QWORD *)*v9;
        }
      }
      else
      {
        for ( j = (_DWORD *)(*(_QWORD *)v22 + 4 * v11); v11; --v11 )
        {
          *v12++ = *((_DWORD *)v9 + 4);
          v9 = (_QWORD *)*v9;
        }
      }
      *(_QWORD *)&v22[2] = j;
    }
    else
    {
      std::vector<enum SystemSettings::Personalization::ThemeCollectionType>::_Clear_and_reserve_geometric(v22, v11);
      for ( k = *(_DWORD **)v22; v11; --v11 )
      {
        *k++ = *((_DWORD *)v9 + 4);
        v9 = (_QWORD *)*v9;
      }
      *(_QWORD *)&v22[2] = k;
    }
    if ( a1 != (RTL_SRWLOCK *)-880LL )
      ReleaseSRWLockShared(a1 + 110);
    CollectionTypesForReloadCollectionHangMitigation = SystemSettings::Personalization::ThemeHelper::LoadCollectionTypesForReloadCollectionHangMitigation(
                                                         (_DWORD)a1,
                                                         a2,
                                                         a3,
                                                         a4,
                                                         (__int64)v22);
    v18 = CollectionTypesForReloadCollectionHangMitigation;
    if ( CollectionTypesForReloadCollectionHangMitigation >= 0 )
    {
      if ( *(_QWORD *)v22 )
        std::_Deallocate<16,0>(*(void **)v22, (v23 - *(_QWORD *)v22) & 0xFFFFFFFFFFFFFFFCuLL);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4D8,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)CollectionTypesForReloadCollectionHangMitigation,
        v21);
      if ( *(_QWORD *)v22 )
        std::_Deallocate<16,0>(*(void **)v22, (v23 - *(_QWORD *)v22) & 0xFFFFFFFFFFFFFFFCuLL);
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
