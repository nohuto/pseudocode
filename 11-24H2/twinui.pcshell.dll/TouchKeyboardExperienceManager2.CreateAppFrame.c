/*
 * XREFs of ?CreateAppFrame@TouchKeyboardExperienceManager2@@EEAAJPEAPEAUIApplicationFrameWrapper@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAppFrameWrapperFailed@AEAJ@TouchKeyboardExperienceTelemetryLogger@@SAXAEAJ@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetCurrentInputAppId@InputAppLifecycleController@KeyboardHosting@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall TouchKeyboardExperienceManager2::CreateAppFrame(
        TouchKeyboardExperienceManager2 *this,
        struct IApplicationFrameWrapper **a2)
{
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64 *); // rdi
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  unsigned int v12; // ebx
  LONG WindowLongW; // eax
  __int64 v14; // rcx
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rdx
  int v16; // eax
  int v17; // eax
  unsigned int v18; // ebx
  struct IApplicationFrameWrapper *v19; // rax
  const char *v20; // [rsp+28h] [rbp-70h]
  struct IApplicationFrameWrapper *v21; // [rsp+30h] [rbp-68h] BYREF
  __int64 v22; // [rsp+38h] [rbp-60h] BYREF
  int v23; // [rsp+40h] [rbp-58h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-50h] BYREF
  _RTL_CRITICAL_SECTION v25; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( a2 )
  {
    *a2 = 0LL;
    v5 = *((_QWORD *)this + 6);
    if ( v5 )
    {
      v21 = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, struct IApplicationFrameWrapper **))(*(_QWORD *)v5 + 24LL))(v5, &v21);
      v23 = v6;
      if ( v6 >= 0 )
      {
        v22 = 0LL;
        v7 = (__int64)v21;
        v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 32LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        v9 = v8(v7, &v22);
        v10 = v9;
        if ( v9 >= 0 )
        {
          hWnd = 0LL;
          v11 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v22 + 24LL))(v22, &hWnd);
          v12 = v11;
          if ( v11 >= 0 )
          {
            WindowLongW = GetWindowLongW(hWnd, -20);
            SetWindowLongW(hWnd, -20, WindowLongW | 0x8000000);
            v14 = *((_QWORD *)this + 21);
            if ( v14 )
            {
              KeyboardHosting::InputAppLifecycleController::GetCurrentInputAppId(v14, &v25);
              if ( v25.OwningThread )
              {
                DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&v25;
                if ( v25.LockSemaphore > HANDLE_FLAG_PROTECT_FROM_CLOSE|HANDLE_FLAG_INHERIT|0x4 )
                {
                  DebugInfo = v25.DebugInfo;
                }
                v16 = (*(__int64 (__fastcall **)(__int64, PRTL_CRITICAL_SECTION_DEBUG, _QWORD))(*(_QWORD *)v22 + 72LL))(
                        v22,
                        DebugInfo,
                        0LL);
                if ( v16 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    1672LL,
                    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
                    (const char *)(unsigned int)v16);
                }
              }
              std::wstring::_Tidy_deallocate((void **)&v25.DebugInfo);
            }
            v17 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64))(*(_QWORD *)v21 + 40LL))(
                    v21,
                    1LL);
            v18 = v17;
            if ( v17 >= 0 )
            {
              v19 = v21;
              v21 = 0LL;
              *a2 = v19;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
              return 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1678LL,
                (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
                (const char *)(unsigned int)v17);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
              return v18;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1660LL,
              (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
              (const char *)(unsigned int)v11);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
            return v12;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1657LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
            (const char *)(unsigned int)v9);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
          return v10;
        }
      }
      else
      {
        TouchKeyboardExperienceTelemetryLogger::CreateAppFrameWrapperFailed<long &>(&v23);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1653LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
          (const char *)(unsigned int)v6);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        return (unsigned int)v6;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x66C,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)0x8007139FLL,
        (int)"TKEM2::CreateAppFrame called before m_appframeFactory was resolved",
        v20);
      return 2147947423LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1642LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
}
