/*
 * XREFs of ??$_Med3_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00U?$less@X@0@@Z @ 0x180137604
 * Callers:
 *     ??$_Guess_median_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00U?$less@X@0@@Z @ 0x180136C64 (--$_Guess_median_unchecked@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$l.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180092D98 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

char __fastcall std::_Med3_unchecked<std::wstring *,std::less<void>>(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        __int128 *a3)
{
  int v6; // eax
  __int128 v7; // xmm2
  __int128 v8; // xmm3
  int v9; // eax
  __int128 v10; // xmm2
  __int128 v11; // xmm3
  __int128 v12; // xmm2
  __int128 v13; // xmm3

  LOBYTE(v6) = std::wstring::compare(a2, a1);
  if ( v6 < 0 && a2 != a1 )
  {
    v7 = *(_OWORD *)a2;
    v8 = *((_OWORD *)a2 + 1);
    *(_OWORD *)a2 = *(_OWORD *)a1;
    *((_OWORD *)a2 + 1) = *((_OWORD *)a1 + 1);
    *(_OWORD *)a1 = v7;
    *((_OWORD *)a1 + 1) = v8;
  }
  LOBYTE(v9) = std::wstring::compare(a3, a2);
  if ( v9 < 0 )
  {
    if ( a3 != (__int128 *)a2 )
    {
      v10 = *a3;
      v11 = a3[1];
      *a3 = *(_OWORD *)a2;
      a3[1] = *((_OWORD *)a2 + 1);
      *(_OWORD *)a2 = v10;
      *((_OWORD *)a2 + 1) = v11;
    }
    LOBYTE(v9) = std::wstring::compare(a2, a1);
    if ( v9 < 0 && a2 != a1 )
    {
      v12 = *(_OWORD *)a2;
      v13 = *((_OWORD *)a2 + 1);
      *(_OWORD *)a2 = *(_OWORD *)a1;
      *((_OWORD *)a2 + 1) = *((_OWORD *)a1 + 1);
      *(_OWORD *)a1 = v12;
      *((_OWORD *)a1 + 1) = v13;
    }
  }
  return v9;
}
