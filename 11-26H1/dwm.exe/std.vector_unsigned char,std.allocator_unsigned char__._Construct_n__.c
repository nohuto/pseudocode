/*
 * XREFs of ??$_Construct_n@$$V@?$vector@EV?$allocator@E@std@@@std@@AEAAX_K@Z
 * Callers:
 *     BlackScreenDiagnostics::GetCurrentProcessVersionInfo
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@EV?$allocator@E@std@@@std@@@std@@QEAA@XZ
 *     ?_Buy_nonzero@?$vector@EV?$allocator@E@std@@@std@@AEAAX_K@Z
 *     memset_0
 */

void __fastcall std::vector<unsigned char>::_Construct_n<>(void **a1, unsigned __int64 a2)
{
  char *v4; // rbx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    std::vector<unsigned char>::_Buy_nonzero(a1, a2);
    v4 = (char *)*a1;
    memset_0(*a1, 0, a2);
    v5 = 0LL;
    a1[1] = &v4[a2];
    std::_Tidy_guard<std::vector<unsigned char>>::~_Tidy_guard<std::vector<unsigned char>>(&v5);
  }
}
