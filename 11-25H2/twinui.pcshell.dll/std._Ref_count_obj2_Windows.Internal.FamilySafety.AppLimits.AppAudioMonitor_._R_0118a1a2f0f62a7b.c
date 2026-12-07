/*
 * XREFs of std::_Ref_count_obj2_Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor_::_Ref_count_obj2_Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor___lambda_6c8c07a510b4378f9f2f15be3853cd2c___
 * Callers:
 *     std::make_shared_Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor__lambda_6c8c07a510b4378f9f2f15be3853cd2c___
 * Callees:
 *     ??0AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@QEAA@V?$function@$$A6AXV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z@std@@@Z
 */

__int64 __fastcall std::_Ref_count_obj2_Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor_::_Ref_count_obj2_Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor___lambda_6c8c07a510b4378f9f2f15be3853cd2c___(
        __int64 a1,
        __int64 *a2)
{
  __int64 v3; // rax
  __int64 v4; // rax
  _QWORD v6[9]; // [rsp+20h] [rbp-48h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor>::`vftable';
  v6[0] = off_1807CF6E8;
  v3 = *a2;
  *a2 = 0LL;
  v6[1] = v3;
  v4 = a2[1];
  a2[1] = 0LL;
  v6[2] = v4;
  v6[7] = v6;
  Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::AppAudioMonitor(a1 + 16, (__int64)v6);
  return a1;
}
