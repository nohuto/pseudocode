/*
 * XREFs of _anonymous_namespace_::IsAnimationEnabled @ 0x1800DD734
 * Callers:
 *     _anonymous_namespace_::IsCrossFadeAnimationEnabled @ 0x1800DD708 (_anonymous_namespace_--IsCrossFadeAnimationEnabled.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18028FC3C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

bool anonymous_namespace_::IsAnimationEnabled()
{
  const char *v0; // r9
  int pvParam; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  pvParam = 0;
  if ( !SystemParametersInfoW(0x1042u, 0, &pvParam, 0) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x85,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v0);
  return pvParam != 0;
}
