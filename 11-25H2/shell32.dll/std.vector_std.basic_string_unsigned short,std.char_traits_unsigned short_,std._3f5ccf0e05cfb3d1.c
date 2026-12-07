/*
 * XREFs of ??0?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@V?$initializer_list@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@AEBV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 * Callers:
 *     TryUpdateOpenWithLRU$_ResumeCoro$1
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??1?$_Tidy_guard@V?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@QEAA@XZ
 *     ?_Buy_nonzero@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAX_K@Z
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::vector<std::wstring>::vector<std::wstring>(_QWORD *a1, __int64 ***a2)
{
  __int64 **v3; // rbp
  __int64 **v4; // rsi
  unsigned __int64 v5; // rdx
  _QWORD *v6; // rbx
  __int64 v8[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v9; // [rsp+30h] [rbp-28h]
  _QWORD *v10; // [rsp+38h] [rbp-20h]

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v3 = a2[1];
  v4 = *a2;
  v5 = ((char *)v3 - (char *)*a2) >> 5;
  if ( v5 )
  {
    std::vector<std::wstring>::_Buy_nonzero(a1, v5);
    v8[0] = (__int64)a1;
    v6 = (_QWORD *)*a1;
    v8[1] = (__int64)v6;
    v9 = v6;
    v10 = a1;
    while ( v4 != v3 )
    {
      std::wstring::wstring(v6, v4);
      v6 += 4;
      v9 = v6;
      v4 += 4;
    }
    std::_Destroy_range<std::allocator<std::wstring>>((__int64)v6, (__int64)v6);
    a1[1] = v6;
    v8[0] = 0LL;
    std::_Tidy_guard<std::vector<std::wstring>>::~_Tidy_guard<std::vector<std::wstring>>(v8);
  }
  return a1;
}
