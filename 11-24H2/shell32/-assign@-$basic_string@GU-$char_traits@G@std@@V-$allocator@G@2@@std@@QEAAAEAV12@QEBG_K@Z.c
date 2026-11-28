/*
 * XREFs of ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180097918
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1800966B0 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z @ 0x18018FA80 (-FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z.c)
 *     ?SetActionName@FileActionMetadata@@QEAAXPEBG@Z @ 0x180235CD4 (-SetActionName@FileActionMetadata@@QEAAXPEBG@Z.c)
 *     ?SetSearchTerm@SearchMetadata@@QEAAXPEBG@Z @ 0x1802E90A4 (-SetSearchTerm@SearchMetadata@@QEAAXPEBG@Z.c)
 *     s_ProcessWinUIDeviceArrival @ 0x180301238 (s_ProcessWinUIDeviceArrival.c)
 *     ?OnError@CReadingPaneCallback@@UEAAJPEBUNotifyError@@@Z @ 0x180356020 (-OnError@CReadingPaneCallback@@UEAAJPEBUNotifyError@@@Z.c)
 *     GetPidlsFromTaskbarLayout @ 0x1804AA4C4 (GetPidlsFromTaskbarLayout.c)
 *     ?SetSyncRootIdIndexMap@CFolderOptionsPsx@@QEAAXHPEBG@Z @ 0x1804C7A1C (-SetSyncRootIdIndexMap@CFolderOptionsPsx@@QEAAXHPEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1804E12D8 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     TryToSetClearStateAndToast @ 0x1805DECA0 (TryToSetClearStateAndToast.c)
 * Callees:
 *     ??$_Reallocate_for@V_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@Z @ 0x180097980 (--$_Reallocate_for@V_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@-$basic_string@GU-$char_trai.c)
 *     memmove_0 @ 0x1805E6FC0 (memmove_0.c)
 */

char *__fastcall std::wstring::assign(char *a1, const void *a2, unsigned __int64 a3)
{
  char *v4; // rsi
  __int64 v5; // rbx

  if ( a3 > *((_QWORD *)a1 + 3) )
    return (char *)std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
                     a1,
                     a3,
                     a3,
                     a2);
  v4 = a1;
  if ( *((_QWORD *)a1 + 3) > 7uLL )
    v4 = *(char **)a1;
  *((_QWORD *)a1 + 2) = a3;
  v5 = 2 * a3;
  memmove_0(v4, a2, 2 * a3);
  *(_WORD *)&v4[v5] = 0;
  return a1;
}
