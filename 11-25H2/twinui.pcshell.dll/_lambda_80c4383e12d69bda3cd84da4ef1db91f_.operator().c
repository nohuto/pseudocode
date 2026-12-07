/*
 * XREFs of ??R_lambda_80c4383e12d69bda3cd84da4ef1db91f_@@QEBA@AEBUITileViewStatics@StateRepository@Internal@Windows@winrt@@@Z
 * Callers:
 *     ??$call@AEAV_lambda_80c4383e12d69bda3cd84da4ef1db91f_@@@?$factory_cache_entry@UTileView@StateRepository@Internal@Windows@winrt@@UITileViewStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_80c4383e12d69bda3cd84da4ef1db91f_@@@Z
 *     ?FindByUserAndGTChangeIdAndTileViewQueryFilter@TileView@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@_JAEBUTileViewQueryFilter@2345@@Z
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall _lambda_80c4383e12d69bda3cd84da4ef1db91f_::operator()(__int64 **a1, _QWORD *a2, __int64 **a3)
{
  __int64 *v3; // rax
  __int64 *v5; // rdx
  __int64 *v6; // r9
  __int64 *v7; // rcx
  __int64 v8; // r10
  __int64 v9; // rdx
  __int64 v10; // r9
  __int64 v11; // rax
  signed int v12; // eax
  unsigned int v14; // [rsp+38h] [rbp-20h] BYREF
  __int128 v15; // [rsp+40h] [rbp-18h]
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v17; // [rsp+68h] [rbp+10h] BYREF

  v17 = a2;
  v3 = a1[1];
  v5 = *a1;
  v6 = a1[2];
  v7 = *a3;
  v8 = *v3;
  v9 = *v5;
  v10 = *v6;
  v16 = 0LL;
  v11 = *v7;
  v14 = 0;
  v15 = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, __int64 *))(v11 + 224))(v7, v9, v8, v10, &v16);
  winrt::check_hresult((signed int *)&v17, v12, &v14);
  *a2 = v16;
  return a2;
}
