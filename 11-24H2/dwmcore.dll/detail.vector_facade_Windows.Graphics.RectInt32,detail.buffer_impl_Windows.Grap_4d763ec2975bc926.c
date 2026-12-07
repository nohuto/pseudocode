/*
 * XREFs of ?reserve_region@?$vector_facade@URectInt32@Graphics@Windows@@V?$buffer_impl@URectInt32@Graphics@Windows@@$07$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAURectInt32@Graphics@Windows@@_K0@Z
 * Callers:
 *     ?SetPerPresentDisplayScanoutOptions@CDDisplaySwapChain@@IEAAJPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@IPEAUIDisplayScanout@Core@Display@Devices@Windows@@_NW4DXGI_HDR_METADATA_TYPE@@PEBX@Z
 * Callees:
 *     ??$move_backward@V?$move_iterator@PEAURectInt32@Graphics@Windows@@@std@@V?$checked_array_iterator@PEAURectInt32@Graphics@Windows@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAURectInt32@Graphics@Windows@@@stdext@@V?$move_iterator@PEAURectInt32@Graphics@Windows@@@0@0V12@@Z
 *     ?ensure_extra_capacity@?$buffer_impl@URectInt32@Graphics@Windows@@$07$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 */

char *__fastcall detail::vector_facade<Windows::Graphics::RectInt32,detail::buffer_impl<Windows::Graphics::RectInt32,8,1,detail::liberal_expansion_policy>>::reserve_region(
        const void **a1,
        __int64 a2)
{
  char *v4; // rdi
  char *v5; // rcx
  __int64 v6; // r8
  unsigned __int64 v7; // r10
  char *v8; // rdx
  __int64 v9; // rax
  char *v10; // r9
  __int64 v11; // rbx
  char *v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-48h] BYREF
  char v15[32]; // [rsp+40h] [rbp-28h] BYREF

  detail::buffer_impl<Windows::Graphics::RectInt32,8,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
    a1,
    1uLL);
  v4 = (char *)*a1;
  v5 = (char *)a1[1];
  v6 = (v5 - (_BYTE *)*a1) >> 4;
  v7 = v6 - a2;
  v8 = (char *)*a1 + 16 * v6;
  if ( !v8 )
  {
    goto LABEL_8;
  }
  v9 = v6 - a2;
  if ( v7 > 1 )
  {
    v9 = 1LL;
  }
  v10 = &v5[-16 * v9];
  if ( v5 != v10 )
  {
    v13 = v5 - 16;
    *(_OWORD *)v8 = *(_OWORD *)v13;
    if ( v13 != v10 )
    {
LABEL_8:
      _invalid_parameter_noinfo_noreturn();
    }
  }
  if ( v7 > 1 )
  {
    if ( v6 && (!v4 || v6 < 0) )
    {
      goto LABEL_8;
    }
    v11 = 16 * a2;
    std::move_backward<std::move_iterator<Windows::Graphics::RectInt32 *>,stdext::checked_array_iterator<Windows::Graphics::RectInt32 *>>(
      (__int64)v15,
      &v4[v11],
      (__int64)&v4[16 * v6 - 16],
      &v14,
      (__int64)v4,
      v6,
      v6);
  }
  else
  {
    v11 = 16 * a2;
  }
  a1[1] = (char *)a1[1] + 16;
  return &v4[v11];
}
