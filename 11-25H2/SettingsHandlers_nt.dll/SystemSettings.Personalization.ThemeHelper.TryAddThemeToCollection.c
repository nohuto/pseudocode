/*
 * XREFs of ?TryAddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAA_NAEBV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z
 * Callers:
 *     ?AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@HHH@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61797375@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

bool __fastcall SystemSettings::Personalization::ThemeHelper::TryAddThemeToCollection(
        wil::details *a1,
        RTL_SRWLOCK **a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v6; // rsi
  RTL_SRWLOCK *v7; // rbx
  RTL_SRWLOCK *v8; // rdi
  unsigned int Ptr; // ebp
  RTL_SRWLOCK *v10; // rdx
  signed __int64 v11; // rax
  signed __int64 v12; // rtt
  int v13; // eax
  RTL_SRWLOCK *v14; // rsi
  RTL_SRWLOCK *v15; // rbx
  RTL_SRWLOCK *v16; // rdi
  unsigned int v17; // esi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v20; // [rsp+58h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61797375>::__private_IsEnabled(a1);
  v6 = *a2;
  v7 = *a2 + 16;
  v8 = *a2 + 17;
  if ( LODWORD(v7->Ptr) == 1 )
  {
    if ( SLODWORD(v8->Ptr) >= 0 )
    {
      ++LODWORD(v8->Ptr);
    }
  }
  else
  {
    AcquireSRWLockShared(*a2 + 17);
  }
  Ptr = (unsigned int)v6[12].Ptr;
  if ( v7 )
  {
    if ( LODWORD(v7->Ptr) == 1 )
    {
      --LODWORD(v8->Ptr);
    }
    else
    {
      ReleaseSRWLockShared(v8);
    }
  }
  v10 = *a2;
  v20 = v10;
  if ( v10 )
  {
    v11 = (signed __int64)v10[11].Ptr;
    while ( v11 >= 0 )
    {
      if ( (_DWORD)v11 != 0x7FFFFFFF )
      {
        v12 = v11;
        v11 = _InterlockedCompareExchange64((volatile signed __int64 *)&v10[11], v11 + 1, v11);
        if ( v12 != v11 )
        {
          continue;
        }
      }
      goto LABEL_16;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference(
      (Microsoft::WRL::Details *)(2 * v11 + 16),
      (volatile int *)v10);
  }
LABEL_16:
  v13 = SystemSettings::Personalization::ThemeHelper::AddThemeToCollection((__int64)a1, &v20, a3);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      347LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v13);
  }
  v14 = *a2;
  v15 = *a2 + 16;
  v16 = *a2 + 17;
  if ( LODWORD(v15->Ptr) == 1 )
  {
    if ( SLODWORD(v16->Ptr) >= 0 )
    {
      ++LODWORD(v16->Ptr);
    }
  }
  else
  {
    AcquireSRWLockShared(*a2 + 17);
  }
  v17 = (unsigned int)v14[12].Ptr;
  if ( v15 )
  {
    if ( LODWORD(v15->Ptr) == 1 )
    {
      --LODWORD(v16->Ptr);
    }
    else
    {
      ReleaseSRWLockShared(v16);
    }
  }
  return v17 > Ptr;
}
