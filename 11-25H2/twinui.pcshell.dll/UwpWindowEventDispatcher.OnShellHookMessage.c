/*
 * XREFs of ?OnShellHookMessage@UwpWindowEventDispatcher@@UEAAJ_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$WindowEventDispatcher_OnShellHookMessage@AEA_KI@ViewManagerInteropTraceLogging@@SAXAEA_K$$QEAI@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1WindowIdChangedEventHelper@UwpWindowEventDispatcher@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?FireEvents@WindowIdChangedEventHelper@UwpWindowEventDispatcher@@QEAAXPEAV2@PEAUIUwpWindowWrapperInternal@@@Z
 *     ?GetUwlm@UwpWindowEventDispatcher@@AEAA?AV?$com_ptr_t@UIUwpWindowLifecycleManager@UwpWindowLifecycleManagement@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?HandleForegroundWindow@UwpWindowEventDispatcher@@AEAAXPEAUHWND__@@@Z
 *     ?IsValidWindow@@YA_NPEAUHWND__@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowWrapperFromWindow@UwpWindowEventDispatcher@@AEAA?AV?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@PEAUHWND__@@@Z
 *     ?WindowWrapperFromWindowLockNotHeld@UwpWindowEventDispatcher@@AEAA?AV?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@PEAUHWND__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_a4d545b91c9e09961ecfadb7c1e91fee___
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall UwpWindowEventDispatcher::OnShellHookMessage(RTL_SRWLOCK *this, RTL_SRWLOCK *a2, HWND a3)
{
  const char *v5; // r9
  char *v6; // rbx
  char *v7; // rbx
  RTL_SRWLOCK *v8; // rcx
  struct UwpWindowEventDispatcher *v9; // rdi
  _QWORD *Uwlm; // rax
  char v11; // bl
  __int64 v12; // rsi
  __int64 (__fastcall *v13)(__int64, _QWORD, RTL_SRWLOCK **); // r14
  RTL_SRWLOCK *v14; // rcx
  int v15; // eax
  RTL_SRWLOCK *v16; // rcx
  __int64 result; // rax
  char *v18; // rbx
  char *v19; // rbx
  RTL_SRWLOCK **v20; // rcx
  int v21; // eax
  DWORD CurrentThreadId; // eax
  __int64 v23; // rcx
  int v24; // eax
  HWND v25; // [rsp+20h] [rbp-98h] BYREF
  _QWORD v26[5]; // [rsp+28h] [rbp-90h] BYREF
  char v27[8]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v28; // [rsp+58h] [rbp-60h]
  __int64 v29; // [rsp+60h] [rbp-58h]
  int v30; // [rsp+68h] [rbp-50h]
  char v31; // [rsp+6Ch] [rbp-4Ch]
  int v32; // [rsp+70h] [rbp-48h]
  char v33; // [rsp+74h] [rbp-44h]
  int v34; // [rsp+78h] [rbp-40h]
  char v35; // [rsp+7Ch] [rbp-3Ch]
  int v36; // [rsp+80h] [rbp-38h]
  char v37; // [rsp+84h] [rbp-34h]
  int v38; // [rsp+88h] [rbp-30h]
  char v39; // [rsp+8Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  RTL_SRWLOCK *v41; // [rsp+C8h] [rbp+10h] BYREF
  struct IUwpWindowWrapperInternal *v42; // [rsp+D0h] [rbp+18h] BYREF
  RTL_SRWLOCK *v43; // [rsp+D8h] [rbp+20h] BYREF

  v41 = a2;
  v25 = a3;
  LODWORD(v42) = (_DWORD)a3;
  ViewManagerInteropTraceLogging::WindowEventDispatcher_OnShellHookMessage<unsigned __int64 &,unsigned int>(
    (__int64 *)&v41,
    (int *)&v42);
  try
  {
    if ( (unsigned __int64)a2 <= 0x1A )
    {
      if ( a2 != (RTL_SRWLOCK *)26 )
      {
        v6 = (char *)&a2[-3].Ptr + 7;
        if ( v6 )
        {
          v7 = v6 - 1;
          if ( !v7 )
          {
            if ( !IsValidWindow((__int64)v25) )
            {
              AcquireSRWLockExclusive(this + 51);
              v42 = (struct IUwpWindowWrapperInternal *)&this[51];
              UwpWindowEventDispatcher::WindowWrapperFromWindow(
                (__int64)&this[-10],
                (UwpWindowWrapperBase **)&v41,
                (__int64)v25);
              v8 = v41;
              if ( v41 )
              {
                (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))v41->Ptr + 24))(v41, 0LL);
                v8 = v41;
              }
              if ( v8 )
              {
                (*((void (__fastcall **)(RTL_SRWLOCK *))v8->Ptr + 2))(v8);
              }
              if ( this != (RTL_SRWLOCK *)-408LL )
              {
                ReleaseSRWLockExclusive(this + 51);
              }
            }
            return 0LL;
          }
          v18 = v7 - 1;
          if ( !v18 )
          {
            goto LABEL_34;
          }
          v19 = v18 - 4;
          if ( !v19 || v19 == (char *)2 )
          {
            goto LABEL_34;
          }
          return 0LL;
        }
        v43 = 0LL;
        v9 = (struct UwpWindowEventDispatcher *)&this[-10];
        Uwlm = UwpWindowEventDispatcher::GetUwlm((__int64)v9, &v41);
        v11 = 1;
        LODWORD(v42) = 1;
        v12 = *Uwlm;
        v13 = *(__int64 (__fastcall **)(__int64, _QWORD, RTL_SRWLOCK **))(*(_QWORD *)*Uwlm + 112LL);
        v14 = v43;
        v43 = 0LL;
        if ( v14 )
        {
          (*((void (__fastcall **)(RTL_SRWLOCK *, PVOID))v14->Ptr + 2))(v14, v14->Ptr);
        }
        v15 = v13(v12, (unsigned int)v25, &v43);
        v16 = v43;
        if ( v15 < 0 || !v43 )
        {
          v11 = 0;
        }
        if ( v41 )
        {
          (*((void (__fastcall **)(RTL_SRWLOCK *))v41->Ptr + 2))(v41);
          v16 = v43;
        }
        if ( v11 )
        {
          LODWORD(v41) = 0;
          v21 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, RTL_SRWLOCK **))v16->Ptr + 6))(v16, &v41);
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              387LL,
              (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
              (const char *)(unsigned int)v21,
              (int)v25);
          }
          v27[0] = 0;
          v28 = 0LL;
          v29 = 0LL;
          v30 = 0;
          v31 = 0;
          v32 = 0;
          v33 = 0;
          v34 = 6;
          v35 = 0;
          v36 = 0;
          v37 = 0;
          v38 = 0;
          v39 = 0;
          v42 = 0LL;
          v26[0] = v9;
          v26[1] = &v42;
          v26[2] = &v41;
          v26[3] = v27;
          v26[4] = &v25;
          CurrentThreadId = GetCurrentThreadId();
          v24 = Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_a4d545b91c9e09961ecfadb7c1e91fee___(
                  v23,
                  CurrentThreadId,
                  (__int64)v26);
          if ( v24 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              411LL,
              (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
              (const char *)(unsigned int)v24,
              (int)v25);
          }
          UwpWindowEventDispatcher::WindowIdChangedEventHelper::FireEvents(
            (UwpWindowEventDispatcher::WindowIdChangedEventHelper *)v27,
            v9,
            (__int64 (__fastcall ***)(__int64, int *, __int64))v42);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v42);
          UwpWindowEventDispatcher::WindowIdChangedEventHelper::~WindowIdChangedEventHelper((UwpWindowEventDispatcher::WindowIdChangedEventHelper *)v27);
          v16 = v43;
        }
LABEL_21:
        if ( v16 )
        {
          (*((void (__fastcall **)(RTL_SRWLOCK *))v16->Ptr + 2))(v16);
        }
        return 0LL;
      }
LABEL_34:
      wil::AcquireSRWLockExclusive(&v41, this + 51);
      UwpWindowEventDispatcher::HandleForegroundWindow((UwpWindowEventDispatcher *)&this[-10], v25);
      v20 = &v41;
LABEL_35:
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v20);
      return 0LL;
    }
    if ( a2 != (RTL_SRWLOCK *)36 )
    {
      if ( a2 == (RTL_SRWLOCK *)27 )
      {
        goto LABEL_34;
      }
      if ( a2 == (RTL_SRWLOCK *)34 )
      {
        wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v42, this + 51);
        UwpWindowEventDispatcher::WindowWrapperFromWindow(
          (__int64)&this[-10],
          (UwpWindowWrapperBase **)&v41,
          (__int64)v25);
        if ( v41 )
        {
          (*((void (__fastcall **)(RTL_SRWLOCK *))v41->Ptr + 42))(v41);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v41);
        v20 = (RTL_SRWLOCK **)&v42;
        goto LABEL_35;
      }
      if ( a2 != (RTL_SRWLOCK *)38 )
      {
        return 0LL;
      }
    }
    UwpWindowEventDispatcher::WindowWrapperFromWindowLockNotHeld(this - 10, (UwpWindowWrapperBase **)&v41, (__int64)v25);
    v16 = v41;
    if ( v41 )
    {
      (*((void (__fastcall **)(RTL_SRWLOCK *, RTL_SRWLOCK *))v41->Ptr + 41))(v41, a2);
      v16 = v41;
    }
    goto LABEL_21;
  }
  catch ( ... )
  {
    LODWORD(v41) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x1DD,
                     (unsigned int)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
                     v5);
    return (unsigned int)v41;
  }
  return result;
}
