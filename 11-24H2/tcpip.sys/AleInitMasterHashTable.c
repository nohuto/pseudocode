/*
 * XREFs of AleInitMasterHashTable
 * Callers:
 *     WfpAleInitialize
 * Callees:
 *     Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline
 *     WfpCreateFastRWLock
 *     WfpHashtableCreateEx
 *     WfpHashtableDestroy
 *     WfpReportError
 */

__int64 AleInitMasterHashTable()
{
  unsigned int v0; // eax
  ULONG v1; // ecx
  __int64 FastRWLock; // rbx
  int IsEnabledDeviceUsageNoInline; // eax

  v0 = 7;
  do
  {
    v1 = gAleNumHashEntryBits + 1;
    v0 >>= 1;
    ++gAleNumHashEntryBits;
  }
  while ( v0 );
  FastRWLock = WfpHashtableCreateEx(v1, &gAleMasterHashTable);
  if ( FastRWLock )
  {
    goto LABEL_11;
  }
  FastRWLock = WfpCreateFastRWLock(&gAleHashtableLock);
  if ( FastRWLock )
  {
    WfpHashtableDestroy(&gAleMasterHashTable, 0LL);
LABEL_11:
    WfpReportError(FastRWLock, "AleInitMasterHashTable");
    return FastRWLock;
  }
  if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    WfpCreateFastRWLock(&gModifiedIDCorrelationList);
    qword_1402301B0 = (__int64)&P;
    P = &P;
  }
  return FastRWLock;
}
