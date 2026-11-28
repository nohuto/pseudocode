/*
 * XREFs of ?GetPtrCount@?$CDPA_Base@UImmersiveMonitorInfo@@V?$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QEBAHXZ @ 0x1800126E0
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180011CE0 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDPA_Base<ImmersiveMonitorInfo,CTContainer_PolicyUnOwned<ImmersiveMonitorInfo>>::GetPtrCount(
        unsigned int **a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *a1 )
    return **a1;
  return result;
}
