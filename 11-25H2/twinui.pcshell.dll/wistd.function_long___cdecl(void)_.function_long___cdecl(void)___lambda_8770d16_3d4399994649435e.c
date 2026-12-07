/*
 * XREFs of wistd::function_long___cdecl(void)_::function_long___cdecl(void)___lambda_8770d16260950634b288092ff77ab8e6__void_
 * Callers:
 *     ?CallDashboardExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAJ$$QEAV?$function@$$A6AXUDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@Z@std@@V?$basic_string_view@GU?$char_traits@G@std@@@8@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@8@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::function_long___cdecl_void__::function_long___cdecl_void____lambda_8770d16260950634b288092ff77ab8e6__void_(
        __int64 a1,
        _OWORD *a2)
{
  __int128 v2; // xmm1

  v2 = a2[1];
  *(_OWORD *)(a1 + 16) = *a2;
  *(_QWORD *)(a1 + 8) = off_1807D1DF0;
  *(_OWORD *)(a1 + 32) = v2;
  *(_QWORD *)(a1 + 112) = a1 + 8;
  return a1;
}
