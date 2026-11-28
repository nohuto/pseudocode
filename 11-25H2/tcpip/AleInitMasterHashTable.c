/*
 * XREFs of AleInitMasterHashTable @ 0x14015EF3C
 * Callers:
 *     WfpAleInitialize @ 0x14015F140 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpCreateFastRWLock @ 0x14011FF58 (WfpCreateFastRWLock.c)
 *     WfpHashtableCreateEx @ 0x1401228B4 (WfpHashtableCreateEx.c)
 *     WfpHashtableDestroy @ 0x140125070 (WfpHashtableDestroy.c)
 *     Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline @ 0x14015F044 (Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 AleInitMasterHashTable()
{
  unsigned int v0; // eax
  ULONG v1; // ecx
  __int64 FastRWLock; // rbx
  __int64 v3; // rcx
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
    goto LABEL_11;
  FastRWLock = WfpCreateFastRWLock(&gAleHashtableLock);
  if ( FastRWLock )
  {
    WfpHashtableDestroy(&gAleMasterHashTable, 0LL);
LABEL_11:
    WfpReportError(FastRWLock, (int)"AleInitMasterHashTable");
    return FastRWLock;
  }
  if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline(v3);
  if ( IsEnabledDeviceUsageNoInline )
  {
    WfpCreateFastRWLock(&gModifiedIDCorrelationList);
    qword_1402300B0 = (__int64)&P;
    P = &P;
  }
  return FastRWLock;
}
