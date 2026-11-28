/*
 * XREFs of ?GetTicketTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x18013A0C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??$?9_WU?$char_traits@_W@std@@@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x1800BBD9C (--$-9_WU-$char_traits@_W@std@@@std@@YA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@0@0@Z.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ @ 0x18013A420 (-GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18013A900 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::AsimovEndpointConfig::GetTicketTargetUrl(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 a3)
{
  __int64 v3; // rbx
  struct Microsoft::Diagnostics::EnterpriseData *EnterpriseData; // rax
  struct Microsoft::Diagnostics::EnterpriseData *v8; // rax
  __int64 *v9; // rdx
  _Mtx_t v10; // [rsp+28h] [rbp-50h] BYREF
  char v11; // [rsp+30h] [rbp-48h]
  __m128i v12; // [rsp+40h] [rbp-38h] BYREF
  __int128 v13; // [rsp+50h] [rbp-28h] BYREF
  __int64 v14; // [rsp+60h] [rbp-18h] BYREF

  v3 = a3;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v10, a1 + 8);
  if ( *(_QWORD *)(a1 + 120) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DpswOneSettingsControl>::__private_IsEnabledPreCheck(&`wil::Feature<__WilFeatureTraits_Feature_DpswOneSettingsControl>::GetImpl'::`2'::impl);
    EnterpriseData = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    if ( std::_Atomic_storage<bool,1>::load((__int64)EnterpriseData + 856) )
    {
      v8 = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      if ( std::_Atomic_storage<bool,1>::load((__int64)v8 + 864) )
      {
        v12 = *(__m128i *)&Microsoft::Diagnostics::AsimovEndpointConfig::k_sandboxRegion;
        v13 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 128), &v14);
        if ( std::operator!=<wchar_t,std::char_traits<wchar_t>>(&v13, &v12) )
        {
          std::wstring::wstring((__int64)a2, &Microsoft::Diagnostics::AsimovEndpointConfig::k_defaultUploadTicketTarget);
          std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v10);
          return a2;
        }
      }
    }
    std::wstring::wstring((__int64)a2, (_QWORD *)((v3 << 6) + *(_QWORD *)(a1 + 120) + 32LL));
  }
  else
  {
    *(_OWORD *)a2 = 0LL;
    a2[2] = 0LL;
    a2[3] = 0LL;
    v9 = &qword_180487808;
    if ( (unsigned __int64)qword_180487820 > 7 )
      v9 = (__int64 *)qword_180487808;
    std::wstring::_Construct<2,wchar_t const *>(a2, v9, qword_180487818);
  }
  if ( v11 )
    _Mtx_unlock(v10);
  return a2;
}
