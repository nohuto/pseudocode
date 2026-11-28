/*
 * XREFs of ?_RegisterForAutomationPropertyChanges@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@W4TreeScope@@@Z @ 0x18033CAC4
 * Callers:
 *     ?_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z @ 0x18033CCDC (-_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterForAutomationPropertyChanges(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        struct IUIAutomation *a2,
        struct IUIAutomationElement *a3,
        unsigned int a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v8 = ((__int64 (__fastcall *)(struct IUIAutomation *, struct IUIAutomationElement *, _QWORD, _QWORD, Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *, void *, int))a2->lpVtbl->AddPropertyChangedEventHandlerNativeArray)(
         a2,
         a3,
         a4,
         0LL,
         this,
         &unk_1804CC318,
         7);
  if ( v8 < 0 )
  {
    v9 = 642LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  v8 = ((__int64 (__fastcall *)(struct IUIAutomation *, struct IUIAutomationElement *, _QWORD, _QWORD, unsigned __int64))a2->lpVtbl->AddStructureChangedEventHandler)(
         a2,
         a3,
         a4,
         0LL,
         ((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
  if ( v8 < 0 )
  {
    v9 = 645LL;
    goto LABEL_3;
  }
  *((_DWORD *)this + 80) = GetCurrentThreadId();
  return 0LL;
}
