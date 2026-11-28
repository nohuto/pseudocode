/*
 * XREFs of wil::details::ScopeExitFn__lambda_f3209dde75402c9354152ad986e61789___::_ScopeExitFn__lambda_f3209dde75402c9354152ad986e61789___ @ 0x18020F54C
 * Callers:
 *     _CharmsBarStyleFlyoutExperienceManager::PositionFlyout_::_1_::dtor$0 @ 0x1803BCE4A (_CharmsBarStyleFlyoutExperienceManager--PositionFlyout_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180219668 (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDi.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_f3209dde75402c9354152ad986e61789___::_ScopeExitFn__lambda_f3209dde75402c9354152ad986e61789___(
        _BYTE *a1)
{
  __int64 v1; // r8
  __int64 v2; // rdx
  __int64 v3; // r9
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[16] )
  {
    a1[16] = 0;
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
              (void *)0x451,
              (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
              (const char *)(unsigned int)v4);
        }
      }
    }
  }
}
