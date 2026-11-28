/*
 * XREFs of ??$_Insertion_sort_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@0U?$less@X@0@@Z @ 0x1800D876C
 * Callers:
 *     ??$_Sort_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_JU?$less@X@0@@Z @ 0x1800DA148 (--$_Sort_unchecked@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$less@X@2@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18001F6D4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180030000 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18004832C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??$_Move_backward_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00@Z @ 0x1800D9004 (--$_Move_backward_unchecked@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEA.c)
 */

_OWORD *__fastcall std::_Insertion_sort_unchecked<std::wstring *,std::less<void>>(__int64 a1, _OWORD *a2)
{
  _OWORD *i; // rdi
  _OWORD *v5; // r14
  int v6; // eax
  __int64 j; // rbx
  int v9; // eax
  _BYTE v10[32]; // [rsp+20h] [rbp-48h] BYREF

  if ( (_OWORD *)a1 != a2 )
  {
    for ( i = (_OWORD *)(a1 + 32); i != a2; i += 2 )
    {
      v5 = i;
      std::wstring::wstring((__int64)v10);
      LOBYTE(v6) = std::wstring::compare((__int64)v10, a1);
      if ( v6 >= 0 )
      {
        for ( j = (__int64)i; ; v5 = (_OWORD *)j )
        {
          j -= 32LL;
          LOBYTE(v9) = std::wstring::compare((__int64)v10, j);
          if ( v9 >= 0 )
            break;
          std::wstring::operator=(v5, j);
        }
      }
      else
      {
        std::_Move_backward_unchecked<std::wstring *,std::wstring *>(a1, i, i + 2);
        v5 = (_OWORD *)a1;
      }
      std::wstring::operator=(v5, (__int64)v10);
      std::wstring::_Tidy_deallocate((__int64)v10);
    }
  }
  return a2;
}
