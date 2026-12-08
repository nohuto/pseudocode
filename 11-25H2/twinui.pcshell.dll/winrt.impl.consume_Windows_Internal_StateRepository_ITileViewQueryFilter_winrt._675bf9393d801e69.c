/*
 * XREFs of ?TileId@?$consume_Windows_Internal_StateRepository_ITileViewQueryFilter@UITileViewQueryFilter@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 * Callers:
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z
 *     ?UpdateTileGuid@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

signed int *__fastcall winrt::impl::consume_Windows_Internal_StateRepository_ITileViewQueryFilter<winrt::Windows::Internal::StateRepository::ITileViewQueryFilter>::TileId(
        struct IUnknown *a1,
        __int64 *a2)
{
  IUnknownVtbl *lpVtbl; // rcx
  __int64 v3; // rdx
  signed int v4; // eax
  unsigned int v6; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+28h] [rbp-20h]
  signed int v8; // [rsp+50h] [rbp+8h] BYREF

  lpVtbl = a1->lpVtbl;
  v3 = *a2;
  v6 = 0;
  v7 = 0LL;
  v4 = (*((__int64 (__fastcall **)(IUnknownVtbl *, __int64))lpVtbl->QueryInterface + 27))(lpVtbl, v3);
  return winrt::check_hresult(&v8, v4, &v6);
}
