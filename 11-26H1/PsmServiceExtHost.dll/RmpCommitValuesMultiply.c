/*
 * XREFs of ?RmpCommitValuesMultiply@@YAJ_K0PEA_K@Z
 * Callers:
 *     ?RmpCommitThresholdsScaleToTarget@@YAJPEAU_RM_COMMIT_THRESHOLDS@@_K0@Z
 * Callees:
 *     ?RtlULongLongMult@@YAJ_K0PEA_K@Z
 */

__int64 __fastcall RmpCommitValuesMultiply(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 v3; // r9
  __int64 result; // rax

  v3 = -1LL;
  if ( a1 == -1LL || a2 == -1LL )
  {
    result = 0LL;
  }
  else
  {
    result = RtlULongLongMult(a1, a2, a3);
    if ( (int)result >= 0 )
    {
      return 0LL;
    }
  }
  *a3 = v3;
  return result;
}
