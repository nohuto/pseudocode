/*
 * XREFs of ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180059BB0
 * Callers:
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x180013990 (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 *     ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z @ 0x180014F48 (-GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV-$vector@V-$basic_string@G.c)
 *     ??0CursorRepresentationSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x180076D3C (--0CursorRepresentationSettings@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0TextFormattingSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800771C4 (--0TextFormattingSettings@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?InitializeConnectionTypeData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x180083020 (-InitializeConnectionTypeData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     _anonymous_namespace_::IsDriverSupportedByNarrator @ 0x18008A8E4 (_anonymous_namespace_--IsDriverSupportedByNarrator.c)
 *     ?GetActiveChannelIds@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x1800E2A08 (-GetActiveChannelIds@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$vector@V-$b.c)
 *     ??0CbsFeature@@QEAA@PEBUFeatureResult@@@Z @ 0x180139D30 (--0CbsFeature@@QEAA@PEBUFeatureResult@@@Z.c)
 *     _lambda_0c21c4d63fed7423a3052121ba639055_::operator() @ 0x18013AA6C (_lambda_0c21c4d63fed7423a3052121ba639055_--operator().c)
 *     ??$WstringContainerFromDelimitedString@V?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@G@Z @ 0x18029D6A8 (--$WstringContainerFromDelimitedString@V-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<std::wstring>::push_back(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 == *(_QWORD *)(a1 + 16) )
    return std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(a1, v3, a2);
  result = 0LL;
  *(_OWORD *)v3 = 0LL;
  *(_QWORD *)(v3 + 16) = 0LL;
  *(_QWORD *)(v3 + 24) = 0LL;
  *(_OWORD *)v3 = *(_OWORD *)a2;
  *(_OWORD *)(v3 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  *(_QWORD *)(a1 + 8) += 32LL;
  return result;
}
