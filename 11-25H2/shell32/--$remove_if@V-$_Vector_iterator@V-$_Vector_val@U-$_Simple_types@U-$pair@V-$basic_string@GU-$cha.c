/*
 * XREFs of ??$remove_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@std@@V_lambda_74a77eb88c5e117184bbeb7a4649bcc7_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@0@V10@V10@V_lambda_74a77eb88c5e117184bbeb7a4649bcc7_@@@Z @ 0x1802A21A4
 * Callers:
 *     ??$UpdateOpenWithAppsHistory@V?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@DragTrayAppHistory@@QEAAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBUhstring@winrt@@_K@Z @ 0x1802A0464 (--$UpdateOpenWithAppsHistory@V-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$?4U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@$0A@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x18029F50C (--$-4U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@std@@$0A@@-$pair@V.c)
 *     ??$?RU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@_lambda_74a77eb88c5e117184bbeb7a4649bcc7_@@QEBA?A_PAEBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@Z @ 0x18029F600 (--$-RU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@std@@@_lambda_74a7.c)
 */

__int64 *std::remove_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::pair<std::wstring,unsigned __int64>>>>,_lambda_74a77eb88c5e117184bbeb7a4649bcc7_>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        ...)
{
  __int64 i; // rdi
  __int64 j; // rsi
  __int64 *v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v9; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, __int64 *);
  v8 = v9;
  for ( i = a2; i != a3; i += 40LL )
  {
    if ( _lambda_74a77eb88c5e117184bbeb7a4649bcc7_::operator()<std::pair<std::wstring,unsigned __int64>>(&v8) )
      break;
  }
  if ( i != a3 )
  {
    for ( j = i + 40; j != a3; j += 40LL )
    {
      if ( !_lambda_74a77eb88c5e117184bbeb7a4649bcc7_::operator()<std::pair<std::wstring,unsigned __int64>>((__int64 **)va) )
      {
        std::pair<std::wstring,unsigned __int64>::operator=<std::pair<std::wstring,unsigned __int64>,0>(i, j);
        i += 40LL;
      }
    }
  }
  *a1 = i;
  return a1;
}
