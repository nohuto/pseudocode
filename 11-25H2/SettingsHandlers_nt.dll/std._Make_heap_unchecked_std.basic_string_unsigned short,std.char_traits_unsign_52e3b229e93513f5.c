/*
 * XREFs of ??$_Make_heap_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0U?$less@X@0@@Z
 * Callers:
 *     ??$_Sort_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_JU?$less@X@0@@Z
 * Callees:
 *     ??$_Pop_heap_hole_by_index@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_J1$$QEAV10@U?$less@X@0@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

void __fastcall std::_Make_heap_unchecked<std::wstring *,std::less<void>>(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // rsi
  __int64 v6; // rdi
  __int64 v7; // r14
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int64 v10; // [rsp+20h] [rbp-68h]
  _OWORD v11[2]; // [rsp+30h] [rbp-58h] BYREF

  v4 = (a2 - a1) >> 5;
  v6 = (a2 - a1) >> 6;
  if ( v6 > 0 )
  {
    v7 = a1 + 32 * v6 - 32;
    do
    {
      v8 = *(_OWORD *)v7;
      --v6;
      v9 = *(_OWORD *)(v7 + 16);
      *(_QWORD *)(v7 + 16) = 0LL;
      *(_QWORD *)(v7 + 24) = 7LL;
      *(_WORD *)v7 = 0;
      v11[0] = v8;
      LOBYTE(v10) = a3;
      v11[1] = v9;
      std::_Pop_heap_hole_by_index<std::wstring *,std::wstring,std::less<void>>(
        a1,
        v6,
        v4,
        (unsigned __int16 *)v11,
        v10);
      std::wstring::_Tidy_deallocate((void **)v11);
      v7 -= 32LL;
    }
    while ( v6 > 0 );
  }
}
