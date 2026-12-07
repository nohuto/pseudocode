/*
 * XREFs of ??$_Emplace_back_internal@UNotification@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@@?$deque@UNotification@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@V?$allocator@UNotification@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@@std@@@std@@AEAAX$$QEAUNotification@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callers:
 *     ?Recalculate@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@AEAAXPEBGW4AppActivationIntent@2345@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z
 *     ?_Growmap@?$deque@UNotification@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@V?$allocator@UNotification@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@@std@@@std@@AEAAX_K@Z
 */

__int64 __fastcall std::deque<Windows::Internal::FamilySafety::AppLimits::AppActivityState::Notification>::_Emplace_back_internal<Windows::Internal::FamilySafety::AppLimits::AppActivityState::Notification>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rsi
  __int64 size_of; // rax
  __int64 v7; // rcx
  __int64 result; // rax

  if ( a1[2] <= (unsigned __int64)(a1[4] + 1LL) )
  {
    std::deque<Windows::Internal::FamilySafety::AppLimits::AppActivityState::Notification>::_Growmap(a1);
  }
  v4 = a1[2] - 1LL;
  a1[3] &= v4;
  v5 = v4 & (a1[4] + a1[3]);
  if ( !*(_QWORD *)(a1[1] + 8 * v5) )
  {
    size_of = std::_Get_size_of_n<40>(1uLL);
    *(_QWORD *)(a1[1] + 8 * v5) = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  }
  v7 = *(_QWORD *)(a1[1] + 8 * v5);
  *(_OWORD *)v7 = 0LL;
  *(_QWORD *)(v7 + 16) = 0LL;
  *(_QWORD *)(v7 + 24) = 0LL;
  *(_OWORD *)v7 = *(_OWORD *)a2;
  *(_OWORD *)(v7 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_DWORD *)(v7 + 32) = *(_DWORD *)(a2 + 32);
  result = *(unsigned int *)(a2 + 36);
  *(_DWORD *)(v7 + 36) = result;
  ++a1[4];
  return result;
}
