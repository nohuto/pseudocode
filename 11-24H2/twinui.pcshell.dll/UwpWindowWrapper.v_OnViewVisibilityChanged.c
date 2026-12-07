/*
 * XREFs of ?v_OnViewVisibilityChanged@UwpWindowWrapper@@EEAAXW4EventPhase@@W4Visibility@@@Z
 * Callers:
 *     ?NavigateInternal@UwpWindowWrapperBase@@IEAAXW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?v_SetDesiredNavigationLevel@UwpWindowWrapper@@EEAAXW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?VisibilityChanged@UwpWindowWrapperBase@@UEAAXW4EventPhase@@W4Visibility@@@Z
 * Callees:
 *     ??$WindowReadiness_FlagChange@AEBQEAUHWND__@@AEBW4UwpWindowReadinessWaitFlags@@AEAW42@@ViewManagerInteropTraceLogging@@SAXAEBQEAUHWND__@@AEBW4UwpWindowReadinessWaitFlags@@AEAW42@@Z
 *     ?_WaitForUnfreezeIfNecessary@UwpWindowReadyState@@AEAAXXZ
 *     ?IsReadyForPresentation@WindowReadyState@@QEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::_Func_impl_no_alloc__lambda_d5ba9deb2118ce04c264c974195dc07b__void_bool_::_Do_call
 */

void __fastcall UwpWindowWrapper::v_OnViewVisibilityChanged(__int64 a1, int a2, int a3)
{
  __int64 v4; // rbx
  int *v5; // r8
  char v6; // di
  char v7; // si
  int v8; // eax
  __int64 v9; // rcx
  void (__fastcall *v10)(__int64, char *); // rax
  int *v11; // rdx
  int v12; // eax
  UwpWindowReadyState *v13; // rcx
  int v14; // [rsp+40h] [rbp+18h] BYREF

  v4 = a1 + 360;
  v5 = (int *)(a1 + 368);
  v6 = 1;
  v7 = *(_QWORD *)(a1 + 360) && !*v5;
  if ( a3 == 1 )
  {
    if ( a2 )
    {
      v14 = *v5;
      *v5 = v14 & 0xFFFFFFFE;
      ViewManagerInteropTraceLogging::WindowReadiness_FlagChange<HWND__ * const &,enum UwpWindowReadinessWaitFlags const &,enum UwpWindowReadinessWaitFlags &>(
        (__int64 *)(a1 + 360),
        &v14,
        v5);
      if ( WindowReadyState::IsReadyForPresentation((WindowReadyState *)v4) )
      {
        UwpWindowReadyState::_WaitForUnfreezeIfNecessary(v13);
      }
    }
    else if ( *(_BYTE *)(a1 + 372) )
    {
      v12 = *v5;
      if ( (*v5 & 1) != 0 )
      {
        v14 = *v5;
        v8 = v12 | 2;
        goto LABEL_7;
      }
    }
  }
  else if ( a2 )
  {
    v14 = *v5;
    v8 = v14 | 1;
LABEL_7:
    *v5 = v8;
    ViewManagerInteropTraceLogging::WindowReadiness_FlagChange<HWND__ * const &,enum UwpWindowReadinessWaitFlags const &,enum UwpWindowReadinessWaitFlags &>(
      (__int64 *)(a1 + 360),
      &v14,
      v5);
  }
  if ( !*(_QWORD *)v4 || *(_DWORD *)(v4 + 8) )
  {
    v6 = 0;
  }
  if ( v7 != v6 )
  {
    LOBYTE(v14) = v6;
    v9 = *(_QWORD *)(v4 + 80);
    if ( v9 )
    {
      v10 = *(void (__fastcall **)(__int64, char *))(*(_QWORD *)v9 + 16LL);
      v11 = &v14;
      if ( v10 == std::_Func_impl_no_alloc__lambda_d5ba9deb2118ce04c264c974195dc07b__void_bool_::_Do_call )
      {
        std::_Func_impl_no_alloc__lambda_d5ba9deb2118ce04c264c974195dc07b__void_bool_::_Do_call(v9, (char *)&v14);
        return;
      }
    }
    else
    {
      std::_Xbad_function_call();
      __debugbreak();
    }
    v10(v9, (char *)v11);
  }
}
