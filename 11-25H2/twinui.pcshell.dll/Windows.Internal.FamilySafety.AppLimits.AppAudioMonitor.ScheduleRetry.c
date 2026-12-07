/*
 * XREFs of ?ScheduleRetry@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@AEAAXXZ
 * Callers:
 *     ?PublishAudioApps@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@AEAAXXZ
 *     ?RefreshWorker@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@AEAAXXZ
 *     __lambda_652a7268edcd8930423c6fdb064d8600_::operator()_::_1_::catch$1
 *     _Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::RefreshWorker_::_1_::catch$37
 * Callees:
 *     ??$GetActivationFactory@UIThreadPoolTimerStatics@Threading@System@Windows@@@wil@@YA?AV?$com_ptr_t@UIThreadPoolTimerStatics@Threading@System@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil::MakeAgileCallback_Windows::System::Threading::ITimerElapsedHandler__lambda_4f1653212d938bc9054b7c9e1a1a828a___
 */

// Hidden C++ exception states: #wind=7
void __fastcall Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::ScheduleRetry(
        Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor *this)
{
  __int64 *v1; // rsi
  volatile signed __int32 *v2; // rax
  __int64 v3; // rdx
  std::_Ref_count_base *v4; // r8
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64, __int64, __int64 *); // rdi
  int v7; // eax
  __int64 v8; // rcx
  int v9; // [rsp+20h] [rbp-30h]
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  std::_Ref_count_base *v11; // [rsp+38h] [rbp-18h]
  __int128 v12; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v14; // [rsp+70h] [rbp+20h] BYREF
  __int64 v15; // [rsp+78h] [rbp+28h] BYREF

  if ( !*((_BYTE *)this + 20) )
  {
    v1 = (__int64 *)((char *)this + 104);
    if ( !*((_QWORD *)this + 13) )
    {
      v2 = (volatile signed __int32 *)*((_QWORD *)this + 1);
      v3 = 0LL;
      v4 = 0LL;
      if ( v2 )
      {
        v3 = *(_QWORD *)this;
        _InterlockedIncrement(v2 + 3);
        v4 = (std::_Ref_count_base *)v2;
      }
      v10 = v3;
      v11 = v4;
      v12 = 0LL;
      wil::MakeAgileCallback_Windows::System::Threading::ITimerElapsedHandler__lambda_4f1653212d938bc9054b7c9e1a1a828a___(
        &v14,
        &v10);
      if ( v11 )
      {
        std::_Ref_count_base::_Decwref(v11);
      }
      wil::GetActivationFactory<Windows::System::Threading::IThreadPoolTimerStatics>((const WCHAR *)&v15);
      v5 = v15;
      v6 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v15 + 56LL);
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(v1);
      v7 = v6(v5, v14, 50000000LL, v1);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          209LL,
          (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appaudiomonitor.cpp",
          (const char *)(unsigned int)v7,
          v9);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v15);
      v8 = v14;
      if ( v14 )
      {
        v14 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
  }
}
