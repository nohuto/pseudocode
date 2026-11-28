/*
 * XREFs of ?GetNamedNumber@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x180326854
 * Callers:
 *     ?GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAHAEBUJsonObject@Json@Data@4winrt@@PEBG@Z @ 0x180326970 (-GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAHAEBUJsonObject@Json@Data@4winrt@@PEBG@Z.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18020C76C (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

double __fastcall winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedNumber(
        __int64 **a1,
        __int64 *a2)
{
  __int64 *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rax
  int v5; // eax
  int v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+28h] [rbp-20h]
  int v9; // [rsp+50h] [rbp+8h] BYREF
  double v10; // [rsp+60h] [rbp+18h] BYREF

  v2 = *a1;
  v3 = *a2;
  v7 = 0;
  v10 = 0.0;
  v4 = *v2;
  v8 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, double *))(v4 + 88))(v2, v3, &v10);
  winrt::check_hresult(&v9, v5, (__int64)&v7);
  return v10;
}
