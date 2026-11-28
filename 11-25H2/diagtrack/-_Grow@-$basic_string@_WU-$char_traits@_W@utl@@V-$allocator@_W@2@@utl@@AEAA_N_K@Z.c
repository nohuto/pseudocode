/*
 * XREFs of ?_Grow@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAA_N_K@Z @ 0x1800F1D14
 * Callers:
 *     ?resize@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_N_K_W@Z @ 0x1800F1C20 (-resize@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_N_K_W@Z.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_N_K@Z @ 0x1800F2874 (-reserve@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_N_K@Z.c)
 * Callees:
 *     ?_GrowTo@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAA_N_K@Z @ 0x1800F1D64 (-_GrowTo@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@AEAA_N_K@Z.c)
 *     ?capacity@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEBA_KXZ @ 0x1800F269C (-capacity@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEBA_KXZ.c)
 */

bool __fastcall utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Grow(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rdx
  __int64 v5; // rcx
  char v6; // bl

  v3 = 2 * utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::capacity(a1, a2, a3) + 1;
  if ( v3 < v4 )
    v3 = v4;
  if ( v3 > 0x3FFFFFFFFFFFFFF7LL )
    v3 = 0x3FFFFFFFFFFFFFF7LL;
  v6 = 0;
  if ( v4 <= v3 )
    return (unsigned __int8)utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_GrowTo(
                              v5,
                              v3,
                              0x3FFFFFFFFFFFFFF7LL) != 0;
  return v6;
}
