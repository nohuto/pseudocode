/*
 * XREFs of PpIrpQueryResourceRequirements
 * Callers:
 *     IopQueryDeviceResources
 *     PiQueryResourceRequirements
 * Callees:
 *     IopSynchronousCall
 *     memset_0
 */

__int64 __fastcall PpIrpQueryResourceRequirements(_QWORD *a1, _QWORD *a2)
{
  __int64 result; // rax
  _WORD v5[44]; // [rsp+30h] [rbp-58h] BYREF

  *a2 = 0LL;
  memset_0(v5, 0, 0x48uLL);
  v5[0] = 2843;
  result = IopSynchronousCall(a1, (__int64)v5, STATUS_NOT_SUPPORTED, 0LL, a2);
  if ( (int)result < 0 )
  {
    *a2 = 0LL;
  }
  else if ( !*a2 )
  {
    return 3221225659LL;
  }
  return result;
}
