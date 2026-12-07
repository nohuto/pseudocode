/*
 * XREFs of ?IsApplicationForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z
 * Callers:
 *     ?IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z
 * Callees:
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_81eb53687591577ccdb45c016d2d3295___
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::IsApplicationForeground(
        struct IUnknown *this,
        const unsigned __int16 *a2,
        int *a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_DWORD *)a2 = 0;
  v4[1] = a2;
  v4[0] = this;
  return CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_81eb53687591577ccdb45c016d2d3295___(
           this,
           (__int64)v4);
}
