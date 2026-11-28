/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_4ff4a781ca8a5dde66ca3f2b76d0c323_@@CA@AEBUIKnownSimpleHapticsControllerWaveformsStatics3@Haptics@Devices@Windows@winrt@@@Z @ 0x180213BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180059EE0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _lambda_4ff4a781ca8a5dde66ca3f2b76d0c323_::_lambda_invoker_cdecl_(__int64 **a1)
{
  __int64 *v1; // rcx
  __int64 v2; // rax
  int v3; // eax
  int v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+28h] [rbp-20h]
  unsigned __int16 v7; // [rsp+50h] [rbp+8h] BYREF
  int v8; // [rsp+58h] [rbp+10h] BYREF

  v1 = *a1;
  v7 = 0;
  v5 = 0;
  v2 = *v1;
  v6 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int16 *))(v2 + 64))(v1, &v7);
  winrt::check_hresult(&v8, v3, (__int64)&v5);
  return v7;
}
