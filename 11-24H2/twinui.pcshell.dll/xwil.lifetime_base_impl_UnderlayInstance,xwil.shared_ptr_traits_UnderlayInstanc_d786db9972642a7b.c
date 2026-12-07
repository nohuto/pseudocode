/*
 * XREFs of ??1ShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@QEAA@XZ
 * Callers:
 *     ??1?$_Task_completion_event_impl@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@details@Concurrency@@QEAA@XZ
 *     ??1?$_Task_impl@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@details@Concurrency@@UEAA@XZ
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@details@Concurrency@@QEAAXVShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Z
 *     ?set@?$task_completion_event@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@QEBA_NVShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Z
 *     _Concurrency::details::_Task_impl_xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::ShutdownLockScopeRelease_::_FinalizeAndRunContinuations_::_1_::dtor$0
 *     _Concurrency::task_completion_event_xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::ShutdownLockScopeRelease_::set_::_1_::dtor$0
 *     _UnderlayInstance::HandleSystemDismissRequestedAsync$_ResumeCoro$1_::_1_::dtor$8
 *     _UnderlayInstance::OnConversationEnded$_ResumeCoro$1_::_1_::dtor$2
 *     _UnderlayInstance::TryDismissAsync$_ResumeCoro$1_::_1_::dtor$6
 *     _UnderlayInstance::TryShowAsync$_ResumeCoro$1_::_1_::dtor$7
 *     _xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::TryAcquireShutdownLockAfterInitAsync$_ResumeCoro$1_::_1_::dtor$3
 *     UnderlayInstance::HandleSystemDismissRequestedAsync$_ResumeCoro$1
 *     UnderlayInstance::OnConversationEnded$_ResumeCoro$1
 *     UnderlayInstance::TryDismissAsync$_ResumeCoro$1
 *     UnderlayInstance::TryShowAsync$_ResumeCoro$1
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::TryAcquireShutdownLockAfterInitAsync$_ResumeCoro$1
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?ReleaseLock@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@AEAAXPEB_W@Z
 */

void __fastcall xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease::~ShutdownLockScopeRelease(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  std::_Ref_count_base *v4; // rcx

  if ( *(_BYTE *)(a1 + 24) )
  {
    v2 = *(_QWORD *)a1;
    if ( v2 )
    {
      v3 = *(_QWORD *)(a1 + 16);
      if ( v3 )
      {
        xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ReleaseLock(v2, v3);
      }
    }
  }
  v4 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v4 )
  {
    std::_Ref_count_base::_Decref(v4);
  }
}
