/*
 * XREFs of HviGetHardwareFeatures
 * Callers:
 *     ?ndisDoesSystemSupportSriov@@YAXXZ
 * Callees:
 *     __security_check_cookie
 *     HviGetHypervisorVendorAndMaxFunction
 */

__int64 HviGetHardwareFeatures()
{
  __int64 result; // rax
  _QWORD *v1; // r11

  HviGetHypervisorVendorAndMaxFunction();
  result = 0LL;
  *v1 = 0LL;
  v1[1] = 0LL;
  return result;
}
