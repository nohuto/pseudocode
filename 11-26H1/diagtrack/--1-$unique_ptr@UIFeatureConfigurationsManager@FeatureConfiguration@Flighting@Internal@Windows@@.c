/*
 * XREFs of ??1?$unique_ptr@UIFeatureConfigurationsManager@FeatureConfiguration@Flighting@Internal@Windows@@Urelease_delete@tlx@@@utl@@QEAA@XZ @ 0x1801DB6C8
 * Callers:
 *     ?UtilGetFeatureConfigurations@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1801382D0 (-UtilGetFeatureConfigurations@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@.c)
 *     ?UtilIsEdu@@YAJPEAK@Z @ 0x18017EBC4 (-UtilIsEdu@@YAJPEAK@Z.c)
 *     ?UtilGetFlightIdString@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1801C0D90 (-UtilGetFlightIdString@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@@.c)
 *     _UtilGetFlightInfo_::_1_::dtor$3 @ 0x180372D85 (_UtilGetFlightInfo_--_1_--dtor$3.c)
 *     _UtilIsEdu_::_1_::dtor$1 @ 0x180372E6F (_UtilIsEdu_--_1_--dtor$1.c)
 *     _UtilGetFlightIdString_::_1_::dtor$1 @ 0x180389ADD (_UtilGetFlightIdString_--_1_--dtor$1.c)
 *     _UtilGetFlightIdString_::_1_::dtor$2 @ 0x180389AEF (_UtilGetFlightIdString_--_1_--dtor$2.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall utl::unique_ptr<Windows::Internal::Flighting::FeatureConfiguration::IFeatureConfigurationsManager,tlx::release_delete>::~unique_ptr<Windows::Internal::Flighting::FeatureConfiguration::IFeatureConfigurationsManager,tlx::release_delete>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
