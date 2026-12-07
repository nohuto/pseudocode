/*
 * XREFs of ?Refresh@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@QEAAXXZ
 * Callers:
 *     ?Changed@AppAudioNotifications@@AEAAJXZ
 *     ?StartTracking@AppUsageTracker@@UEAAXXZ
 *     __lambda_f5e42879445033b6c45f6333326d0397_::operator()_::_1_::catch$0
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::System::Threading::ITimerElapsedHandler::_)(Windows::System::Threading::IThreadPoolTimer__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::System::Threading::ITimerElapsedHandler_Microsoft::WRL::FtmBase___lambda_4f1653212d938bc9054b7c9e1a1a828a___1_Windows::System::Threading::IThreadPoolTimer___::Invoke
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?shared_from_this@?$enable_shared_from_this@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@QEAA?AV?$shared_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@2@XZ
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_23c6837761a7efba266b096f8d5ccfaf___
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Refresh(
        Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor *this)
{
  char v2; // si
  char v3; // al
  __int64 v4; // rax
  std::_Ref_count_base *v5; // rcx
  __int64 v6; // rdx
  const char *v7; // r9
  int v8; // r14d
  int v9[2]; // [rsp+20h] [rbp-38h] BYREF
  std::_Ref_count_base *v10; // [rsp+28h] [rbp-30h]
  Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor *v11; // [rsp+30h] [rbp-28h]
  char v12; // [rsp+38h] [rbp-20h]
  __int64 v13; // [rsp+40h] [rbp-18h] BYREF
  std::_Ref_count_base *v14; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !*((_BYTE *)this + 20) )
  {
    v2 = 1;
    v3 = *((_BYTE *)this + 21);
    *((_BYTE *)this + 21) = 1;
    if ( !v3 )
    {
      try
      {
        v11 = this;
        v12 = 1;
        v4 = std::enable_shared_from_this<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor>::shared_from_this(
               (__int64)this,
               &v13);
        *(_QWORD *)v9 = *(_QWORD *)v4;
        v10 = *(std::_Ref_count_base **)(v4 + 8);
        v5 = v10;
        *(_QWORD *)v4 = 0LL;
        *(_QWORD *)(v4 + 8) = 0LL;
        v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_23c6837761a7efba266b096f8d5ccfaf___(
               (__int64)v5,
               v6,
               *((_DWORD *)this + 4),
               v9,
               *(__int64 *)v9,
               (__int64)v10);
        if ( v10 )
        {
          std::_Ref_count_base::_Decref(v10);
        }
        if ( v14 )
        {
          std::_Ref_count_base::_Decref(v14);
        }
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            241LL,
            (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appaudiomonitor.cpp",
            (const char *)(unsigned int)v8);
        }
        else
        {
          v2 = 0;
          v12 = 0;
        }
        if ( v2 )
        {
          *((_BYTE *)this + 21) = 0;
        }
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0xF4,
          (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appaudiomonitor.cpp",
          v7);
      }
    }
  }
}
