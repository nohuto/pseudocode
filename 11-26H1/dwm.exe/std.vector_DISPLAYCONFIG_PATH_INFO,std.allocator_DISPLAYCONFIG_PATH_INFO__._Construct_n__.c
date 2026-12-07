/*
 * XREFs of ??$_Construct_n@$$V@?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@AEAAX_K@Z
 * Callers:
 *     BlackScreenDiagnostics::GetVidPnOwnership
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@@std@@QEAA@XZ
 *     ?_Buy_nonzero@?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@AEAAX_K@Z
 *     memset_0
 */

void __fastcall std::vector<DISPLAYCONFIG_PATH_INFO>::_Construct_n<>(void **a1, unsigned __int64 a2)
{
  size_t v2; // rbx
  char *v4; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    v2 = a2;
    std::vector<DISPLAYCONFIG_PATH_INFO>::_Buy_nonzero(a1, a2);
    v4 = (char *)*a1;
    v2 *= 72LL;
    memset_0(*a1, 0, v2);
    v5 = 0LL;
    a1[1] = &v4[v2];
    std::_Tidy_guard<std::vector<DISPLAYCONFIG_PATH_INFO>>::~_Tidy_guard<std::vector<DISPLAYCONFIG_PATH_INFO>>(&v5);
  }
}
