/*
 * XREFs of ?_Reinit@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAAXU?$pair@PEA_W_K@2@_K@Z @ 0x1800F1CE0
 * Callers:
 *     ?append@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z @ 0x1800F385C (-append@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z.c)
 * Callees:
 *     ?_Uninit@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAAXXZ @ 0x1800F23AC (-_Uninit@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@AEAAXXZ.c)
 */

__int64 __fastcall utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Reinit(
        __int64 *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 result; // rax

  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit(a1);
  v6 = *a2;
  v7 = a2[1] - 1;
  *a1 = *a2;
  result = v6 + 2 * a3;
  a1[1] = result;
  a1[2] = v6 + 2 * v7;
  return result;
}
