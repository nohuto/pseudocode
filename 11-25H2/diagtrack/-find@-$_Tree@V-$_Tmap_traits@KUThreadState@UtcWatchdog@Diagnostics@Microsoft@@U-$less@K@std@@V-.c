/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBK@Z @ 0x18021EA20
 * Callers:
 *     ?CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x18021A1D4 (-CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180127C80 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??$_Find@K@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@1@AEBK@Z @ 0x180217280 (--$_Find@K@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@st.c)
 */

Microsoft::Diagnostics::MiniSlot *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::find(
        const struct _GUID *a1,
        Microsoft::Diagnostics::MiniSlot *a2,
        __int64 a3)
{
  const unsigned __int64 *v3; // r8

  *(_QWORD *)a2 = std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::_Find<unsigned long>(
                    (__int64)a1,
                    a3);
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(a2, a1, v3);
  return a2;
}
