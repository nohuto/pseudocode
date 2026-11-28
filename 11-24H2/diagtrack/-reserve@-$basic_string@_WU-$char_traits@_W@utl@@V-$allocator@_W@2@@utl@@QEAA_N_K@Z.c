/*
 * XREFs of ?reserve@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_N_K@Z @ 0x1800F2894
 * Callers:
 *     ??$_GetAppendBuffer@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@tlx@@YAPEA_WAEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_K@Z @ 0x1800F1080 (--$_GetAppendBuffer@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@tlx@@YAPEA_WAEAV-$basic_string@_.c)
 *     ?UtilGetSystemDirectory2@@YAJAEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@G_N@Z @ 0x1800F180C (-UtilGetSystemDirectory2@@YAJAEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@.c)
 * Callees:
 *     ?_Grow@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAA_N_K@Z @ 0x1800F1D34 (-_Grow@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@AEAA_N_K@Z.c)
 *     ?capacity@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEBA_KXZ @ 0x1800F26BC (-capacity@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEBA_KXZ.c)
 */

char __fastcall utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::reserve(_QWORD *a1)
{
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  bool v5; // al
  char v6; // cl

  v1 = utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::capacity(a1);
  if ( v2 <= v1 )
    return 1;
  v5 = utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Grow(v3, v2, v4);
  v6 = 0;
  if ( v5 )
    return 1;
  return v6;
}
