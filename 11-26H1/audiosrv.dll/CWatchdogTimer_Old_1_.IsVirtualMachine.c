/*
 * XREFs of ?IsVirtualMachine@?$CWatchdogTimer_Old@$00@@AEAA_NXZ
 * Callers:
 *     ?HangIsProbablyReal@?$CWatchdogTimer@$00@@AEAA_NXZ
 *     ?HangIsProbablyReal@?$CWatchdogTimer_Old@$00@@AEAA_NXZ
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

bool CWatchdogTimer_Old<1>::IsVirtualMachine()
{
  DWORD pcbData[4]; // [rsp+40h] [rbp-238h] BYREF
  _BYTE pvData[528]; // [rsp+50h] [rbp-228h] BYREF

  memset_0(pvData, 0, 0x208uLL);
  pcbData[0] = 520;
  return RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Virtual Machine\\Guest\\Parameters",
           L"PhysicalHostName",
           2u,
           0LL,
           pvData,
           pcbData) == 0;
}
