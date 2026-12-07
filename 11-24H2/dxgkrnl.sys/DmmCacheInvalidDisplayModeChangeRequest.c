/*
 * XREFs of ?DmmCacheInvalidDisplayModeChangeRequest@@YAJQEAXIW4_DMM_CLIENT_TYPE@@W4_DMM_DISPMODECHANGE_TYPE@@JQEBE@Z
 * Callers:
 *     DxgkSetDisplayMode
 * Callees:
 *     ?DmmCacheDisplayModeChangeRequest@@YAJQEAXIQEBU_D3DKMT_DISPLAYMODE@@W4_DMM_CLIENT_TYPE@@JW4_DMM_DISPMODECHANGE_TYPE@@QEBE@Z
 */

__int64 __fastcall DmmCacheInvalidDisplayModeChangeRequest(DXGADAPTER *a1, int a2, __int64 a3, __int64 a4, int a5)
{
  _OWORD v6[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+68h] [rbp-10h]

  v7 = 0LL;
  v8 = 0;
  memset(v6, 0, sizeof(v6));
  return DmmCacheDisplayModeChangeRequest(a1, a2, (__int64)v6, a4, a5);
}
