/*
 * XREFs of _lambda_b4a5bc86239797084c3514b9a7abe630_::_lambda_b4a5bc86239797084c3514b9a7abe630_
 * Callers:
 *     ?UpdateOverlayDisplayModeShared@GamingOverlayExperienceManager@@AEAAJXZ
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VGamingOverlayExperienceManager@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall lambda_b4a5bc86239797084c3514b9a7abe630_::_lambda_b4a5bc86239797084c3514b9a7abe630_(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // r8

  *a1 = *a2;
  Microsoft::WRL::ComPtr<GamingOverlayExperienceManager>::InternalAddRef(a1);
  return v2;
}
