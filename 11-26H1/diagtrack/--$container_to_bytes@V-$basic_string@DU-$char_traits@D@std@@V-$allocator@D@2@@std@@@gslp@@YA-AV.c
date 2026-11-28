/*
 * XREFs of ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18010963C
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x180119BB8 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ?UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180121FA0 (-UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetSerializedMonitoredEventCounts@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@5@@Z @ 0x180175AE8 (-GetSerializedMonitoredEventCounts@SqliteTable@Diagnostics@Microsoft@@AEAA-AV-$vector@W4byte@gsl.c)
 *     ?DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x180244364 (-DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DoCaptureState@AggregatedEventManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802ECA10 (-DoCaptureState@AggregatedEventManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180108100 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180108130 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 */

_QWORD *__fastcall gslp::container_to_bytes<std::string>(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = a2;
  v4 = a2[2];
  if ( v2[3] > 0xFuLL )
    v2 = (_QWORD *)*v2;
  gsl::details::extent_type<-1>::extent_type<-1>(v8, v4);
  v6 = v8[0];
  if ( v8[0] == -1 )
    goto LABEL_7;
  if ( !v2 )
    goto LABEL_8;
  while ( v6 == -1 )
  {
    do
    {
LABEL_7:
      _o_terminate(v5);
      __debugbreak();
LABEL_8:
      ;
    }
    while ( v6 );
  }
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    a1,
    (__int64)v2,
    v6);
  return a1;
}
