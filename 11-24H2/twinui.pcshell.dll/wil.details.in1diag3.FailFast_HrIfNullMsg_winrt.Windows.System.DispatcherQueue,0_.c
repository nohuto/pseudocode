/*
 * XREFs of ??$FailFast_HrIfNullMsg@UDispatcherQueue@System@Windows@winrt@@$0A@@in1diag3@details@wil@@YAXPEAXIPEBDJAEBUDispatcherQueue@System@Windows@winrt@@1ZZ
 * Callers:
 *     ??$?0AEAV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@AEAPEAUHHOOK__@@UDispatcherQueue@System@Windows@winrt@@@?$_Ref_count_obj2@VVirtualDesktopSwitcherHookData@@@std@@QEAA@AEAV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@AEAPEAUHHOOK__@@$$QEAUDispatcherQueue@System@Windows@winrt@@@Z
 * Callees:
 *     ??$ReportFailure_HrMsg@$02@details@wil@@YAXPEAXIPEBD110J1PEAD@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 */

// Hidden C++ exception states: #wind=1
char __fastcall wil::details::in1diag3::FailFast_HrIfNullMsg<winrt::Windows::System::DispatcherQueue,0>(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        wil::details *a4,
        void (__fastcall ****a5)(_QWORD, __int64 *, __int64 *),
        __int64 a6,
        __int64 a7)
{
  int v7; // ebx
  char result; // al
  __int64 v12; // r9
  int v13; // [rsp+20h] [rbp-68h]
  wil::details *v14; // [rsp+30h] [rbp-58h]
  _QWORD v15[7]; // [rsp+50h] [rbp-38h] BYREF
  __int64 retaddr; // [rsp+88h] [rbp+0h]

  v7 = (int)a4;
  v15[0] = 0LL;
  result = winrt::Windows::Foundation::operator==(a5, v15);
  if ( result )
  {
    LODWORD(v14) = v7;
    wil::details::ReportFailure_HrMsg<3>(a1, a2, a3, v12, v13, retaddr, v14, a6, (__int64)&a7);
  }
  return result;
}
