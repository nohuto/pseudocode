/*
 * XREFs of std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___
 * Callees:
 *     ??$?4U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@$0A@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAAAEAU01@$$QEAU01@@Z
 *     ??0?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAA@$$QEAU01@@Z
 *     ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAA@XZ
 *     __security_check_cookie
 *     _lambda_28566dbc19d193539d2faaeb3452d97d_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r14
  _OWORD *v6; // r15
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 i; // rsi
  _OWORD *v10; // rcx
  _OWORD *v11; // rcx
  __int64 v12; // rsi
  __int64 j; // r8
  bool v14; // al
  _BYTE v16[144]; // [rsp+20h] [rbp-C8h] BYREF

  if ( a1 != a2 )
  {
    v4 = a1 + 136;
    if ( a1 + 136 != a2 )
    {
      v5 = a1;
      do
      {
        v6 = (_OWORD *)v4;
        std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>(
          (__int64)v16,
          v4);
        if ( lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v7, (__int64)v16, a1) )
        {
          for ( i = v4;
                i != a1;
                std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator=<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>,0>(
                  v10,
                  i) )
          {
            v10 = (_OWORD *)i;
            i -= 136LL;
          }
          v11 = (_OWORD *)a1;
        }
        else
        {
          v12 = v5;
          for ( j = v5; ; j = v12 )
          {
            v14 = lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v8, (__int64)v16, j);
            v11 = v6;
            if ( !v14 )
            {
              break;
            }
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
        std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::~pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>((__int64)v16);
        v4 += 136LL;
        v5 += 136LL;
      }
      while ( v4 != a2 );
    }
  }
  return a2;
}
