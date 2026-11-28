/*
 * XREFs of ??1?$unique_ptr@UIFeatureConfigurationsManager@FeatureConfiguration@Flighting@Internal@Windows@@Urelease_delete@tlx@@@utl@@QEAA@XZ @ 0x1802E7494
 * Callers:
 *     ?UtilGetFeatureConfigurations@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1800F34C0 (-UtilGetFeatureConfigurations@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@.c)
 *     ?UtilIsEdu@@YAJPEAK@Z @ 0x180134D14 (-UtilIsEdu@@YAJPEAK@Z.c)
 *     ?UtilGetFlightIdString@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x180170354 (-UtilGetFlightIdString@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@@.c)
 *     ?UtilGetFlightInfo@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@0@Z @ 0x1801705D0 (-UtilGetFlightInfo@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@0@Z.c)
 *     _UtilGetFeatureConfigurations_::_1_::dtor$1 @ 0x18035D1EE (_UtilGetFeatureConfigurations_--_1_--dtor$1.c)
 *     _UtilIsEdu_::_1_::dtor$1 @ 0x18035F3A3 (_UtilIsEdu_--_1_--dtor$1.c)
 *     _UtilGetFlightInfo_::_1_::dtor$3 @ 0x1803777FD (_UtilGetFlightInfo_--_1_--dtor$3.c)
 *     _UtilGetFlightIdString_::_1_::dtor$2 @ 0x18037780F (_UtilGetFlightIdString_--_1_--dtor$2.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
