/*
 * XREFs of ??1?$deque@UNotification@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@V?$allocator@UNotification@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1AppActivityState@AppLimits@FamilySafety@Internal@Windows@@QEAA@XZ
 *     _Windows::Internal::FamilySafety::AppLimits::AppActivityState::AppActivityState_::_1_::dtor$6
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?_Tidy@?$deque@UNotification@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@V?$allocator@UNotification@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@@std@@@std@@AEAAXXZ
 */

void __fastcall std::deque<Windows::Internal::FamilySafety::AppLimits::AppActivityState::Notification>::~deque<Windows::Internal::FamilySafety::AppLimits::AppActivityState::Notification>(
        void **a1)
{
  void *v2; // rcx

  std::deque<Windows::Internal::FamilySafety::AppLimits::AppActivityState::Notification>::_Tidy((__int64)a1);
  v2 = *a1;
  *a1 = 0LL;
  std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)0x10);
}
