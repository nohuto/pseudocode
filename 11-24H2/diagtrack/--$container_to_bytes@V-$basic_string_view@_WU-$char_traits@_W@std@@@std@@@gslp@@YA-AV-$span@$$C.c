/*
 * XREFs of ??$container_to_bytes@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180016504
 * Callers:
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800231F4 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::GetXuidsString_::_2_::_lambda_1_::operator() @ 0x180075678 (_Microsoft--Diagnostics--AsimovSharedPartAState--GetXuidsString_--_2_--_lambda_1_--operator().c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x18016031C (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?DoCaptureState@AggregatedEventManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802C3E80 (-DoCaptureState@AggregatedEventManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802DAEDC (-SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?SetExpandString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x18032D2C0 (-SetExpandString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180016578 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800BC4F8 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 */

__int64 __fastcall gslp::container_to_bytes<std::wstring_view>(__int64 a1, __int64 *a2)
{
  __int64 v2; // rbx
  unsigned __int64 v4; // r8
  unsigned __int64 v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a2;
  gsl::details::extent_type<-1>::extent_type<-1>(v6, a2[1]);
  v4 = v6[0];
  if ( v6[0] != -1LL && (v2 || !v6[0]) )
    goto LABEL_5;
  do
  {
    _o_terminate();
    __debugbreak();
LABEL_5:
    ;
  }
  while ( v4 >= 0x7FFFFFFFFFFFFFFFLL );
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    a1,
    v2);
  return a1;
}
