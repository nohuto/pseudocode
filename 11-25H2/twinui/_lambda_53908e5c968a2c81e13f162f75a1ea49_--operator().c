/*
 * XREFs of _lambda_53908e5c968a2c81e13f162f75a1ea49_::operator() @ 0x180265A48
 * Callers:
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x18003E7B8 (-_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     wil::details::ScopeExitFn__lambda_53908e5c968a2c81e13f162f75a1ea49___::_ScopeExitFn__lambda_53908e5c968a2c81e13f162f75a1ea49___ @ 0x18010F124 (wil--details--ScopeExitFn__lambda_53908e5c968a2c81e13f162f75a1ea49___--_ScopeExitFn__lambda_5390.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x18003EFFC (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18003F9D8 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x180041148 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z @ 0x18026D78C (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x18026DFB8 (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall lambda_53908e5c968a2c81e13f162f75a1ea49_::operator()(ModalWindowExperienceManager **a1)
{
  int v2; // eax
  __int64 v3; // rcx
  ModalWindowExperienceManager **v4; // rbx
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // rcx
  ModalExperienceManagerTelemetry *v8; // rcx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)*a1 + 344LL))(*(_QWORD *)*a1, 0LL);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x800,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  v4 = a1 + 2;
  v5 = *(_QWORD *)a1[1];
  if ( v5 )
  {
    v6 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(
           ((unsigned __int64)*v4 + 120) & -(__int64)(*v4 != 0LL),
           v5,
           0LL);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x806,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
  }
  if ( ModalExperienceManagerTelemetry::IsEnabled(v3) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v7,
      (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugMsg_(
      v8,
      (ModalExperienceManagerTelemetry *)L"ViewCreated handling failed. Dismissing view.");
  }
  v9 = ModalWindowExperienceManager::_DismissViewAndRemoveExperience(*v4, *(struct EventRegistrationToken *)a1[3]);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x809,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v9);
}
