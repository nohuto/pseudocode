/*
 * XREFs of _lambda_39ffdcd5c30244534c5c8b82baa8c787_::_lambda_39ffdcd5c30244534c5c8b82baa8c787_
 * Callers:
 *     ?StartSwipe@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAJIUtagPOINT@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 */

__int64 __fastcall lambda_39ffdcd5c30244534c5c8b82baa8c787_::_lambda_39ffdcd5c30244534c5c8b82baa8c787_(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        _BYTE *a5)
{
  __int64 v5; // rax
  __int64 result; // rax

  v5 = *a3;
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = v5;
  std::wstring::wstring(a1 + 16, a4);
  result = a1;
  *(_BYTE *)(a1 + 48) = *a5;
  return result;
}
