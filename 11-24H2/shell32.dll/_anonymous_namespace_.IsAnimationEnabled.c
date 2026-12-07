/*
 * XREFs of _anonymous_namespace_::IsAnimationEnabled
 * Callers:
 *     _anonymous_namespace_::IsCrossFadeAnimationEnabled
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     __security_check_cookie
 */

bool anonymous_namespace_::IsAnimationEnabled()
{
  const char *v0; // r9
  int pvParam; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  pvParam = 0;
  if ( !SystemParametersInfoW(0x1042u, 0, &pvParam, 0) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x85,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v0);
  }
  return pvParam != 0;
}
