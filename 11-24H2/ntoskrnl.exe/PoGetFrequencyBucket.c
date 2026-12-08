/*
 * XREFs of PoGetFrequencyBucket
 * Callers:
 *     KiRetireDpcList
 * Callees:
 *     <none>
 */

__int64 __fastcall PoGetFrequencyBucket(struct _KPRCB *a1)
{
  _PROC_PERF_DOMAIN *Domain; // rax
  _PROC_PERF_CONSTRAINT *Constraint; // r8
  unsigned int LatestFrequencyPercent; // r8d
  __int64 result; // rax
  unsigned __int16 *FrequencyBucketThresholds; // rcx

  Domain = a1->PowerState.CheckContext.Domain;
  Constraint = a1->PowerState.CheckContext.Constraint;
  if ( Domain && Constraint )
  {
    if ( Constraint->Selection.Autonomous )
    {
      LatestFrequencyPercent = Constraint->LatestFrequencyPercent;
    }
    else
    {
      LatestFrequencyPercent = Constraint->Selection.SelectedPercent;
      if ( LatestFrequencyPercent >= Domain->GuaranteedPercent )
      {
        LatestFrequencyPercent = Domain->GuaranteedPercent;
      }
    }
  }
  else
  {
    LatestFrequencyPercent = 100;
  }
  result = 0LL;
  FrequencyBucketThresholds = a1->PowerState.FrequencyBucketThresholds;
  do
  {
    if ( LatestFrequencyPercent <= *FrequencyBucketThresholds )
    {
      break;
    }
    result = (unsigned int)(result + 1);
    ++FrequencyBucketThresholds;
  }
  while ( (unsigned int)result < 3 );
  return result;
}
