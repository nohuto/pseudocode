/*
 * XREFs of wil::details::ScopeExitFn__lambda_f3209dde75402c9354152ad986e61789___::_ScopeExitFn__lambda_f3209dde75402c9354152ad986e61789___
 * Callers:
 *     _CharmsBarStyleFlyoutExperienceManager::PositionFlyout_::_1_::dtor$0
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_f3209dde75402c9354152ad986e61789___::_ScopeExitFn__lambda_f3209dde75402c9354152ad986e61789___(
        _BYTE *a1)
{
  __int64 v1; // r8
  unsigned int v2; // edx
  int (__fastcall ***v3)(ExperienceManagerUtils *, GUID *, __int64 *); // r9
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[16] )
  {
    a1[16] = 0;
    v1 = *(_QWORD *)a1;
    v2 = *(_DWORD *)(*(_QWORD *)a1 + 288LL);
    if ( (v2 & 0x10) != 0 )
    {
      v3 = *(int (__fastcall ****)(ExperienceManagerUtils *, GUID *, __int64 *))(v1 + 96);
      if ( v3 )
      {
        if ( a1[8] )
        {
          v4 = SingleViewLightDismissHelper::RegisterWithLightDismiss(
                 (SingleViewLightDismissHelper *)(v1 + 296),
                 v2,
                 (v1 + 8) & -(__int64)(v1 != 0),
                 v3);
          if ( v4 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1105LL,
              (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
              (const char *)(unsigned int)v4);
          }
        }
      }
    }
  }
}
