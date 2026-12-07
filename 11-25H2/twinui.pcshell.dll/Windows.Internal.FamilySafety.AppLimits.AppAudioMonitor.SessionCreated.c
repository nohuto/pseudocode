/*
 * XREFs of ?SessionCreated@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@QEAAXPEBGPEAUIAudioSessionControl@@@Z
 * Callers:
 *     ?OnSessionCreated@AppAudioNotifications@@UEAAJPEAUIAudioSessionControl@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$com_ptr_t@UIActiveZBandNotificationForMonitorService@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?shared_from_this@?$enable_shared_from_this@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@QEAA?AV?$shared_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@2@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_652a7268edcd8930423c6fdb064d8600_::__lambda_652a7268edcd8930423c6fdb064d8600_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_652a7268edcd8930423c6fdb064d8600___
 */

// Hidden C++ exception states: #wind=2
void __fastcall Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::SessionCreated(
        Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor *this,
        unsigned __int16 *a2,
        struct IAudioSessionControl *a3)
{
  _QWORD *v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  char **v9; // rsi
  int v10; // eax
  const char *v11; // r9
  int v12[2]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v13; // [rsp+28h] [rbp-90h] BYREF
  std::_Ref_count_base *v14; // [rsp+30h] [rbp-88h]
  _QWORD v15[2]; // [rsp+38h] [rbp-80h] BYREF
  __int128 v16; // [rsp+48h] [rbp-70h]
  __int128 v17; // [rsp+58h] [rbp-60h]
  struct IAudioSessionControl *v18; // [rsp+68h] [rbp-50h]
  void *v19[4]; // [rsp+70h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( !*((_BYTE *)this + 20) )
  {
    try
    {
      v6 = (_QWORD *)std::enable_shared_from_this<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor>::shared_from_this(
                       (__int64)this,
                       &v13);
      v9 = std::wstring::wstring((char **)v19, a2);
      if ( a3 )
      {
        ((void (__fastcall *)(struct IAudioSessionControl *))a3->lpVtbl->AddRef)(a3);
      }
      v15[0] = *v6;
      v15[1] = v6[1];
      *v6 = 0LL;
      v6[1] = 0LL;
      v16 = *(_OWORD *)v9;
      v17 = *((_OWORD *)v9 + 1);
      v9[2] = 0LL;
      v9[3] = (char *)7;
      *(_WORD *)v9 = 0;
      v18 = a3;
      v10 = Windows::Internal::ComTaskPool::QueueTask__lambda_652a7268edcd8930423c6fdb064d8600___(
              v8,
              v7,
              *((_DWORD *)this + 4),
              (__int64)v15,
              0LL);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          274LL,
          (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appaudiomonitor.cpp",
          (const char *)(unsigned int)v10);
      }
      lambda_652a7268edcd8930423c6fdb064d8600_::__lambda_652a7268edcd8930423c6fdb064d8600_((__int64)v15);
      wil::com_ptr_t<IActiveZBandNotificationForMonitorService,wil::err_exception_policy>::~com_ptr_t<IActiveZBandNotificationForMonitorService,wil::err_exception_policy>((__int64 *)v12);
      std::wstring::_Tidy_deallocate(v19);
      if ( v14 )
      {
        std::_Ref_count_base::_Decref(v14);
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x114,
        (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appaudiomonitor.cpp",
        v11);
    }
  }
}
