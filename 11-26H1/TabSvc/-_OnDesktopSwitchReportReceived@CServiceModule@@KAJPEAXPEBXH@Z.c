/*
 * XREFs of ?_OnDesktopSwitchReportReceived@CServiceModule@@KAJPEAXPEBXH@Z @ 0x180028810
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800149B8 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ??$_Emplace_back_internal@AEBUtagDESKTOP_SWITCH_REPORT@@@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@AEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z @ 0x180018E40 (--$_Emplace_back_internal@AEBUtagDESKTOP_SWITCH_REPORT@@@-$deque@UtagDESKTOP_SWITCH_REPORT@@V-$a.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180024FC4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CServiceModule::_OnDesktopSwitchReportReceived(void *a1, __int64 a2, int a3)
{
  void *v4; // rdx
  RTL_SRWLOCK *v6; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 && a3 >= 12 )
  {
    AcquireSRWLockExclusive(&stru_18004A358);
    v6 = &stru_18004A358;
    std::deque<tagDESKTOP_SWITCH_REPORT>::_Emplace_back_internal<tagDESKTOP_SWITCH_REPORT const &>(qword_18004A360, a2);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v6);
    wil::details::SetEvent((wil::details *)qword_18004A348, v4);
  }
  return 0LL;
}
