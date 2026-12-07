/*
 * XREFs of ?GetVoicePackageLanguages@AddVoicesSingleton@Speech@SystemSettings@@QEAA?BV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@_N@Z
 * Callers:
 *     ?DownloadableVoicesCollection@DownloadVoicesHelper@Speech@SystemSettings@@SAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?InstalledVoiceCollection@DownloadVoicesHelper@Speech@SystemSettings@@SAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$_Emplace_back_with_unused_capacity@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z
 *     ??$_Emplace_reallocate@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEBV21@@Z
 *     ?IsPackageInState@AddVoicesSingleton@Speech@SystemSettings@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadState@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall SystemSettings::Speech::AddVoicesSingleton::GetVoicePackageLanguages(
        __int64 a1,
        __int64 *a2,
        char a3)
{
  __int64 v5; // rdi
  __int64 v6; // rsi
  bool IsPackageInState; // al
  __int64 v8; // rdx

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v5 = qword_1803A7048;
  v6 = xmmword_1803A7050;
  while ( v5 != v6 )
  {
    IsPackageInState = SystemSettings::Speech::AddVoicesSingleton::IsPackageInState(
                         (__int64)&SystemSettings::Speech::g_AddVoicesSingleton,
                         v5,
                         0);
    if ( a3 )
    {
      if ( !IsPackageInState )
      {
        goto LABEL_6;
      }
    }
    else if ( IsPackageInState )
    {
      goto LABEL_6;
    }
    v8 = a2[1];
    if ( v8 == a2[2] )
    {
      std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(a2, v8, v5);
    }
    else
    {
      std::vector<std::wstring>::_Emplace_back_with_unused_capacity<std::wstring const &>((__int64)a2, v5);
    }
LABEL_6:
    v5 += 32LL;
  }
  return a2;
}
