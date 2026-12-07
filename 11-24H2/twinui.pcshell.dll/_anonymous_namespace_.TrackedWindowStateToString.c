/*
 * XREFs of _anonymous_namespace_::TrackedWindowStateToString
 * Callers:
 *     ?OnGroupWindowTemplateApplied@GamingPosturePositioner@@UEAAXPEAUHWND__@@KKUtagRECT@@1K@Z
 *     std::_Func_impl_no_alloc__lambda_88256cf923e72a7a761bf6b1dc79a490__void_HWND_____unsigned_short_const___unsigned_short_const___unsigned_long_::_Do_call
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall anonymous_namespace_::TrackedWindowStateToString(int a1)
{
  int v1; // ecx
  int v2; // ecx

  if ( !a1 )
  {
    return L"TWS_RESTORED";
  }
  v1 = a1 - 1;
  if ( !v1 )
  {
    return L"TWS_MAXIMIZED";
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    return L"TWS_MINIMIZED";
  }
  if ( v2 == 1 )
  {
    return L"TWS_ARRANGED";
  }
  return 0LL;
}
