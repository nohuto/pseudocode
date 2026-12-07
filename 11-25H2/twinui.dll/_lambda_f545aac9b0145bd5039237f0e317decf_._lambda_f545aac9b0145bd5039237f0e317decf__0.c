/*
 * XREFs of _lambda_f545aac9b0145bd5039237f0e317decf_::_lambda_f545aac9b0145bd5039237f0e317decf__0
 * Callers:
 *     ?InstallApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@PEBG0@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 *__fastcall lambda_f545aac9b0145bd5039237f0e317decf_::_lambda_f545aac9b0145bd5039237f0e317decf__0(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        __int64 *a4,
        __int64 *a5)
{
  __int64 *result; // rax

  *a1 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1);
  a1[2] = *a4;
  a1[1] = a3;
  result = a1;
  a1[3] = *a5;
  return result;
}
