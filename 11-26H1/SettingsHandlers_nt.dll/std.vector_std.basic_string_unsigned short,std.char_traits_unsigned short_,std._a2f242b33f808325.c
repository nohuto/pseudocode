/*
 * XREFs of ??$_Construct_n@PEAPEBGPEAPEBG@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAX_K$$QEAPEAPEBG1@Z
 * Callers:
 *     ?InitializeSerialPortData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z
 *     ??$construct@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAPEBG@?$_Default_allocator_traits@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@SAXAEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAPEBG@Z
 *     ??1?$_Tidy_guard@V?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@QEAA@XZ
 *     ?_Buy_nonzero@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAX_K@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<std::wstring>::_Construct_n<unsigned short const * *,unsigned short const * *>(
        __int64 *a1,
        unsigned __int64 a2,
        __int64 **a3,
        __int64 **a4)
{
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 *v9; // rbp
  __int64 *i; // rdi
  __int64 *v11; // [rsp+50h] [rbp+8h] BYREF

  if ( a2 )
  {
    std::vector<std::wstring>::_Buy_nonzero(a1, a2);
    v11 = a1;
    v8 = *a1;
    v9 = *a4;
    for ( i = *a3; i != v9; ++i )
    {
      std::_Default_allocator_traits<std::allocator<std::wstring>>::construct<std::wstring,unsigned short const * &>(
        v7,
        v8,
        i);
      v8 += 32LL;
    }
    std::_Destroy_range<std::allocator<std::wstring>>(v8, v8);
    a1[1] = v8;
    v11 = 0LL;
    std::_Tidy_guard<std::vector<std::wstring>>::~_Tidy_guard<std::vector<std::wstring>>((__int64 *)&v11);
  }
}
