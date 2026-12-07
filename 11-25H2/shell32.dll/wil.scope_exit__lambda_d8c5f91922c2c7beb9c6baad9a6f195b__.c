/*
 * XREFs of ??$scope_exit@V_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_@@@wil@@YA?A_P$$QEAV_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_@@@Z
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::scope_exit<_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_>(__int64 a1, __int64 *a2)
{
  __int64 v3; // rcx

  v3 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  }
  *(_BYTE *)(a1 + 8) = 1;
  return a1;
}
