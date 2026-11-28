/*
 * XREFs of ?IsEquivalent@AppIdKey@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z @ 0x180059A2C
 * Callers:
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x180058318 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 * Callees:
 *     ??$?9_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x180059AC4 (--$-9_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::AppIdKey::IsEquivalent(
        Microsoft::Diagnostics::AppIdKey *this,
        const struct Microsoft::Diagnostics::AppIdKey *a2)
{
  Microsoft::Diagnostics::AppIdKey *v3; // rbx
  const struct Microsoft::Diagnostics::AppIdKey *v4; // r8
  bool result; // al
  int v6; // eax
  int v7; // eax

  v3 = this;
  v4 = a2;
  if ( *((_QWORD *)a2 + 3) > 7uLL )
    v4 = *(const struct Microsoft::Diagnostics::AppIdKey **)a2;
  if ( *((_QWORD *)this + 3) > 7uLL )
    this = *(Microsoft::Diagnostics::AppIdKey **)this;
  result = 0;
  if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(
                          this,
                          *((_QWORD *)v3 + 2),
                          v4,
                          *((_QWORD *)a2 + 2)) )
  {
    if ( !(unsigned __int8)std::operator!=<wchar_t>((char *)v3 + 32, (char *)a2 + 32)
      && !(unsigned __int8)std::operator!=<wchar_t>((char *)v3 + 64, (char *)a2 + 64)
      && (!*((_DWORD *)v3 + 24) || (v6 = *((_DWORD *)a2 + 24)) == 0 || *((_DWORD *)v3 + 24) == v6) )
    {
      v7 = *((_DWORD *)v3 + 25);
      if ( !v7 || !*((_DWORD *)a2 + 25) || v7 == *((_DWORD *)a2 + 25) )
        return 1;
    }
  }
  return result;
}
