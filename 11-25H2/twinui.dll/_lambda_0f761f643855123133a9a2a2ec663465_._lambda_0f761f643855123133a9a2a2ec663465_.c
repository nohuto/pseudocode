/*
 * XREFs of _lambda_0f761f643855123133a9a2a2ec663465_::_lambda_0f761f643855123133a9a2a2ec663465_
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

_QWORD *__fastcall lambda_0f761f643855123133a9a2a2ec663465_::_lambda_0f761f643855123133a9a2a2ec663465_(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3,
        _QWORD *a4)
{
  __int64 v4; // rax
  __int64 *v7; // rcx

  v4 = *a3;
  *a1 = a2;
  v7 = a1 + 1;
  *v7 = v4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v7);
  a1[2] = *a4;
  return a1;
}
