/*
 * XREFs of ?CreateFrames@TaskViewHost@@AEAAJXZ
 * Callers:
 *     ?Show@TaskViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z
 * Callees:
 *     ??$as@UIDesktopVirtualDesktopDataSource@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AreVirtualDesktopsEnabled@@YA_NXZ
 *     ?CreateFrameForMonitor@TaskViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall TaskViewHost::CreateFrames(TaskViewHost *this)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbx
  int v8; // eax
  int v9; // esi
  int v10; // r14d
  __int64 v12; // rbx
  int v13; // eax
  struct IImmersiveMonitor *v14; // rbx
  int FrameForMonitor; // eax
  unsigned int v16; // esi
  __int64 v17; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v18; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v19; // [rsp+30h] [rbp-30h] BYREF
  struct IImmersiveMonitor *v20; // [rsp+38h] [rbp-28h] BYREF
  __int64 *v21; // [rsp+40h] [rbp-20h]
  unsigned int v22; // [rsp+48h] [rbp-18h] BYREF
  __int64 v23; // [rsp+50h] [rbp-10h] BYREF
  __int64 *v24; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v26; // [rsp+90h] [rbp+30h] BYREF
  __int64 v27; // [rsp+98h] [rbp+38h] BYREF
  struct IImmersiveMonitor *v28; // [rsp+A0h] [rbp+40h] BYREF

  v27 = 0LL;
  v2 = (__int64 *)*((_QWORD *)this + 29);
  v3 = *v2;
  v27 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v3 + 112))(v2, &v27);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 594LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewhost.cpp",
      (const char *)(unsigned int)v4);
LABEL_15:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v27);
    return v5;
  }
  if ( AreVirtualDesktopsEnabled() )
  {
    winrt::Windows::Foundation::IUnknown::as<IDesktopVirtualDesktopDataSource>(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 22,
      &v26);
    v7 = v26;
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 24LL))(v26);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        602LL,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewhost.cpp",
        (const char *)(unsigned int)v8);
      if ( v7 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v26);
      }
      v5 = v9;
      goto LABEL_15;
    }
    if ( v7 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v26);
    }
  }
  if ( *((_QWORD *)this + 41) == *((_QWORD *)this + 40) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  v10 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v27 + 24LL))(v27, (char *)this + 744);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 611LL;
    goto LABEL_14;
  }
  v12 = v27;
  v17 = v27;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v17);
  v18 = 0;
  v13 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v18);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      16LL,
      (__int64)"desktop\\internal\\shell\\inc\\private\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v13);
  }
  v19 = 0;
  v20 = 0LL;
  v21 = &v17;
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::GetCurrentObject(&v19);
  v22 = v18;
  v23 = 0LL;
  v24 = &v17;
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::GetCurrentObject(&v22);
  while ( v19 != v22 || v21 != v24 )
  {
    v14 = v20;
    v28 = v20;
    if ( v20 )
    {
      (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v20 + 8LL))(v20);
    }
    LODWORD(v26) = 0;
    if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, __int64 *))(*(_QWORD *)v14 + 48LL))(v14, &v26) >= 0 )
    {
      if ( (_DWORD)v26 )
      {
        FrameForMonitor = TaskViewHost::CreateFrameForMonitor(this, v14);
        v16 = FrameForMonitor;
        if ( FrameForMonitor < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            617LL,
            (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewhost.cpp",
            (const char *)(unsigned int)FrameForMonitor);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v27);
          return v16;
        }
      }
    }
    if ( (unsigned int)++v10 <= *((_DWORD *)this + 186) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    if ( v14 )
    {
      (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    ++v19;
    details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::GetCurrentObject(&v19);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  if ( v27 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  return 0LL;
}
