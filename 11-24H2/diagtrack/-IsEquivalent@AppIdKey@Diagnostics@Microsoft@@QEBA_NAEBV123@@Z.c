/*
 * XREFs of ?IsEquivalent@AppIdKey@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z @ 0x1800F62A0
 * Callers:
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x18006FD30 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 * Callees:
 *     ??$?9_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x1800F6354 (--$-9_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::AppIdKey::IsEquivalent(
        Microsoft::Diagnostics::AppIdKey *this,
        const struct Microsoft::Diagnostics::AppIdKey *a2)
{
  _WORD *v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r9
  int v8; // eax
  int v9; // ecx

  std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a2);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(this) )
    v6 = *(_QWORD *)this;
  if ( v5 != *((_QWORD *)a2 + 2) )
    return 0;
  v7 = v6 - (_QWORD)v4;
  while ( v5 )
  {
    if ( *(_WORD *)((char *)v4 + v7) != *v4 )
      return 0;
    --v5;
    ++v4;
  }
  if ( (unsigned __int8)std::operator!=<wchar_t>((char *)this + 32, (char *)a2 + 32) )
    return 0;
  if ( (unsigned __int8)std::operator!=<wchar_t>((char *)this + 64, (char *)a2 + 64) )
    return 0;
  if ( *((_DWORD *)this + 24) )
  {
    v8 = *((_DWORD *)a2 + 24);
    if ( v8 )
    {
      if ( *((_DWORD *)this + 24) != v8 )
        return 0;
    }
  }
  v9 = *((_DWORD *)this + 25);
  return !v9 || !*((_DWORD *)a2 + 25) || v9 == *((_DWORD *)a2 + 25);
}
