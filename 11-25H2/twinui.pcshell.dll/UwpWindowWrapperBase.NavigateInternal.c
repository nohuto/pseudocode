/*
 * XREFs of ?NavigateInternal@UwpWindowWrapperBase@@IEAAXW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?HandleDebounceTimeout@NavigationLevelHelper@LegacyUwpWindowWrapper@@AEAAXPEAU_TP_TIMER@@@Z
 *     ?SetDesiredNavigationLevel@NavigationLevelHelper@LegacyUwpWindowWrapper@@QEAAXW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?v_SetDesiredNavigationLevel@UwpWindowWrapper@@EEAAXW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     _lambda_8b16b784198cc2ffe8f5be0ce118e36a_::operator()
 *     wil::details::lambda_call__lambda_ddf5be15f7d4f7988c2c3bff9280b548___::_lambda_call__lambda_ddf5be15f7d4f7988c2c3bff9280b548___
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetBridge@UwpWindowEventDispatcher@@UEAA?AV?$com_ptr_t@UIUwpWindowManagerBridge@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?NavigateView@UwpWindowManagerBridge@@UEAAJUUwpWindowContextId@UwpWindowLifecycleManagement@Shell@Internal@Windows@@W4NavigationLevel@ViewManagerInterop@456@@Z
 *     ?v_OnViewVisibilityChanged@UwpWindowWrapper@@EEAAXW4EventPhase@@W4Visibility@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_048a96d3662c681a0b7978326510b206___
 */

// Hidden C++ exception states: #wind=2
void __fastcall UwpWindowWrapperBase::NavigateInternal(_DWORD *a1, unsigned int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  _QWORD *(__fastcall *v6)(__int64, HSTRING *); // rax
  __int64 *Bridge; // rax
  __int64 v8; // rcx
  __int64 (__fastcall *v9)(__int64, int, int); // rax
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING v14; // [rsp+30h] [rbp+8h] BYREF
  HSTRING v15; // [rsp+40h] [rbp+18h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 35) + 224LL))(*((_QWORD *)a1 + 35));
  if ( a2 != a1[117] )
  {
    a1[117] = a2;
    v4 = 0;
    if ( *((_QWORD *)a1 + 14) )
    {
      v5 = *((_QWORD *)a1 + 35);
      v6 = *(_QWORD *(__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 152LL);
      if ( (char *)v6 == (char *)UwpWindowEventDispatcher::GetBridge )
      {
        Bridge = UwpWindowEventDispatcher::GetBridge(v5, &v14);
      }
      else
      {
        Bridge = v6(v5, &v14);
      }
      v8 = *Bridge;
      v9 = *(__int64 (__fastcall **)(__int64, int, int))(*(_QWORD *)*Bridge + 64LL);
      v10 = (unsigned int)a1[88];
      if ( v9 == UwpWindowManagerBridge::NavigateView )
      {
        UwpWindowManagerBridge::NavigateView(v8, v10, a2);
      }
      else
      {
        v9(v8, v10, a2);
      }
      if ( v14 )
      {
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
    else if ( a2 - 3 <= 1 )
    {
      v14 = 0LL;
      v11 = Windows::Internal::String::Initialize(&v14, (HSTRING *)a1 + 39);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3175LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
          (const char *)(unsigned int)v11);
      }
      v15 = v14;
      v14 = 0LL;
      Windows::Internal::ComTaskPool::QueueTask__lambda_048a96d3662c681a0b7978326510b206___(v12, &v15);
      Windows::Internal::String::~String(&v15);
      Windows::Internal::String::~String(&v14);
    }
    LOBYTE(v4) = a2 - 4 <= 1;
    if ( *(void (__fastcall **)(__int64, int, int))(*(_QWORD *)a1 + 216LL) == UwpWindowWrapper::v_OnViewVisibilityChanged )
    {
      UwpWindowWrapper::v_OnViewVisibilityChanged((__int64)a1, 0, v4);
    }
    else
    {
      (*(void (__fastcall **)(_DWORD *, _QWORD, _QWORD))(*(_QWORD *)a1 + 216LL))(a1, 0LL, v4);
    }
  }
}
