/*
 * XREFs of wil::details::ScopeExitFn__lambda_a7f372e52cc2f96c470250fe2e41fc91___::_ScopeExitFn__lambda_a7f372e52cc2f96c470250fe2e41fc91___ @ 0x180154E20
 * Callers:
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::dtor$1 @ 0x180283A84 (_SystemSettings--Personalization--LockScreenWidgetsList--ReorderWidgetsInUIList_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_a7f372e52cc2f96c470250fe2e41fc91___::_ScopeExitFn__lambda_a7f372e52cc2f96c470250fe2e41fc91___(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    *(_DWORD *)(result + 264) = -1;
  }
  return result;
}
