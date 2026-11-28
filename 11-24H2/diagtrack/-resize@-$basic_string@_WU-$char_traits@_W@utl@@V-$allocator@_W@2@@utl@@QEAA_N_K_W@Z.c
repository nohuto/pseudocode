/*
 * XREFs of ?resize@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_N_K_W@Z @ 0x1800F1C40
 * Callers:
 *     ?UtilExpandEnvironmentStrings@@YAJPEB_WPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1800F18D8 (-UtilExpandEnvironmentStrings@@YAJPEB_WPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_N3@Z @ 0x1800F19A0 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocato.c)
 * Callees:
 *     ?_Grow@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAA_N_K@Z @ 0x1800F1D34 (-_Grow@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@AEAA_N_K@Z.c)
 *     ?capacity@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEBA_KXZ @ 0x1800F26BC (-capacity@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEBA_KXZ.c)
 */

char __fastcall utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::resize(
        _QWORD *a1,
        unsigned __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // rsi
  char v5; // bp
  unsigned __int64 v6; // rdi
  _WORD *v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  _WORD *v10; // rdi
  char result; // al
  _WORD *v12; // rdx

  v3 = a2;
  v5 = 1;
  v6 = (__int64)(a1[1] - *a1) >> 1;
  if ( v6 < a2 )
  {
    if ( a2 > utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::capacity(a1, a1[1], a3) )
    {
      if ( !(unsigned __int8)utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Grow(v8, v3) )
      {
        v5 = 0;
        v3 = v6;
        goto LABEL_9;
      }
      v7 = (_WORD *)a1[1];
    }
    v9 = v3 - v6;
    if ( v3 != v6 )
    {
      v10 = v7;
      while ( v9 )
      {
        *v10++ = 0;
        --v9;
      }
    }
  }
LABEL_9:
  result = v5;
  v12 = (_WORD *)(*a1 + 2 * v3);
  a1[1] = v12;
  *v12 = 0;
  return result;
}
