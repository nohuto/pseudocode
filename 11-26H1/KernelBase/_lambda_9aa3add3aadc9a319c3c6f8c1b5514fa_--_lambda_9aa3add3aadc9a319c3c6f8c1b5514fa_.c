/*
 * XREFs of _lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_::_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_ @ 0x18014589C
 * Callers:
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180042F40 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18009EC78 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x1800F61DC (-Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z.c)
 *     OverrideRoamingDataModificationTimesInRange @ 0x180148340 (OverrideRoamingDataModificationTimesInRange.c)
 *     ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x18014BF58 (-FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_::_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD *result; // rax

  a1[3] = a5;
  result = a1;
  *a1 = a2;
  a1[1] = a3;
  a1[2] = a4;
  return result;
}
