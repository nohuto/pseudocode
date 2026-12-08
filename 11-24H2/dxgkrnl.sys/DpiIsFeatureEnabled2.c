/*
 * XREFs of DpiIsFeatureEnabled2
 * Callers:
 *     DxgkInternalDeviceIoctl
 * Callees:
 *     DpiIsFeatureEnabled
 */

__int64 __fastcall DpiIsFeatureEnabled2(__int64 a1, unsigned int *a2)
{
  unsigned int v2; // eax
  __int64 result; // rax

  v2 = a2[1];
  if ( !v2 )
  {
    return DpiIsFeatureEnabled((struct _DEVICE_OBJECT *)a1, *a2, 0, a2 + 2);
  }
  WdLogSingleEntry1(3LL, v2);
  result = 3221225485LL;
  WdLogGlobalForLineNumber = 3328;
  return result;
}
