/*
 * XREFs of ??R_lambda_82e706f0947699a712c09d0dbccfa460_@@QEBA@AEBUISecondaryTileUserStatics@StateRepository@Internal@Windows@winrt@@@Z
 * Callers:
 *     ??$call@AEAV_lambda_82e706f0947699a712c09d0dbccfa460_@@@?$factory_cache_entry@USecondaryTileUser@StateRepository@Internal@Windows@winrt@@UISecondaryTileUserStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_82e706f0947699a712c09d0dbccfa460_@@@Z
 *     ?FindAllStateRepositoryTileChanges@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall _lambda_82e706f0947699a712c09d0dbccfa460_::operator()(__int64 **a1, _QWORD *a2, __int64 **a3)
{
  __int64 *v3; // rax
  __int64 *v5; // rdx
  __int64 *v6; // rcx
  __int64 v7; // r10
  __int64 v8; // rdx
  __int64 v9; // rax
  signed int v10; // eax
  unsigned int v12; // [rsp+38h] [rbp-20h] BYREF
  __int128 v13; // [rsp+40h] [rbp-18h]
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v15; // [rsp+68h] [rbp+10h] BYREF

  v15 = a2;
  v3 = a1[1];
  v14 = 0LL;
  v5 = *a1;
  v6 = *a3;
  v7 = *v3;
  v12 = 0;
  v8 = *v5;
  v9 = *v6;
  v13 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64 *))(v9 + 280))(v6, v8, v7, &v14);
  winrt::check_hresult((signed int *)&v15, v10, &v12);
  *a2 = v14;
  return a2;
}
