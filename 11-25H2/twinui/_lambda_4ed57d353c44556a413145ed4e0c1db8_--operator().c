/*
 * XREFs of _lambda_4ed57d353c44556a413145ed4e0c1db8_::operator() @ 0x18020E930
 * Callers:
 *     wil::details::ScopeExitFn__lambda_4ed57d353c44556a413145ed4e0c1db8___::_ScopeExitFn__lambda_4ed57d353c44556a413145ed4e0c1db8___ @ 0x18020E6C4 (wil--details--ScopeExitFn__lambda_4ed57d353c44556a413145ed4e0c1db8___--_ScopeExitFn__lambda_4ed5.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802181A8 (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDi.c)
 */

void __fastcall lambda_4ed57d353c44556a413145ed4e0c1db8_::operator()(_BYTE *a1)
{
  __int64 v1; // r10
  __int64 v2; // rdx
  __int64 v3; // r9
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)a1;
  v2 = *(unsigned int *)(*(_QWORD *)a1 + 288LL);
  if ( (v2 & 0x10) != 0 )
  {
    v3 = *(_QWORD *)(v1 + 96);
    if ( v3 )
    {
      if ( a1[8] )
      {
        v4 = SingleViewLightDismissHelper::RegisterWithLightDismiss(v1 + 296, v2, (v1 + 8) & -(__int64)(v1 != 0), v3);
        if ( v4 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x44E,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
            (const char *)(unsigned int)v4);
      }
    }
  }
}
