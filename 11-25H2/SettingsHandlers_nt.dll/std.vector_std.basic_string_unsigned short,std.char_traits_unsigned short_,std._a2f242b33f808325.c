/*
 * XREFs of ??$_Construct_n@PEAPEBGPEAPEBG@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAX_K$$QEAPEAPEBG1@Z
 * Callers:
 *     ?InitializeSerialPortData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$_Tidy_guard@V?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@QEAA@XZ
 *     ?_Buy_nonzero@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAX_K@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<std::wstring>::_Construct_n<unsigned short const * *,unsigned short const * *>(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _QWORD *v7; // rbx
  _WORD **v8; // rbp
  _WORD **i; // rdi
  unsigned __int64 *v10; // [rsp+50h] [rbp+8h] BYREF

  if ( a2 )
  {
    std::vector<std::wstring>::_Buy_nonzero(a1, a2);
    v10 = a1;
    v7 = (_QWORD *)*a1;
    v8 = (_WORD **)*a4;
    for ( i = (_WORD **)*a3; i != v8; ++i )
    {
      std::wstring::wstring(v7, *i);
      v7 += 4;
    }
    std::_Destroy_range<std::allocator<std::wstring>>((__int64)v7, (__int64)v7);
    a1[1] = (unsigned __int64)v7;
    v10 = 0LL;
    std::_Tidy_guard<std::vector<std::wstring>>::~_Tidy_guard<std::vector<std::wstring>>((__int64 *)&v10);
  }
}
