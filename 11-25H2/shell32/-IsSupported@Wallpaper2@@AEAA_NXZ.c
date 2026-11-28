/*
 * XREFs of ?IsSupported@Wallpaper2@@AEAA_NXZ @ 0x180220CF8
 * Callers:
 *     ?CreateDevice@Wallpaper2@@AEAAXXZ @ 0x1800DD838 (-CreateDevice@Wallpaper2@@AEAAXXZ.c)
 *     _lambda_42468ce1b218d9201a0590b95eca2457_::operator() @ 0x1804F9BBC (_lambda_42468ce1b218d9201a0590b95eca2457_--operator().c)
 *     ?FinishInitialize@Wallpaper2@@AEAAXXZ @ 0x1804FA650 (-FinishInitialize@Wallpaper2@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x18029C1B4 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall Wallpaper2::IsSupported(Wallpaper2 *this)
{
  __int64 v1; // rcx
  int v2; // eax
  int v4; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+28h] [rbp-30h]
  _BYTE v6[8]; // [rsp+38h] [rbp-20h] BYREF

  v1 = *((_QWORD *)this + 5);
  v4 = 0;
  v6[0] = 0;
  v5 = 0LL;
  v2 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v1 + 56LL))(v1, v6);
  if ( v2 < 0 )
    winrt::throw_hresult((unsigned int)v2, &v4);
  return v6[0] != 0;
}
