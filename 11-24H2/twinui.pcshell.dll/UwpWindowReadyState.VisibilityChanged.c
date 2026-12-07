/*
 * XREFs of ?VisibilityChanged@UwpWindowReadyState@@QEAAXW4EventPhase@@W4Visibility@@@Z
 * Callers:
 *     ?SendVisibilityToWindow@LegacyUwpWindowWrapper@@AEAAXW4Visibility@@@Z
 *     ?SetRegistration@UwpWindowWrapperBase@@UEAAXV?$shared_ptr@UViewEventRegistration@@@std@@W4ViewInitializationScenario@@@Z
 * Callees:
 *     ??$WindowReadiness_FlagChange@AEBQEAUHWND__@@AEBW4UwpWindowReadinessWaitFlags@@AEAW42@@ViewManagerInteropTraceLogging@@SAXAEBQEAUHWND__@@AEBW4UwpWindowReadinessWaitFlags@@AEAW42@@Z
 *     ?_WaitForUnfreezeIfNecessary@UwpWindowReadyState@@AEAAXXZ
 *     ?IsReadyForPresentation@WindowReadyState@@QEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::_Func_impl_no_alloc__lambda_d5ba9deb2118ce04c264c974195dc07b__void_bool_::_Do_call
 */

void __fastcall UwpWindowReadyState::VisibilityChanged(__int64 a1, int a2, int a3)
{
  int *v3; // rbx
  char v5; // si
  char v6; // bp
  __int64 v7; // rcx
  void (__fastcall *v8)(__int64, char *); // rax
  char *v9; // rdx
  int v10; // eax
  UwpWindowReadyState *v11; // rcx
  int v12; // [rsp+40h] [rbp+18h] BYREF

  v3 = (int *)(a1 + 8);
  v5 = 1;
  v6 = *(_QWORD *)a1 && !*v3;
  if ( a3 == 1 )
  {
    if ( a2 )
    {
      v12 = *v3;
      *v3 = v12 & 0xFFFFFFFE;
      ViewManagerInteropTraceLogging::WindowReadiness_FlagChange<HWND__ * const &,enum UwpWindowReadinessWaitFlags const &,enum UwpWindowReadinessWaitFlags &>(
        (__int64 *)a1,
        &v12,
        (int *)(a1 + 8));
      if ( WindowReadyState::IsReadyForPresentation((WindowReadyState *)a1) )
      {
        UwpWindowReadyState::_WaitForUnfreezeIfNecessary(v11);
      }
    }
    else
    {
      if ( *(_BYTE *)(a1 + 12) )
      {
        v10 = *v3;
        if ( (*v3 & 1) != 0 )
        {
          v12 = *v3;
          *v3 = v10 | 2;
          ViewManagerInteropTraceLogging::WindowReadiness_FlagChange<HWND__ * const &,enum UwpWindowReadinessWaitFlags const &,enum UwpWindowReadinessWaitFlags &>(
            (__int64 *)a1,
            &v12,
            (int *)(a1 + 8));
        }
      }
      v3 = (int *)(a1 + 8);
    }
  }
  else if ( a2 )
  {
    v12 = *v3;
    *v3 = v12 | 1;
    ViewManagerInteropTraceLogging::WindowReadiness_FlagChange<HWND__ * const &,enum UwpWindowReadinessWaitFlags const &,enum UwpWindowReadinessWaitFlags &>(
      (__int64 *)a1,
      &v12,
      (int *)(a1 + 8));
  }
  if ( !*(_QWORD *)a1 || *v3 )
  {
    v5 = 0;
  }
  if ( v6 != v5 )
  {
    v7 = *(_QWORD *)(a1 + 80);
    LOBYTE(v12) = v5;
    if ( v7 )
    {
      v8 = *(void (__fastcall **)(__int64, char *))(*(_QWORD *)v7 + 16LL);
      v9 = (char *)&v12;
      if ( v8 == std::_Func_impl_no_alloc__lambda_d5ba9deb2118ce04c264c974195dc07b__void_bool_::_Do_call )
      {
        std::_Func_impl_no_alloc__lambda_d5ba9deb2118ce04c264c974195dc07b__void_bool_::_Do_call(v7, (char *)&v12);
        return;
      }
    }
    else
    {
      std::_Xbad_function_call();
      __debugbreak();
    }
    v8(v7, v9);
  }
}
