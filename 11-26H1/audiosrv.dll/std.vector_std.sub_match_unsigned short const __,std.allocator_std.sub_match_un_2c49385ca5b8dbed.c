/*
 * XREFs of ??$_Resize@U_Value_init_tag@std@@@?$vector@V?$sub_match@PEBG@std@@V?$allocator@V?$sub_match@PEBG@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@PEBG@std@@@std@@@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAA_NPEAV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@1@_N@Z
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@V?$sub_match@PEBG@std@@V?$allocator@V?$sub_match@PEBG@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 */

void __fastcall std::vector<std::sub_match<unsigned short const *>>::_Resize<std::_Value_init_tag>(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // rbx
  unsigned __int64 v4; // r11
  unsigned __int64 v5; // r8

  v2 = a1[1];
  v3 = *a1;
  v4 = (v2 - *a1) / 24;
  if ( a2 >= v4 )
  {
    if ( a2 > v4 )
    {
      if ( a2 <= (a1[2] - v3) / 24 )
      {
        v5 = a2 - v4;
        if ( a2 != v4 )
        {
          do
          {
            *(_OWORD *)v2 = 0LL;
            *(_QWORD *)(v2 + 16) = 0LL;
            v2 += 24LL;
            --v5;
          }
          while ( v5 );
        }
        a1[1] = v2;
      }
      else
      {
        std::vector<std::sub_match<unsigned short const *>>::_Resize_reallocate<std::_Value_init_tag>((__int64)a1, a2);
      }
    }
  }
  else
  {
    a1[1] = v3 + 24 * a2;
  }
}
