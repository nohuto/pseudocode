/*
 * XREFs of ?reset@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@Z
 * Callers:
 *     ??1?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAA@XZ
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ
 *     ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ
 *     ?HideApplicationImpl@ComponentUIHostedAppFrame@@AEAAJ_N@Z
 * Callees:
 *     ??$SafeDestroy@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::reset(__int64 *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    v3 = result;
    return SafeDestroy<DirectUI::Element>(&v3, a2);
  }
  return result;
}
