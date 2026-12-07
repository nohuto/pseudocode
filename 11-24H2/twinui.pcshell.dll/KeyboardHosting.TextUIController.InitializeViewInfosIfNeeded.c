/*
 * XREFs of ?InitializeViewInfosIfNeeded@TextUIController@KeyboardHosting@@QEAAJXZ
 * Callers:
 *     ?InitializeViewInfosIfNeeded@TouchKeyboardExperienceManager2@@UEAAJXZ
 * Callees:
 *     ??1?$vector@V?$shared_ptr@U?$_Task_impl@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@details@Concurrency@@@std@@@2@@std@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InitializeViewInfosIfNeeded@TextUIViewRegistry@KeyboardHosting@@QEAAJXZ
 *     ?OnUWPViewCreated@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SnapshotViewInfos@TextUIViewRegistry@KeyboardHosting@@QEAA?AV?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@XZ
 */

__int64 __fastcall KeyboardHosting::TextUIController::InitializeViewInfosIfNeeded(
        KeyboardHosting::TextUIController *this)
{
  RTL_SRWLOCK *v2; // rcx
  const char *v3; // r9
  __int64 result; // rax
  int v5; // eax
  unsigned int v6; // ebx
  struct KeyboardHosting::TextUIViewInfo **Ptr; // rsi
  struct KeyboardHosting::TextUIViewInfo **i; // rbx
  int v9; // eax
  RTL_SRWLOCK v10[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
    v2 = (RTL_SRWLOCK *)*((_QWORD *)this + 12);
    if ( v2 )
    {
      v5 = KeyboardHosting::TextUIViewRegistry::InitializeViewInfosIfNeeded(v2);
      v6 = v5;
      if ( v5 >= 0 )
      {
        KeyboardHosting::TextUIViewRegistry::SnapshotViewInfos(*((_QWORD *)this + 12), v10);
        Ptr = (struct KeyboardHosting::TextUIViewInfo **)v10[1].Ptr;
        for ( i = (struct KeyboardHosting::TextUIViewInfo **)v10[0].Ptr; i != Ptr; i += 2 )
        {
          v9 = KeyboardHosting::TextUIController::OnUWPViewCreated(this, *i);
          if ( v9 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              483LL,
              (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
              (const char *)(unsigned int)v9);
          }
        }
        std::vector<std::shared_ptr<Concurrency::details::_Task_impl<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>>>::~vector<std::shared_ptr<Concurrency::details::_Task_impl<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>>>((__int64)v10);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          478LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
          (const char *)(unsigned int)v5);
        result = v6;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        476LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)0x8007139FLL);
      result = 2147947423LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1E7,
                           (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
                           v3);
  }
  return result;
}
