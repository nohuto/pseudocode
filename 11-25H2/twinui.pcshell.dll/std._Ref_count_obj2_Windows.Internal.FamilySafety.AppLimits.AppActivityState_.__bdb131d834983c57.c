/*
 * XREFs of std::_Ref_count_obj2_Windows::Internal::FamilySafety::AppLimits::AppActivityState_::_Ref_count_obj2_Windows::Internal::FamilySafety::AppLimits::AppActivityState__Windows::Internal::FamilySafety::AppLimits::IAppStateChangeNotification____lambda_3bd4a85394c415b9b4335a0ffeddd003___
 * Callers:
 *     std::make_shared_Windows::Internal::FamilySafety::AppLimits::AppActivityState_Windows::Internal::FamilySafety::AppLimits::IAppStateChangeNotification____lambda_3bd4a85394c415b9b4335a0ffeddd003___
 * Callees:
 *     ??0AppActivityState@AppLimits@FamilySafety@Internal@Windows@@QEAA@PEAUIAppStateChangeNotification@1234@V?$function@$$A6AXPEBGW4AppActivationIntent@AppLimits@FamilySafety@Internal@Windows@@@Z@std@@@Z
 */

__int64 __fastcall std::_Ref_count_obj2_Windows::Internal::FamilySafety::AppLimits::AppActivityState_::_Ref_count_obj2_Windows::Internal::FamilySafety::AppLimits::AppActivityState__Windows::Internal::FamilySafety::AppLimits::IAppStateChangeNotification____lambda_3bd4a85394c415b9b4335a0ffeddd003___(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  _QWORD v7[9]; // [rsp+20h] [rbp-48h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Windows::Internal::FamilySafety::AppLimits::AppActivityState>::`vftable';
  v7[0] = off_1807CF718;
  v4 = *a3;
  *a3 = 0LL;
  v5 = *a2;
  v7[1] = v4;
  v7[7] = v7;
  Windows::Internal::FamilySafety::AppLimits::AppActivityState::AppActivityState(a1 + 16, v5, (__int64)v7);
  return a1;
}
