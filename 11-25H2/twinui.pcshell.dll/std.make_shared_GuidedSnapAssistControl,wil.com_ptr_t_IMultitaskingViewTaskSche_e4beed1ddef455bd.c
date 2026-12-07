/*
 * XREFs of ??$make_shared@VGuidedSnapAssistControl@@AEBV?$com_ptr_t@UIMultitaskingViewTaskScheduler@@Uerr_exception_policy@wil@@@wil@@PEAVCSnapAssistControllerBase@@@std@@YA?AV?$shared_ptr@VGuidedSnapAssistControl@@@0@AEBV?$com_ptr_t@UIMultitaskingViewTaskScheduler@@Uerr_exception_policy@wil@@@wil@@$$QEAPEAVCSnapAssistControllerBase@@@Z
 * Callers:
 *     ?Initialize@CSnapAssistControllerBase@@UEAAJAEBUSnapAssistControllerInitParams@@@Z
 * Callees:
 *     ??$_Set_ptr_rep_and_enable_shared@VGuidedSnapAssistControl@@@?$shared_ptr@VGuidedSnapAssistControl@@@std@@AEAAXQEAVGuidedSnapAssistControl@@QEAV_Ref_count_base@1@@Z
 *     ??0GuidedSnapAssistControl@@QEAA@AEBV?$com_ptr_t@UIMultitaskingViewTaskScheduler@@Uerr_exception_policy@wil@@@wil@@PEAUISnapAssistCallback@@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<GuidedSnapAssistControl,wil::com_ptr_t<IMultitaskingViewTaskScheduler,wil::err_exception_policy> const &,CSnapAssistControllerBase *>(
        _QWORD *a1,
        __int64 *a2,
        _QWORD *a3)
{
  __int64 v6; // r9
  _DWORD *v8; // [rsp+50h] [rbp+8h]

  v8 = operator new(72LL);
  *(_OWORD *)v8 = 0LL;
  v8[2] = 1;
  v8[3] = 1;
  *(_QWORD *)v8 = &std::_Ref_count_obj2<GuidedSnapAssistControl>::`vftable';
  GuidedSnapAssistControl::GuidedSnapAssistControl(
    (__int64)(v8 + 4),
    a2,
    (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))((*a3 + 16LL) & -(__int64)(*a3 != 0LL)),
    v6);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<GuidedSnapAssistControl>::_Set_ptr_rep_and_enable_shared<GuidedSnapAssistControl>(
    a1,
    (_QWORD *)v8 + 2,
    (__int64)v8);
  return a1;
}
