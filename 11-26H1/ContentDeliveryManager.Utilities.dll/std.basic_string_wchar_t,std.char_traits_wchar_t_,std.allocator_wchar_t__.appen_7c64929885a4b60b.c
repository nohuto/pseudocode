/*
 * XREFs of ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K1@Z
 * Callers:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z
 *     ?do_get@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHAEA_N@Z
 *     ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEA_N@Z
 *     ?GetToastContentXML@ToastHelpers@NotificationManager@CreativeFramework@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ
 *     ?LaunchCortana@LaunchCortanaService@Actions@CreativeFramework@@AEAAXXZ
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z
 *     ?_Xlength_error@std@@YAXPEBD@Z
 *     ?_Xout_of_range@std@@YAXPEBD@Z
 *     ?copy@?$char_traits@_W@std@@SAPEA_WPEA_WPEB_W_K@Z
 */

_QWORD *__fastcall std::wstring::append(_QWORD *a1, _QWORD *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rsi
  _QWORD *v7; // rdi
  __int64 v9; // rcx
  unsigned __int64 v10; // rax
  __int64 v11; // rbp
  _QWORD *v12; // rcx
  _QWORD *v13; // rax

  v4 = a2[2];
  v5 = a4;
  v7 = a2;
  if ( v4 < a3 )
  {
    std::_Xout_of_range("invalid string position");
  }
  v9 = a1[2];
  v10 = v4 - a3;
  if ( v10 < a4 )
  {
    v5 = v10;
  }
  if ( ~v9 <= v5 )
  {
    std::_Xlength_error("string too long");
  }
  if ( v5 )
  {
    v11 = v9 + v5;
    if ( std::wstring::_Grow((__int64)a1, v9 + v5, 0) )
    {
      if ( v7[3] >= 8uLL )
      {
        v7 = (_QWORD *)*v7;
      }
      if ( a1[3] < 8uLL )
      {
        v12 = a1;
      }
      else
      {
        v12 = (_QWORD *)*a1;
      }
      std::char_traits<wchar_t>::copy((char *)v12 + 2 * a1[2], (char *)v7 + 2 * a3, v5);
      if ( a1[3] < 8uLL )
      {
        v13 = a1;
      }
      else
      {
        v13 = (_QWORD *)*a1;
      }
      a1[2] = v11;
      *((_WORD *)v13 + v11) = 0;
    }
  }
  return a1;
}
