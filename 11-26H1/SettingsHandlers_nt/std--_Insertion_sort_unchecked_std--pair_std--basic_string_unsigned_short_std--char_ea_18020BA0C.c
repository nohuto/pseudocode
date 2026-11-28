/*
 * XREFs of std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18020BA0C
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18020CB44 (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_un_ea_18020CB44.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??$?4U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@$0A@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1802057A0 (--$-4U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAppL.c)
 *     ??0?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAA@$$QEAU01@@Z @ 0x18020FB08 (--0-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAppList.c)
 *     ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAA@XZ @ 0x180210704 (--1-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerApp.c)
 *     _lambda_28566dbc19d193539d2faaeb3452d97d_::operator() @ 0x180211318 (_lambda_28566dbc19d193539d2faaeb3452d97d_--operator().c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
        _OWORD *a1,
        _OWORD *a2)
{
  _OWORD *v4; // rbx
  __int64 v5; // r14
  _OWORD *v6; // r15
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 i; // rsi
  _OWORD *v10; // rcx
  _OWORD *v11; // rcx
  __int64 v12; // rsi
  __int64 j; // r8
  char v14; // al
  _BYTE v16[144]; // [rsp+20h] [rbp-C8h] BYREF

  if ( a1 != a2 )
  {
    v4 = (_OWORD *)((char *)a1 + 136);
    if ( (_OWORD *)((char *)a1 + 136) != a2 )
    {
      v5 = (__int64)a1;
      do
      {
        v6 = v4;
        std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>(
          v16,
          v4);
        if ( (unsigned __int8)lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v7, v16, a1) )
        {
          for ( i = (__int64)v4;
                (_OWORD *)i != a1;
                std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator=<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>,0>(
                  v10,
                  i) )
          {
            v10 = (_OWORD *)i;
            i -= 136LL;
          }
          v11 = a1;
        }
        else
        {
          v12 = v5;
          for ( j = v5; ; j = v12 )
          {
            v14 = lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v8, v16, j);
            v11 = v6;
            if ( !v14 )
              break;
            std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator=<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>,0>(
              v6,
              v12);
            v6 = (_OWORD *)v12;
            v12 -= 136LL;
          }
        }
        std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator=<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>,0>(
          v11,
          (__int64)v16);
        std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::~pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>(v16);
        v4 = (_OWORD *)((char *)v4 + 136);
        v5 += 136LL;
      }
      while ( v4 != a2 );
    }
  }
  return a2;
}
