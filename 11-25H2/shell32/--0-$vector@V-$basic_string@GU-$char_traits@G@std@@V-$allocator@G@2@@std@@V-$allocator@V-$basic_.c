/*
 * XREFs of ??0?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@V?$initializer_list@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@AEBV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x1802A2544
 * Callers:
 *     TryUpdateOpenWithLRU$_ResumeCoro$1 @ 0x1802AABE0 (TryUpdateOpenWithLRU$_ResumeCoro$1.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z @ 0x18020CBEC (--$_Destroy_range@V-$allocator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@st.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1802A234C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@QEAA@XZ @ 0x1802A27F4 (--1-$_Tidy_guard@V-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allo.c)
 *     ?_Buy_nonzero@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAX_K@Z @ 0x1802AB6D0 (-_Buy_nonzero@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocato.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::vector<std::wstring>::vector<std::wstring>(_QWORD *a1, __int64 ***a2)
{
  __int64 **v3; // rbp
  __int64 **v4; // rsi
  _QWORD *v5; // rbx
  _QWORD v7[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v8; // [rsp+30h] [rbp-28h]
  _QWORD *v9; // [rsp+38h] [rbp-20h]

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v3 = a2[1];
  v4 = *a2;
  if ( ((char *)v3 - (char *)*a2) >> 5 )
  {
    std::vector<std::wstring>::_Buy_nonzero();
    v7[0] = a1;
    v5 = (_QWORD *)*a1;
    v7[1] = v5;
    v8 = v5;
    v9 = a1;
    while ( v4 != v3 )
    {
      std::wstring::wstring(v5, v4);
      v5 += 4;
      v8 = v5;
      v4 += 4;
    }
    std::_Destroy_range<std::allocator<std::wstring>>((__int64)v5, (__int64)v5);
    a1[1] = v5;
    v7[0] = 0LL;
    std::_Tidy_guard<std::vector<std::wstring>>::~_Tidy_guard<std::vector<std::wstring>>(v7);
  }
  return a1;
}
