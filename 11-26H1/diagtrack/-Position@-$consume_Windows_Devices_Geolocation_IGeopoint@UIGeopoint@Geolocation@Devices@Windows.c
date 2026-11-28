/*
 * XREFs of ?Position@?$consume_Windows_Devices_Geolocation_IGeopoint@UIGeopoint@Geolocation@Devices@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18027D41C
 * Callers:
 *     ?IsGeopositionUS@RegionMetadata@Diagnostics@Microsoft@@AEAAJAEA_N@Z @ 0x18027CD3C (-IsGeopositionUS@RegionMetadata@Diagnostics@Microsoft@@AEAAJAEA_N@Z.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18023A878 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Devices_Geolocation_IGeopoint<winrt::Windows::Devices::Geolocation::IGeopoint>::Position(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v3; // rcx
  signed int v4; // eax
  unsigned int v6; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+28h] [rbp-20h]
  signed int v8; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v3 = *a1;
  v6 = 0;
  v7 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
  winrt::check_hresult(&v8, v4, &v6);
  return a2;
}
