/*
 * XREFs of ?CalculateHash@AppIdKey@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18006EB74
 * Callers:
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x18006FD30 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::AppIdKey::CalculateHash(Microsoft::Diagnostics::AppIdKey *this)
{
  __int64 v1; // rbx
  __int64 v2; // r11
  unsigned __int64 result; // rax
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // r10
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r11
  __int64 v9; // r8
  __int64 v10; // r10
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r8
  unsigned __int64 v17; // r9
  __int64 v18; // r10
  __int64 v19; // r11
  unsigned __int64 v20; // r11
  __int64 v21; // rcx

  v1 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(this);
  result = 0xCBF29CE484222325uLL;
  v4 = 0LL;
  v5 = 2LL * *(_QWORD *)(v2 + 16);
  if ( v5 )
  {
    do
    {
      v6 = *(unsigned __int8 *)(v1 + v4++);
      result = 0x100000001B3LL * (v6 ^ result);
    }
    while ( v4 < v5 );
  }
  if ( *(_QWORD *)(v2 + 48) )
  {
    v7 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v2 + 32);
    v10 = v9;
    v12 = v11;
    v13 = 2LL * *(_QWORD *)(v8 + 48);
    if ( v13 )
    {
      do
      {
        v14 = *(unsigned __int8 *)(v7 + v12++);
        v10 = 0x100000001B3LL * (v14 ^ v10);
      }
      while ( v12 < v13 );
    }
    v15 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v8 + 64);
    v20 = 2LL * *(_QWORD *)(v19 + 80);
    if ( v20 )
    {
      do
      {
        v21 = *(unsigned __int8 *)(v15 + v17++);
        v16 = 0x100000001B3LL * (v21 ^ v16);
      }
      while ( v17 < v20 );
    }
    return v16 + v18;
  }
  return result;
}
