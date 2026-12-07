/*
 * XREFs of __ft_record_impression
 * Callers:
 *     RtlNotifyFeatureToggleUsage
 * Callees:
 *     __ft_marker_array_record_impression
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall _ft_record_impression(unsigned int a1, __int64 a2, int a3)
{
  unsigned int v6; // ebx

  RtlAcquireSRWLockExclusive(&stru_1801D8E30);
  v6 = _ft_marker_array_record_impression(&_ft_g_api_info, a1, a2, a3);
  RtlReleaseSRWLockExclusive(&stru_1801D8E30);
  return v6;
}
