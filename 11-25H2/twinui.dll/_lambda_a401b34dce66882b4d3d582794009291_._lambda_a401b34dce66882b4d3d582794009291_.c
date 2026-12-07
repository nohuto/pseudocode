/*
 * XREFs of _lambda_a401b34dce66882b4d3d582794009291_::_lambda_a401b34dce66882b4d3d582794009291_
 * Callers:
 *     ?Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall lambda_a401b34dce66882b4d3d582794009291_::_lambda_a401b34dce66882b4d3d582794009291_(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // r8

  *a1 = *a2;
  Microsoft::WRL::ComPtr<CPenWorkspaceExperienceManager>::InternalAddRef(a1);
  return v2;
}
