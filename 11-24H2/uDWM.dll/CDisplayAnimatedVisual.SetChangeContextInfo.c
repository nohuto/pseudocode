/*
 * XREFs of ?SetChangeContextInfo@CDisplayAnimatedVisual@@QEAAXPEAVCDWMDisplaySet@@AEAV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@@Z
 * Callers:
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 * Callees:
 *     ??$_Assign_counted_range@PEAPEBVCDWMDisplay@@@?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@AEAAXPEAPEBVCDWMDisplay@@_K@Z
 */

char *__fastcall CDisplayAnimatedVisual::SetChangeContextInfo(__int64 a1, __int64 a2, __int64 a3)
{
  char *result; // rax
  __int64 v4; // rcx

  *(_QWORD *)(a1 + 280) = a2;
  result = (char *)a3;
  v4 = a1 + 288;
  if ( v4 != a3 )
  {
    return std::vector<CDWMDisplay const *>::_Assign_counted_range<CDWMDisplay const * *>(
             v4,
             *(char **)a3,
             (__int64)(*(_QWORD *)(a3 + 8) - *(_QWORD *)a3) >> 3);
  }
  return result;
}
