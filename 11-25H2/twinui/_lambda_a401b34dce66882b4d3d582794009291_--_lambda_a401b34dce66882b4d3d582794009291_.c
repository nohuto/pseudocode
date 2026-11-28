/*
 * XREFs of _lambda_a401b34dce66882b4d3d582794009291_::_lambda_a401b34dce66882b4d3d582794009291_ @ 0x1801EA96C
 * Callers:
 *     ?Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1801ED7B0 (-Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU-$IAsyncOperation@_N@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x1801EEB5C (-InternalAddRef@-$ComPtr@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_a401b34dce66882b4d3d582794009291_::_lambda_a401b34dce66882b4d3d582794009291_(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // r8

  *a1 = *a2;
  Microsoft::WRL::ComPtr<CPenWorkspaceExperienceManager>::InternalAddRef(a1, a2, a1);
  return v2;
}
