/*
 * XREFs of ??$_Traits_find_first_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1801F929C
 * Callers:
 *     ??$Split@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180031E2C (--$Split@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@String@Utils@Diagnost.c)
 *     ?ParseResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA?AV?$multimap@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800E94EC (-ParseResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA-AV-$multimap@V-$basic_strin.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAHPEAV?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@PEAV?$function@$$A6AJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z@6@@Z @ 0x18013F9D0 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::InitializeControlGroupFromRegistry_::_2_::_lambda_1_::operator() @ 0x18019A274 (_Microsoft--Diagnostics--RemoteAggregatorManager--InitializeControlGroupFromRegistry_--_2_--_lam.c)
 *     ?find_first_of@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x1801F926C (-find_first_of@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z.c)
 * Callees:
 *     ?_Match@?$_String_bitmap@_W$0A@@std@@QEBA_N_W@Z @ 0x18014D7CC (-_Match@-$_String_bitmap@_W$0A@@std@@QEBA_N_W@Z.c)
 *     ?_Mark@?$_String_bitmap@_W$0A@@std@@QEAA_NPEB_WQEB_W@Z @ 0x180161DCC (-_Mark@-$_String_bitmap@_W$0A@@std@@QEAA_NPEB_WQEB_W@Z.c)
 *     __std_find_first_of_trivial_pos_2 @ 0x1801FE0E0 (__std_find_first_of_trivial_pos_2.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     wmemchr @ 0x180232D34 (wmemchr.c)
 */

__int64 __fastcall std::_Traits_find_first_of<std::char_traits<wchar_t>>(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        wchar_t *a4,
        size_t N)
{
  unsigned __int64 v7; // rsi
  unsigned __int16 *v9; // r9
  __int64 v10; // r9
  wchar_t *v11; // rbx
  _BYTE v12[256]; // [rsp+20h] [rbp-138h] BYREF

  if ( !N || !a2 )
    return -1LL;
  v7 = (unsigned __int64)&a1[a2];
  if ( a2 + N >= 0x10 )
    return _std_find_first_of_trivial_pos_2(a1, a2, a4, N);
  memset_0(v12, 0, sizeof(v12));
  if ( std::_String_bitmap<wchar_t,0>::_Mark((__int64)v12, a4, &a4[N]) )
  {
    v9 = a1;
    if ( (unsigned __int64)a1 < v7 )
    {
      while ( !std::_String_bitmap<wchar_t,0>::_Match((__int64)v12, *v9) )
      {
        v9 = (unsigned __int16 *)(v10 + 2);
        if ( (unsigned __int64)v9 >= v7 )
          return -1LL;
      }
      return (v10 - (__int64)a1) >> 1;
    }
    return -1LL;
  }
  v11 = a1;
  if ( (unsigned __int64)a1 >= v7 )
    return -1LL;
  while ( !wmemchr(a4, *v11, N) )
  {
    if ( (unsigned __int64)++v11 >= v7 )
      return -1LL;
  }
  return v11 - a1;
}
