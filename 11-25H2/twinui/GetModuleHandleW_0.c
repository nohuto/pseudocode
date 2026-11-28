/*
 * XREFs of GetModuleHandleW_0 @ 0x1801122DF
 * Callers:
 *     ??1?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ @ 0x180288B2C (--1-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HMODULE __stdcall GetModuleHandleW_0(LPCWSTR lpModuleName)
{
  return GetModuleHandleW(lpModuleName);
}
