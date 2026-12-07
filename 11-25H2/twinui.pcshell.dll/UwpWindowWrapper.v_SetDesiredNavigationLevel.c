/*
 * XREFs of ?v_SetDesiredNavigationLevel@UwpWindowWrapper@@EEAAXW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?PushDesiredNavigationLevelToDerivedClass@UwpWindowWrapperBase@@AEAAXXZ
 * Callees:
 *     ??0?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetBridge@UwpWindowEventDispatcher@@UEAA?AV?$com_ptr_t@UIUwpWindowManagerBridge@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?NavigateInternal@UwpWindowWrapperBase@@IEAAXW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?NavigateView@UwpWindowManagerBridge@@UEAAJUUwpWindowContextId@UwpWindowLifecycleManagement@Shell@Internal@Windows@@W4NavigationLevel@ViewManagerInterop@456@@Z
 *     ?v_OnViewVisibilityChanged@UwpWindowWrapper@@EEAAXW4EventPhase@@W4Visibility@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_048a96d3662c681a0b7978326510b206___
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8b16b784198cc2ffe8f5be0ce118e36a___
 */

// Hidden C++ exception states: #wind=1
void __fastcall UwpWindowWrapper::v_SetDesiredNavigationLevel(_DWORD *a1, unsigned int a2)
{
  __int64 v4; // r14
  unsigned int v5; // esi
  __int64 v6; // rcx
  _QWORD *(__fastcall *v7)(__int64, HSTRING *); // rax
  __int64 *Bridge; // rax
  __int64 v9; // rcx
  __int64 (__fastcall *v10)(__int64, int, int); // rax
  __int64 v11; // rdx
  PCWSTR StringRawBuffer; // rbx
  __int64 v13; // rdx
  int v14; // ebx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17[4]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  HSTRING v19; // [rsp+60h] [rbp+20h] BYREF
  HSTRING v20; // [rsp+70h] [rbp+30h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 35) + 224LL))(*((_QWORD *)a1 + 35));
  a1[155] = a2;
  v4 = (int)a1[74];
  v5 = 0;
  if ( a2 || (int)CoreIsWindowServiceSupported((int)a1[74], (__int64)&GUID_f9eb9c6d_5a6a_43c7_b0d1_82d3c81e33fc) < 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 35) + 224LL))(*((_QWORD *)a1 + 35));
    if ( a2 != a1[117] )
    {
      a1[117] = a2;
      if ( *((_QWORD *)a1 + 14) )
      {
        v6 = *((_QWORD *)a1 + 35);
        v7 = *(_QWORD *(__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v6 + 152LL);
        if ( (char *)v7 == (char *)UwpWindowEventDispatcher::GetBridge )
        {
          Bridge = UwpWindowEventDispatcher::GetBridge(v6, &v19);
        }
        else
        {
          Bridge = v7(v6, &v19);
        }
        v9 = *Bridge;
        v10 = *(__int64 (__fastcall **)(__int64, int, int))(*(_QWORD *)*Bridge + 64LL);
        v11 = (unsigned int)a1[88];
        if ( v10 == UwpWindowManagerBridge::NavigateView )
        {
          UwpWindowManagerBridge::NavigateView(v9, v11, a2);
        }
        else
        {
          v10(v9, v11, a2);
        }
        if ( v19 )
        {
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v19 + 16LL))(v19);
        }
      }
      else if ( a2 - 3 <= 1 )
      {
        v19 = 0LL;
        v15 = Windows::Internal::String::Initialize(&v19, (HSTRING *)a1 + 39);
        if ( v15 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            3175LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
            (const char *)(unsigned int)v15);
        }
        v20 = v19;
        v19 = 0LL;
        Windows::Internal::ComTaskPool::QueueTask__lambda_048a96d3662c681a0b7978326510b206___(v16, &v20);
        Windows::Internal::String::~String(&v20);
        Windows::Internal::String::~String(&v19);
      }
      LOBYTE(v5) = a2 - 4 <= 1;
      if ( *(void (__fastcall **)(__int64, int, int))(*(_QWORD *)a1 + 216LL) == UwpWindowWrapper::v_OnViewVisibilityChanged )
      {
        UwpWindowWrapper::v_OnViewVisibilityChanged((__int64)a1, 0, v5);
      }
      else
      {
        (*(void (__fastcall **)(_DWORD *, _QWORD, _QWORD))(*(_QWORD *)a1 + 216LL))(a1, 0LL, v5);
      }
    }
  }
  else
  {
    UwpWindowWrapperBase::NavigateInternal(a1, 3u);
    wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
      &v19,
      (__int64)a1);
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)a1 + 39), 0LL);
    wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
      v17,
      (__int64 *)&v19);
    v17[1] = (__int64)(a1 - 2);
    v17[2] = v4;
    v17[3] = (__int64)StringRawBuffer;
    v14 = Windows::Internal::ComTaskPool::QueueTask__lambda_8b16b784198cc2ffe8f5be0ce118e36a___(
            (__int64)(a1 - 2),
            v13,
            a1[136],
            v17);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v17);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        214LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
        (const char *)(unsigned int)v14);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
  }
}
