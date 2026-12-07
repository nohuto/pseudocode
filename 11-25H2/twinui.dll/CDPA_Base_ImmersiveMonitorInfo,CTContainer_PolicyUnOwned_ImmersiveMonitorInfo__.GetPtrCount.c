/*
 * XREFs of ?GetPtrCount@?$CDPA_Base@UImmersiveMonitorInfo@@V?$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QEBAHXZ
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CDPA_Base<ImmersiveMonitorInfo,CTContainer_PolicyUnOwned<ImmersiveMonitorInfo>>::GetPtrCount(
        unsigned int **a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *a1 )
  {
    return **a1;
  }
  return result;
}
