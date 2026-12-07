/*
 * XREFs of ?OnViewShown@CSharePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ
 *     ?TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSharePickerExperienceManager::OnViewShown(RTL_SRWLOCK *this, struct CSingleViewShellExperience *a2)
{
  RTL_SRWLOCK *v3; // rdi
  unsigned int v4; // r14d
  DWORD CurrentThreadId; // eax
  PVOID Ptr; // rcx
  int v7; // edi
  __int64 v8; // rdx
  PVOID v9; // rsi
  __int64 (__fastcall *v10)(PVOID, __int64 *); // rdi
  int v11; // eax
  int v12; // eax
  int v13; // eax
  RTL_SRWLOCK *v15; // [rsp+20h] [rbp-10h] BYREF
  char v16; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v18; // [rsp+60h] [rbp+30h] BYREF
  RTL_SRWLOCK *v19; // [rsp+70h] [rbp+40h] BYREF
  HWND hWnd; // [rsp+78h] [rbp+48h] BYREF

  v3 = (RTL_SRWLOCK *)((unsigned __int64)&this[99] & -(__int64)(TryAcquireSRWLockShared(this + 99) != 0));
  v19 = v3;
  v4 = 0;
  v15 = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v15);
  if ( v3 )
  {
    Ptr = this[76].Ptr;
    if ( !Ptr )
    {
      NearbyShareUXTraceLogging::TraceLoggingError("CSharePickerExperienceManager::OnViewShown::m_frameWrapper is captured as null");
      goto LABEL_25;
    }
    if ( !this[44].Ptr )
    {
      NearbyShareUXTraceLogging::TraceLoggingError("CSharePickerExperienceManager::OnViewShown::viewWrapper is captured as null");
LABEL_23:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v19);
      return v4;
    }
    v15 = this - 7;
    v16 = 1;
    v7 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 104LL))(Ptr);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)this[76].Ptr + 128LL))(this[76].Ptr, 0LL);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)this[76].Ptr + 112LL))(this[76].Ptr);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)this[76].Ptr + 96LL))(this[76].Ptr);
          if ( v7 >= 0 )
          {
            v18 = 0LL;
            v9 = this[76].Ptr;
            v10 = *(__int64 (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)v9 + 32LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
            v11 = v10(v9, &v18);
            if ( v11 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                1655LL,
                (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                (const char *)(unsigned int)v11,
                (int)v15);
            }
            hWnd = 0LL;
            v12 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v18 + 24LL))(v18, &hWnd);
            if ( v12 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                1657LL,
                (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                (const char *)(unsigned int)v12,
                (int)v15);
            }
            SetPropW(hWnd, L"Microsoft.Windows.ShellManagedWindowAsCharm", HANDLE_FLAG_INHERIT);
            SetForegroundWindow(hWnd);
            v13 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)this[76].Ptr + 40LL))(this[76].Ptr, 0LL);
            v7 = v13;
            if ( v13 >= 0 )
            {
              HIDWORD(this[79].Ptr) = 2;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
              goto LABEL_25;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1661LL,
              (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
              (const char *)(unsigned int)v13);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
            HIDWORD(this[79].Ptr) = 0;
            goto LABEL_22;
          }
          v8 = 1653LL;
        }
        else
        {
          v8 = 1652LL;
        }
      }
      else
      {
        v8 = 1651LL;
      }
    }
    else
    {
      v8 = 1649LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
    HIDWORD(this[79].Ptr) = 0;
LABEL_22:
    v4 = v7;
    goto LABEL_23;
  }
  CurrentThreadId = GetCurrentThreadId();
  NearbyShareUXTraceLogging::TraceLoggingInfo(
    "%S(%d) Failed to acquire shared frame lock. ThreadId=%u",
    (const wchar_t *)"CSharePickerExperienceManager::OnViewShown",
    1629,
    CurrentThreadId);
LABEL_25:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v19);
  return 0LL;
}
