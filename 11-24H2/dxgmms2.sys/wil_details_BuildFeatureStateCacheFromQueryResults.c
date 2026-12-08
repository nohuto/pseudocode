/*
 * XREFs of wil_details_BuildFeatureStateCacheFromQueryResults
 * Callers:
 *     wil_details_PopulateInitialConfiguredFeatureStates
 *     wil_details_UpdateFeatureConfiguredStates
 * Callees:
 *     <none>
 */

__int64 __fastcall wil_details_BuildFeatureStateCacheFromQueryResults(
        int a1,
        _RTL_FEATURE_CONFIGURATION *a2,
        _QWORD *a3)
{
  __int64 result; // rax
  int v4; // edx

  if ( a1 == -2147483614 || a1 == -1073741275 )
  {
    result = 0LL;
    *a3 = 0LL;
    goto LABEL_8;
  }
  result = 0LL;
  *a3 = 0LL;
  if ( !a1 )
  {
    result = a2->Flags & 0xB0;
    v4 = (8 * (result | (4 * (a2->Flags & 0x40)))) | 0x40206;
    goto LABEL_9;
  }
  if ( a1 != 279 )
  {
LABEL_8:
    v4 = 262662;
    goto LABEL_9;
  }
  result = 8 * (a2->Flags & 0x80);
  v4 = result | 0x40206;
LABEL_9:
  *(_DWORD *)a3 = v4;
  return result;
}
