/*
 * XREFs of ?IsSupported@Wallpaper2@@AEAA_NXZ
 * Callers:
 *     ?CreateDevice@Wallpaper2@@AEAAXXZ
 *     ?FinishInitialize@Wallpaper2@@AEAAXXZ
 *     _lambda_42468ce1b218d9201a0590b95eca2457_::operator()
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall Wallpaper2::IsSupported(Wallpaper2 *this)
{
  __int64 v1; // rcx
  signed int v2; // eax
  __int64 v3; // r8
  unsigned int v5; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+28h] [rbp-30h]
  _BYTE v7[8]; // [rsp+38h] [rbp-20h] BYREF

  v1 = *((_QWORD *)this + 5);
  v5 = 0;
  v7[0] = 0;
  v6 = 0LL;
  v2 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v1 + 56LL))(v1, v7);
  if ( v2 < 0 )
  {
    winrt::throw_hresult(v2, &v5, v3);
  }
  return v7[0] != 0;
}
