/*
 * XREFs of ?FrameworkKindChanged@UwpWindowReadyState@@QEAAXW4AppModelFrameworkKind@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callers:
 *     ?SetFrameworkKind@UwpWindowWrapperBase@@UEAAJW4AppModelFrameworkKind@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callees:
 *     ??$WindowReadiness_FlagChange@AEBQEAUHWND__@@AEBW4UwpWindowReadinessWaitFlags@@AEAW42@@ViewManagerInteropTraceLogging@@SAXAEBQEAUHWND__@@AEBW4UwpWindowReadinessWaitFlags@@AEAW42@@Z
 *     ??R?$_Func_class@X_N@std@@QEBAX_N@Z
 */

void __fastcall UwpWindowReadyState::FrameworkKindChanged(__int64 a1, int a2)
{
  unsigned int *v2; // rdi
  char v3; // bl
  char v5; // bp
  unsigned int v6; // eax
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = (unsigned int *)(a1 + 8);
  v3 = 0;
  v7 = *(_DWORD *)(a1 + 8);
  v5 = v7 == 0;
  if ( a2 == 6 )
  {
    v6 = v7 | 0x10;
  }
  else
  {
    v6 = v7 & 0xFFFFFFEF;
  }
  *v2 = v6;
  ViewManagerInteropTraceLogging::WindowReadiness_FlagChange<HWND__ * const &,enum UwpWindowReadinessWaitFlags const &,enum UwpWindowReadinessWaitFlags &>(
    (__int64 *)a1,
    &v7,
    (int *)(a1 + 8));
  if ( *(_QWORD *)a1 && !*v2 )
  {
    v3 = 1;
  }
  if ( v5 != v3 )
  {
    std::_Func_class<void,bool>::operator()(a1 + 24, v3);
  }
}
