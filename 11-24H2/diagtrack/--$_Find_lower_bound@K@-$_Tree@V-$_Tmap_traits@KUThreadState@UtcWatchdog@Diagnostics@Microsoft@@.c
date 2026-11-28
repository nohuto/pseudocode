/*
 * XREFs of ??$_Find_lower_bound@K@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEBK@Z @ 0x18021801C
 * Callers:
 *     ??$_Find@K@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@1@AEBK@Z @ 0x180217E10 (--$_Find@K@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@st.c)
 *     ??$_Try_emplace@AEBK$$V@?$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBK@Z @ 0x180218620 (--$_Try_emplace@AEBK$$V@-$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V-.c)
 * Callees:
 *     ??R?$less@K@std@@QEBA_NAEBK0@Z @ 0x180129BE4 (--R-$less@K@std@@QEBA_NAEBK0@Z.c)
 */

__int64 **__fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::_Find_lower_bound<unsigned long>(
        __int64 a1,
        __int64 **a2,
        _DWORD *a3)
{
  __int64 *v4; // [rsp+20h] [rbp-48h]

  *a2 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  *((_DWORD *)a2 + 2) = 0;
  memset((char *)a2 + 12, 0, 4uLL);
  a2[2] = *(__int64 **)a1;
  v4 = *a2;
  while ( !*((_BYTE *)v4 + 25) )
  {
    *a2 = v4;
    if ( std::less<unsigned long>::operator()(a1, (_DWORD *)v4 + 7, a3) )
    {
      *((_DWORD *)a2 + 2) = 0;
      v4 = (__int64 *)v4[2];
    }
    else
    {
      *((_DWORD *)a2 + 2) = 1;
      a2[2] = v4;
      v4 = (__int64 *)*v4;
    }
  }
  return a2;
}
